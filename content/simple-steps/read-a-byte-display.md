<!--
Umicom Bits2Banking
File: content/simple-steps/read-a-byte-display.md

PURPOSE:
Help users read hex rows, offsets and the side column.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a byte on the second row

A colleague asks you to check the byte at offset 18 of a short message. Your display labels the second row `10`. Where should you look?

You can use the example below or produce the same bytes in a terminal. The message contains sixteen letters followed by the word **DONE**. Both commands work in memory and leave your files untouched.

## 1. Display a known message

Choose one route. For help opening a terminal, see [PowerShell setup](powershell-setup.md) or [check your system](system-checks.md).

**PowerShell 7.** Open PowerShell and enter the following line. Here we deliberately ask for the ASCII bytes that represent the letters.

```powershell
Format-Hex -InputObject 'ABCDEFGHIJKLMNOPDONE' -Encoding ascii
```

**Bash with od.** Open Terminal. Use Bash for the command below. The `%s` tells `printf` to print the text without adding a line break. The options ask `od` for offsets in hexadecimal and individual bytes in hexadecimal.

```bash
printf '%s' 'ABCDEFGHIJKLMNOPDONE' | od -Ax -t x1
```

## 2. Identify the parts of a row

This is a guide to the columns, with the offsets shortened for clarity. The spacing on your screen can vary. The letter preview may be absent.

```text
Column     00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F
Offset
00000000   41 42 43 44 45 46 47 48 49 4A 4B 4C 4D 4E 4F 50    ABCDEFGHIJKLMNOP
00000010   44 4F 4E 45                                        DONE
```

The left number marks the offset of the first byte in that row. The middle pairs are the bytes. The text at the right, when present, is another view of those bytes. Count each byte once.

## 3. Find decimal offset 18

1. Sixteen bytes fit on the first row in this example. Its last byte is at offset 15 because counting began at zero.
2. The second row begins at hexadecimal `10`, which means 16 in decimal.
3. Subtract 16 from 18. Move two places from the beginning of the row, first to `4F` and then to `4E`.
4. Add the hex row and column labels. `0x10 + 0x02 = 0x12`. That's decimal 18. The byte is `4E`, the letter **N**.

If you use `od` and it prints a final line containing only `000014`, that's the end offset in hex. The message used 20 bytes. There's no byte to read on that last line.

## 4. Try the reverse

Find the last letter E of DONE. Its byte is `45` on row `10`, column `03`. The offset is `0x13`, or 19 in decimal. If you counted 20, you found the position a person would use when counting letters from one.

If the output groups bytes into longer numbers, check the space before `x1` in the Bash command. On PowerShell, make sure the text is quoted. For a display containing an actual saved note, [inspect a text file byte by byte](../start/computer-to-c/inspect-a-text-file-byte-by-byte.md).

[Read a four-byte report](../start/computer-to-c/06c-inspect-four-bytes.md) · [Learning in simple steps](index.md)
