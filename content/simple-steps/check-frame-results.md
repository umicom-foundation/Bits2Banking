<!--
Umicom Bits2Banking
File: content/simple-steps/check-frame-results.md

PURPOSE:
Diagnose frame checker results using reproducible boundary cases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the placement program one case at a time

Use the [program you built](build-the-frame-checker.md) in Ubuntu Bash. Stay in `$HOME/frame-lab`. The following commands read your originals and send short practice inputs through a pipe. They don't write to either image.

Run the `printf` that displays `$?` immediately after each example. Bash replaces `$?` with the previous command's status. Here we use the usual Bash setting where a pipeline gives the status of its last command. Check that you see the predicted message as well.

## 1. Stop one byte early

```bash
head -c 23 c-release-grid.png | qemu-riscv64 ./place_picture
printf '%s\n' "$?"
```

Expect `Incomplete header` and `2`. The program still needs the last byte of the height. Change 23 to 24 and rerun both lines. Expect the four grid margins and `0`. That short prefix is enough for this calculation. A picture viewer would need the rest of the file.

## 2. Change a single length byte

Keep bytes 0 through 10. Supply `0C` instead of `0D` at position 11. Copy the next 12 bytes from the original. The braces group those three pieces into one stream.

```bash
{ head -c 11 c-release-grid.png; printf '\x0c'; tail -c +13 c-release-grid.png | head -c 12; } | qemu-riscv64 ./place_picture
printf '%s\n' "$?"
```

Expect `Unexpected header` and `3`. Here `tail -c +13` starts with the thirteenth byte, which has offset 12. If the result is `Incomplete header`, check that all three parts are present. The three lengths should add up to 24.

## 3. Supply a width of zero

Keep the 16-byte prefix. In Bash, `printf` can write bytes from hexadecimal escapes. Give it four zero bytes and then the original height, `00 00 01 A7`.

```bash
{ head -c 16 c-release-grid.png; printf '\x00\x00\x00\x00\x00\x00\x01\xa7'; } | qemu-riscv64 ./place_picture
printf '%s\n' "$?"
```

Expect `Invalid dimensions` and `4`. Try a first byte of `\x80` in place of the first `\x00`. The width becomes 2,147,483,648. That exceeds the PNG limit by one and should give the same diagnostic.

## 4. Add one row to a full frame

Keep the first 20 bytes from the full-size report. Its height is `00 00 02 D0`. Replace the last byte of that height with `D1` in the input stream.

```bash
{ head -c 20 record-layout.png; printf '\x00\x00\x02\xd1'; } | qemu-riscv64 ./place_picture
printf '%s\n' "$?"
```

Expect `Too large` and `5`. The width is 1280 and the height is 721. Change `\xd1` to `\xd0` to get four zero margins and status 0.

## 5. Predict both odd gaps

```bash
{ head -c 16 record-layout.png; printf '\x00\x00\x04\xfd\x00\x00\x02\xcf'; } | qemu-riscv64 ./place_picture
printf '%s\n' "$?"
```

These fields describe 1277 by 719 pixels. Expect `left=0001 top=0000 right=0002 bottom=0001` and status 0. Check by adding 1 + 1277 + 2 across and 0 + 719 + 1 down.

The examples construct fragments for the reader. None of the fragments is a complete PNG. Return to [the two real pictures](../start/computer-to-c/riscv64/16-run-the-frame-check.md) or [look up a different message](../wiki/picture-reader.md).
