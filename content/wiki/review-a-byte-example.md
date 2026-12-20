<!--
Umicom Bits2Banking
File: content/wiki/review-a-byte-example.md

PURPOSE:
Give a worked contributor review for an inconsistent count, memory map and mock-up.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review a byte example before publishing it

A lesson says a report contains 258 files. Its screen shows `43 50 02 01`. A caption claims the processor read 258 with a one-byte load. Which part needs correcting?

## Follow the reader's route

1. Open [the record description](../start/computer-to-c/06a-record-offsets.md). Mark the CP field and the two count bytes. Write down the byte order before doing the calculation.
2. Read the **source of the example**. At offset 2 the low byte is `02`. At offset 3 the high byte is `01`. Two units plus 256 gives 258.
3. Open [the load comparison](../start/computer-to-c/08b-load-the-count.md). Check the processor, the base address and the width independently. At `0x1002` the unsigned byte load returns 2. The unsigned halfword load there returns 258 on the little-endian model.
4. Compare the figure, its alternative text and the spoken line in [episode 32](../videos/scripts/meet-umicom/32-choose-the-load.md). A viewer who only hears the dialogue should still know which byte the speaker is pointing to.

In this case the four bytes are consistent. The caption should say **The byte load reads 2. The halfword load reads 258.** Changing the data to make the old caption look right would hide the difference the lesson teaches.

## Choose a second example that can catch the mistake

| Count in decimal | Bytes after CP, low first | Byte result | Unsigned halfword result |
| --- | --- | --- | --- |
| 0 | `00 00` | 0 | 0 |
| 255 | `FF 00` | 255 | 255 |
| 256 | `00 01` | 0 | 256 |
| 515 | `03 02` | 3 | 515 |

A small count alone can't distinguish these reads. Try the pair 255 and 256. For a short record such as `43 50 03`, show the missing byte and stop before a two-byte read.

## Check the published forms

- On the [course page](../start/computer-to-c/from-counts-to-memory.md), follow the step before and after the change. Check the number in the table against the spoken number and the digits visible at normal screen size.
- Compare the script with the [timed shot list](../videos/scripts/meet-umicom/screen-shots.md). Keep the destination register visible until the speaker has read the result.
- Keep the source page, illustration and matching offline edition together. If the contents change, follow [repair an offline course](repair-an-offline-course-after-editing-a-lesson.md). Confirm that the lesson count still matches both catalogues. Illustrations have their own resource type.
- Describe a mock-up as an illustration. A real capture needs the actual tool and a reproducible input. Exclude personal paths and private file contents.

[Contributor wiki](index.md) · [Course maintenance](course-maintenance.md)
