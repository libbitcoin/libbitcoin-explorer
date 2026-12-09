# bx Pipeline Tests

Tests of the `bx` executable, run with pytest. Each command is a process, and
its output is piped to the next, as in a shell.

| Test file | Tests | Requires |
|-----------|-------|----------|
| `test_pipelines.py` | BIP32/39/44/84/86 vectors, stdin, round trips, signing, failures | `bx` |
| `test_dice.py` | dice rolls to entropy and to an address | `bx` |
| `test_fetch.py` | block height and transaction queries | `bx`, a mainnet `bs` |

## Running

```bash
pip install pytest
cd pipelines

# Without a server, test_fetch.py skips
pytest --bx=<path to bx>

# With the native interface of a mainnet bs
pytest --bx=<path to bx> --bx-server-url=http://localhost:8180
```

`--bx` defaults to the `bx` on the path.

All keys are published test vectors. Nothing is broadcast.
