"""
Dice rolls to entropy and to a wallet address, without a server.

The expected roll counts and entropy are computed here, with python integers.

Run with:
    pytest test_dice.py --bx=<path>
"""

from __future__ import annotations

import random
from fractions import Fraction

import pytest

_DIGITS = "0123456789abcdef"
_SAMPLES = 10


def _roll_count(sides: int, bits: int) -> int:
    """The least rejected count with a range of exactly the entropy bytes."""
    counts = [count for count in range(1, bits + 8)
        if ((sides ** count).bit_length() - 1) // 8 == bits // 8]
    return min(counts, key=lambda count:
        (Fraction(sides ** count % 2 ** bits, sides ** count), count))


def _entropy(rolls: list[int], sides: int, bits: int) -> str | None:
    """The entropy of the rolls, or None if they would bias it."""
    value = 0
    for roll in rolls:
        value = value * sides + roll

    if value >= sides ** len(rolls) // 2 ** bits * 2 ** bits:
        return None

    return (value % 2 ** bits).to_bytes(bits // 8, "big").hex()


@pytest.mark.parametrize("bits", [128, 256])
@pytest.mark.parametrize("sides", range(2, 17))
def test_dice_rolls_and_entropy(bx, sides, bits):
    count = _roll_count(sides, bits)
    assert bx.call("dice-rolls", "-s", str(sides), "-b", str(bits)) == \
        str(count)

    generator = random.Random(sides * bits)
    for _ in range(_SAMPLES):
        rolls = [generator.randrange(sides) for _ in range(count)]
        text = "".join(_DIGITS[roll] for roll in rolls)
        expected = _entropy(rolls, sides, bits)
        result = bx.run(text + "\n", f"dice-entropy -s {sides}")
        assert (result.codes == [0]) == (expected is not None), text
        assert result.text == (expected or ""), text


# The addresses were computed with embit.
@pytest.mark.parametrize("rolls, address", [
    ("012345" * 8 + "0123", "bc1qp6z0kw27jneq6txknq9pymtxyd2954p54pjw7x"),
    ("012345" * 17, "bc1qrajn97rlwvuwz5xsnh99twtl408ggaadkyfyr6"),
], ids=["12-words", "24-words"])
def test_dice_to_address(bx, rolls, address):
    assert bx.pipe(rolls, "dice-entropy", "mnemonic-encode",
        "mnemonic-to-seed", "hd-new", "hd-derive -p m/84h/0h/0h/0/0",
        "hd-to-ec", "ec-to-public", "ec-to-witness") == address


@pytest.mark.parametrize("rolls", ["6" + "0" * 51, "01234", "5" * 52],
    ids=["invalid-face", "wrong-count", "biased"])
def test_dice_rejected(bx, rolls):
    result = bx.run(rolls, "dice-entropy")
    assert all(result.codes)
    assert all(result.errors)
    assert result.data == b""
