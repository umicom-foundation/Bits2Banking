<!--
Umicom Bits2Banking
File: content/start/computer-to-c/check-a-copy-record.md

PURPOSE:
Practise with an independent byte pair, a truncated record and a second data address.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check another copy report

A colleague counted 300 finished files in the first folder and 215 in the second. The folders don't overlap. A report viewer shows **3**. Find out which part of the report that viewer might have used.

Keep this format beside you. The first two bytes are the letters CP. The next two form one unsigned count, low byte first. All byte pairs below are written in hexadecimal.

## Work along on paper

```text
Report A     43 50 03 02
Report B     43 50 03
Report C     43 50 02 03
```

Copy this table. Leave a space for a missing byte. You can read the worked explanation straight away.

| Report | Low byte | High byte | Count or problem |
| --- | --- | --- | --- |
| A | | | |
| B | | | |
| C | | | |

### A. Check the count two ways

Add the folder counts first. Three hundred plus two hundred and fifteen gives **515**. Now read the two bytes after CP. The `03` contributes three units. The `02` contributes two groups of 256. That's 512 plus 3, which agrees with the folder counts.

The viewer's 3 matches the low byte. That's a reason to check the width of the read. The displayed number alone can't tell us how the program got it.

### B. Decide whether you have enough data

You found the first byte at offset 2. You also need the byte at offset 3. Stop here. If you filled the gap with zero, you'd report three files. If the missing byte was `02`, you'd report 515. The available bytes support neither conclusion.

### C. Check the order

The low byte is `02` this time. The high byte is `03`. Three groups of 256 and two units give **770**. The marker and the length look right, yet the count disagrees with the folder totals. Keep the original bytes and check how the report was written before deciding whether the fault lies in the reader.

## Check the memory view

Put report A at `0x10FE` on the same little-endian RV32I model. Each byte occupies one address. Here is the turn from a final hex digit F back to 0.

| Address | Byte | Purpose |
| --- | --- | --- |
| `0x10FE` | `43` | C |
| `0x10FF` | `50` | P |
| `0x1100` | `03` | Low count byte |
| `0x1101` | `02` | High count byte |

The offset is still 2. A byte load at `0x1100` gives 3. An unsigned halfword load there gives `0x0203`, or 515. Crossing the address boundary didn't add a byte to the report.

## One last check

Write the four bytes for exactly 256 files. The units byte must be zero and the next byte must be one. You should have `43 50 00 01`. A reader that displays zero for this record needs another look.

For a different format, [inspect a PNG header](06d-identify-a-png.md). This time you'll find a picture's dimensions in the file itself.

[Review the two loads](08b-load-the-count.md) · [Return to the short course](from-counts-to-memory.md) · [Continue to Assembly](09-first-assembly-instructions.md)
