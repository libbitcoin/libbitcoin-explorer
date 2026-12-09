"""
bx fetch commands against the native interface of a mainnet bs.

Run with:
    pytest test_fetch.py --bx=<path> --bx-server-url=http://localhost:8180
"""

from __future__ import annotations

import json

import pytest

# Height, block hash, hash of the second tx and its output values.
BLOCKS = [
    (170,
        "00000000d1145790a8694403d4063f323d499e655c83426834d4ce2f8dd4a2ee",
        "f4184fc596403b9d638783cf57adfe4c75c605f6356fbc91338530e9831e9e16",
        [1000000000, 4000000000]),
    (500000,
        "00000000000000000024fb37364cbf81fd49cc2d51c09c75c35433c3a1945d04",
        "fe6c48bbfdc025670f4db0340650ba5a50f9307b091d9aaa19aa44291961c69f",
        [34674366]),
    (800000,
        "00000000000000000002a7c4c1e48d76c5a37902165a270156b7a8d72728a054",
        "d41f5de48325e79070ccd3a23005f7a3b405f3ce1faa4df09f6d71770497e9d5",
        [143332, 291851]),
]


@pytest.fixture(scope="module")
def configuration(server_url, tmp_path_factory):
    """Commands that read their argument from stdin take the url from here."""
    path = tmp_path_factory.mktemp("bx") / "bx.cfg"
    path.write_text(f"[server]\nurl = {server_url}\n")
    return str(path)


def test_fetch_height(bx, server_url):
    assert int(bx.call("fetch-height", server_url)) >= BLOCKS[-1][0]


@pytest.mark.parametrize("height, block, tx, values", BLOCKS,
    ids=[str(block[0]) for block in BLOCKS])
def test_fetch_block_height_and_tx(bx, configuration, height, block, tx,
    values):
    assert bx.pipe(block, ["fetch-block-height", "-c", configuration]) == \
        str(height)

    fetched = json.loads(bx.pipe(tx, ["fetch-tx", "-c", configuration]))
    assert fetched["hash"] == tx
    assert [output["value"] for output in fetched["outputs"]] == values
