<!--
Umicom Bits2Banking
File: content/start/computer-to-c/08a-address-and-offset.md

PURPOSE:
Distinguish an instruction address from a data address in a small memory map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which address is the processor using?

A debugger shows `0x0200` next to an instruction. But the report begins at `0x1000`. Why are there two addresses on the screen?

Use this as a paper exercise. The numbers describe an imaginary memory layout for a 32-bit RISC-V processor running the base RV32I instructions. The four bytes of the original 258-file report have already been placed in readable memory.

## Put the record on the map

An address labels a place in memory. Here each place holds one byte. The **base address** is where the record starts. Add a byte's offset to that base to find its address.

![A record begins at 0x1000. The count occupies 0x1002 and 0x1003.](../../assets/illustrations/office-video/record-in-memory.png)

| Base | Offset | Address | Byte |
| --- | --- | --- | --- |
| `0x1000` | 0 | `0x1000` | `43` |
| `0x1000` | 1 | `0x1001` | `50` |
| `0x1000` | 2 | `0x1002` | `02` |
| `0x1000` | 3 | `0x1003` | `01` |

Underline `0x1002` and `0x1003`. These are the **addresses** of the count. The two **values** at those addresses are `02` and `01`.

## Follow one instruction

![Instruction address 0x0200 and data address 0x1002 come from different registers.](../../assets/illustrations/office-video/pc-and-base.png)

1. The **program counter**, or PC, holds `0x0200`. The processor gets the instruction from there.
2. The instruction asks the processor to read data. It says to use the value held in register `x10` and add 2. Here `x10` holds `0x1000`.
3. The processor starts the data read at `0x1002`. The instruction decides how many bytes to read.
4. This base instruction takes four bytes. With normal sequential execution the next instruction starts at `0x0204`. The report still begins at `0x1000`.

## Move the report

Suppose the same report begins at `0x1800` instead. Put the new base in `x10`. The first count byte is now at `0x1802`. The offset is still 2. Moving the data didn't move the program. Its instruction is still at `0x0200`.

If you got `0x0202`, you added the offset to the instruction address. Look back at the register named for the data read.

[Previous](06c-inspect-four-bytes.md) · [Step 8 of 9](from-counts-to-memory.md) · [Next · Why did the processor read only two?](08b-load-the-count.md)

[Read the office script for episode 31](../../videos/scripts/meet-umicom/31-two-addresses.md)
