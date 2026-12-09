"""
Multiple stage bx pipelines, without a server.

All keys are published test vectors.

Run with:
    pytest test_pipelines.py --bx=<path>
"""

from __future__ import annotations

import hashlib
import json

import pytest

ENTROPY = "00" * 16
WORDS = "abandon " * 11 + "about"
SEED = "000102030405060708090a0b0c0d0e0f"
XPRV = ("xprv9s21ZrQH143K3QTDL4LXw2F7HEK3wJUD2nW2nRk4stbPy6cq3jPPqjiChkVvvNKmP"
        "GJxWUtg6LnF5kejMRNNU3TGtRBeJgk33yuGBxrMPHi")
XPUB = ("xpub661MyMwAqRbcFtXgS5sYJABqqG9YLmC4Q1Rdap9gSE8NqtwybGhePY2gZ29ESFjqJ"
        "oCu1Rupje8YtGqsefD265TMg7usUDFdp6W1EGMcet8")

# The key of secret one.
SECRET = "00" * 31 + "01"
POINT = "0279be667ef9dcbbac55a06295ce870b07029bfcdb2dce28d959f2815b16f81798"
WIF = "KwDiBf89QgGbjEhKnhXJuH7LrciVrZi3qYjgd9M7rFU73sVHnoWn"
ADDRESS = "1BgGZ9tcN4rm9KBzDn7KprQz87SZ26SAMH"
WITNESS = "bc1qw508d6qejxtdg4y5r3zarvary0c5xw7kv8f3t4"
KEY_HASH = "751e76e8199196d454941c45d1b3a323f1433bd6"
CONTRACT = f"dup hash160 [{KEY_HASH}] equalverify checksig"

ROOT = ("mnemonic-encode", "mnemonic-to-seed", "hd-new")


# ─── Known answers ───────────────────────────────────────────────────────────

def test_bip39_words(bx):
    assert bx.pipe(ENTROPY, "mnemonic-encode") == WORDS


def test_bip39_seed_with_passphrase(bx):
    assert bx.pipe(ENTROPY, "mnemonic-encode", "mnemonic-to-seed -p TREZOR") \
        == ("c55257c360c07c72029aebc1b53c05ed0362ada38ead3e3e9efa3708e5349553"
            "1f09a6987599d18264c1e1c92f2cf141630c7a3c4ab7c81b2f001698e7463b04")


def test_bip32_vector_1_master(bx):
    assert bx.pipe(SEED, "hd-new") == XPRV
    assert bx.pipe(SEED, "hd-new", "hd-to-public") == XPUB


def test_bip32_vector_1_deepest(bx):
    assert bx.pipe(SEED, "hd-new", "hd-derive -p m/0h/1/2h/2/1000000000",
        "hd-to-public") == (
            "xpub6H1LXWLaKsWFhvm6RVpEL9P4KfRZSW7abD2ttkWP3SSQvnyA8FSVqNTEcYFgJ"
            "S2UaFcxupHiYkro49S8yGasTvXEYBVPamhGW6cFJodrTHy")


@pytest.mark.parametrize("path, stages, expected", [
    ("m/44h/0h/0h/0/0", ("ec-to-public", "ec-to-address"),
        "1LqBGSKuX5yYUonjxT5qGfpUsXKYYWeabA"),
    ("m/84h/0h/0h/0/0", ("ec-to-public", "ec-to-witness"),
        "bc1qcr8te4kr609gcawutmrza0j4xv80jy8z306fyu"),
    ("m/84h/0h/0h/1/0", ("ec-to-public", "ec-to-witness"),
        "bc1q8c6fshw2dlwun7ekn9qwf37cu2rn755upcp6el"),
    ("m/84h/0h/0h/0/0", ("ec-to-wif",),
        "KyZpNDKnfs94vbrwhJneDi77V6jF64PWPF8x5cdJb8ifgg2DUc9d"),
    ("m/86h/0h/0h/0/0", ("ec-to-public", "ec-to-taproot"),
        "bc1p5cyxnuxmeuwuvkwfem96lqzszd02n6xdcjrs20cac6yqjjwudpxqkedrcr"),
], ids=["bip44", "bip84-receive", "bip84-change", "bip84-wif", "bip86"])
def test_entropy_to_account_key(bx, path, stages, expected):
    assert bx.pipe(ENTROPY, *ROOT, f"hd-derive -p {path}", "hd-to-ec",
        *stages) == expected


def test_genesis_header_hash(bx):
    header = ("01000000" + "00" * 32 +
        "3ba3edfd7a7b12b27ac72c3e67768f617fc81bc3888a51323a9fb8aa4b1e5e4a"
        "29ab5f49ffff001d1dac2b7c")
    assert bx.pipe(header, "bitcoin256") == \
        "6fe28c0ab6f1b372c1a6a246ae63f74f931e8365e15a089c68d6190000000000"


def test_text_sha256(bx):
    assert bx.pipe("abc", "base16-encode", "sha256") == \
        "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"


# ─── Standard input ──────────────────────────────────────────────────────────

@pytest.mark.parametrize("command, value", [
    ("hd-derive -p m/0", XPUB),
    ("hd-to-account", XPRV),
    ("hd-convert --type p2wpkh", XPUB),
    ("bech32-decode", WITNESS),
    ("dsc-decode", f"wpkh({POINT})"),
    ("dsc-derive", f"wpkh({POINT})"),
    ("dice-entropy", "012345" * 8 + "0123"),
], ids=["hd-derive", "hd-to-account", "hd-convert", "bech32-decode",
    "dsc-decode", "dsc-derive", "dice-entropy"])
def test_trailing_newline_equals_argument(bx, command, value):
    assert bx.pipe(value + "\n", command) == bx.call(*command.split(), value)


def test_binary_keeps_inner_whitespace(bx):
    assert bx.pipe("000aff0d20000aff", "base16-decode", "base16-encode") == \
        "000aff0d20000aff"


def test_binary_trims_surrounding_whitespace(bx):
    assert bx.pipe("0a2000ff0d20000d0a", "base16-decode", "base16-encode") == \
        "00ff0d2000"


def test_message_trims_newline(bx):
    sign = f"message-sign {WIF}"
    assert bx.pipe("hello\n", sign) == bx.pipe("hello", sign)


# ─── Round trips ─────────────────────────────────────────────────────────────

@pytest.mark.parametrize("value, stages", [
    (SECRET, ("ec-to-wif", "wif-to-ec")),
    ("00010966776006953d5567439e5e39f86a0d273bee",
        ("base58-encode", "base58-decode")),
    ("pipe me", ("base16-encode", "base16-decode", "base64-encode",
        "base64-decode")),
    (CONTRACT, ("script-encode", "script-decode")),
    ("20999999.9769", ("btc-to-satoshi", "satoshi-to-btc")),
], ids=["wif", "base58", "base16-base64", "script", "btc"])
def test_round_trip(bx, value, stages):
    assert bx.pipe(value, *stages) == value


def test_slip39_two_of_three(bx):
    secret = "bb54aac4b89dc868ba37d9cc21b2cece"
    shares = bx.pipe("00" * 12,
        f"slip39-split -s {secret} -g 2/3 -e 0").splitlines()
    assert len(shares) == 3
    assert bx.pipe("\n".join(shares[1:]), "slip39-combine") == secret


# ─── Two routes to one result ────────────────────────────────────────────────

def test_address_by_hash_and_by_key(bx):
    assert bx.pipe(POINT, "ec-to-address") == ADDRESS
    assert bx.pipe(POINT, "bitcoin160", "address-encode") == ADDRESS


def test_witness_address_by_hash_and_by_key(bx):
    assert bx.pipe(POINT, "ec-to-witness") == WITNESS
    assert bx.pipe(POINT, "bitcoin160", "bech32-encode") == WITNESS


def test_bitcoin160_by_parts(bx):
    assert bx.pipe(POINT, "bitcoin160") == KEY_HASH
    assert bx.pipe(POINT, "sha256", "ripemd160") == KEY_HASH


def test_private_and_public_derivation(bx):
    assert bx.pipe(ENTROPY, *ROOT, "hd-derive -p m/84h/0h/0h/0/5",
        "hd-to-public") == bx.pipe(ENTROPY, *ROOT, "hd-derive -p m/84h/0h/0h",
        "hd-to-public", "hd-derive -p m/0/5")


# ─── Sign and validate ───────────────────────────────────────────────────────

@pytest.fixture(scope="module")
def unsigned(bx):
    point = "4a5e1e4baab89f3a32518a88c31bc87f618f76673e2cc77ab2127b7afdeda33b"
    return bx.call("tx-encode", "-i", f"{point}:0", "-o", f"{CONTRACT}:1000")


@pytest.fixture(scope="module")
def endorsement(bx, unsigned):
    return bx.pipe(unsigned, ["input-sign", SECRET, CONTRACT])


def test_message_signature(bx):
    signature = bx.pipe("hello bx", f"message-sign {WIF}")
    validate = ["message-validate", ADDRESS, signature]
    assert bx.run("hello bx", validate).codes == [0]
    assert bx.run("hello by", validate).codes == [1]


def test_input_signature(bx, unsigned, endorsement):
    other = CONTRACT.replace("[751e", "[851e")
    assert bx.run(unsigned,
        ["input-validate", POINT, CONTRACT, endorsement]).codes == [0]
    assert bx.run(unsigned,
        ["input-validate", POINT, other, endorsement]).codes == [1]


def test_signed_transaction_hash(bx, unsigned, endorsement):
    signed = bx.pipe(unsigned, ["input-set", f"[{endorsement}] [{POINT}]"])
    once = hashlib.sha256(bytes.fromhex(signed)).digest()
    assert json.loads(bx.pipe(signed, "tx-decode"))["hash"] == \
        hashlib.sha256(once).digest()[::-1].hex()


# ─── Failures ────────────────────────────────────────────────────────────────

@pytest.mark.parametrize("value, stages", [
    (ADDRESS[:-1] + "J", ("address-decode",)),
    (WIF[:-1] + "m", ("wif-to-ec",)),
    ("abandon " * 12, ("mnemonic-to-seed",)),
    ("00" * 32, ("ec-to-public",)),
    ("abc", ("sha256",)),
    ("", ("ec-to-public",)),
    ("", ("address-decode",)),
    ("zz", ("ec-to-public", "ec-to-address")),
    ("01000000013ba3edfd7a7b12b27ac72c3e67768f", ("tx-decode",)),
], ids=["address-checksum", "wif-checksum", "mnemonic-checksum", "zero-secret",
    "odd-base16", "empty-secret", "empty-address", "first-stage",
    "truncated-tx"])
def test_failure(bx, value, stages):
    """Each stage fails with a message, and nothing is output."""
    result = bx.run(value, *stages)
    assert all(result.codes)
    assert all(result.errors)
    assert result.data == b""
