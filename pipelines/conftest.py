"""
pytest configuration for the bx pipeline tests.
"""

from __future__ import annotations

import shutil
import subprocess
from dataclasses import dataclass

import pytest

_TIMEOUT = 30.0


def pytest_addoption(parser):
    """Add custom command-line options for pytest."""

    parser.addoption(
        "--bx",
        action="store",
        default="bx",
        help="The bx executable under test (default: bx, from the path)"
    )
    parser.addoption(
        "--bx-server-url",
        action="store",
        default=None,
        help="The url of a mainnet bs native interface, such as "
             "http://localhost:8180 (default: none, fetch tests skip)"
    )


@dataclass(frozen=True)
class Result:
    """The exit code and errors of each stage, the output of the last."""
    codes: list[int]
    errors: list[str]
    data: bytes

    @property
    def text(self) -> str:
        return self.data.decode().strip()


class Explorer:
    """Runs bx commands as processes, each piped to the next."""

    def __init__(self, path: str):
        self.path = path

    def run(self, data: str | bytes, *stages: str | list[str]) -> Result:
        """Pipe data through the stages, each a command or its arguments."""
        if isinstance(data, str):
            data = data.encode()

        processes = []
        source = subprocess.PIPE
        for stage in stages:
            arguments = stage.split() if isinstance(stage, str) else stage
            process = subprocess.Popen([self.path, *arguments], stdin=source,
                stdout=subprocess.PIPE, stderr=subprocess.PIPE)

            # The next process holds the only reader of this output.
            if processes:
                source.close()

            source = process.stdout
            processes.append(process)

        try:
            # A command that fails may exit without reading its input.
            try:
                processes[0].stdin.write(data)
                processes[0].stdin.close()
            except OSError:
                pass

            processes[0].stdin = None
            output, error = processes[-1].communicate(timeout=_TIMEOUT)
            errors = [process.stderr.read() for process in processes[:-1]]
            codes = [process.wait(_TIMEOUT) for process in processes]
        finally:
            for process in processes:
                if process.poll() is None:
                    process.kill()

        return Result(codes, [text.decode() for text in (*errors, error)],
            output)

    def pipe(self, data: str | bytes, *stages: str | list[str]) -> str:
        """The output text of stages that all succeed."""
        result = self.run(data, *stages)
        assert not any(result.codes), (result.codes, result.errors)
        return result.text

    def call(self, *arguments: str) -> str:
        """The output text of one command that succeeds, without input."""
        return self.pipe(b"", list(arguments))


@pytest.fixture(scope="session")
def bx(request) -> Explorer:
    path = shutil.which(request.config.getoption("--bx"))
    if path is None:
        pytest.exit("bx not found, set --bx=<path>", returncode=4)

    return Explorer(path)


@pytest.fixture(scope="session")
def server_url(request) -> str:
    url = request.config.getoption("--bx-server-url")
    if not url:
        pytest.skip("requires --bx-server-url")

    return url
