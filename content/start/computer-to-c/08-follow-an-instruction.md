<!--
Umicom Bits2Banking
File: content/start/computer-to-c/08-follow-an-instruction.md

PURPOSE:
Teach instruction fetch, decoding, execution, data movement and the program counter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 8. Follow one instruction through the processor

When a program runs, its instructions and data can be held in memory. The **program counter** keeps track of an instruction address. A **register** is a small place inside the processor that can hold a value for an instruction.

```text
Program counter ── address ──► instruction memory
                                      │
                          instruction bytes
                                      ▼
                              Decode the bytes
                                      │
                                      ▼
                    Execute using registers or memory
                                      │
                                      ▼
                         Keep the result and continue
```

The processor uses the address to request bytes through its memory system. The bytes may already be in a **cache**, a small, fast store close to the processor. Otherwise the request can reach main memory. A real processor can overlap parts of this work. This diagram follows one instruction at a time so you can see what changes.

## Trace a tiny example

Use an imaginary processor for the table. Each of its instructions takes four bytes. The names below describe the instructions in words.

| Instruction address | Work to do | Result |
| --- | --- | --- |
| `0x0100` | Load the value at data address `0x0200` into register R1 | If the stored value is 7, R1 becomes 7. |
| `0x0104` | Add 1 to R1 | R1 becomes 8. |
| `0x0108` | Store R1 at data address `0x0204` | Memory at `0x0204` holds 8. |

1. **Fetch.** The processor gets the instruction bytes for the address in the program counter.
2. **Decode.** It works out the operation and which registers, addresses or values it uses.
3. **Execute.** It does the work. In the first row, the instruction refers to a separate memory address that holds data.
4. **Continue.** The next instruction in this example starts four bytes later. A branch can choose a different address.

With 12 at `0x0200`, the load copies 12 into the register. Adding 1 changes the register to 13. The store writes 13 to `0x0204`. The value at the original address stays 12.


## Keep a separate line for each address

Return to the first instruction in the table. Draw a line for the program counter and another for the data address. Put `0x0100` on the first line and `0x0200` on the second. If the stored value is 7, put 7 in a box labelled R1.

Now advance to `0x0104`. The program counter has changed. So far the data at `0x0200` is still 7. After the addition the register holds 8. The last instruction writes 8 to a **different** location, `0x0204`.

[Locate a count by its offset](08a-address-and-offset.md) to see how a RISC-V instruction can find a field inside a report.

[Previous: Processor families](07-processor-families.md) · [Next: Read your first Assembly instructions](09-first-assembly-instructions.md) · [Course contents](index.md)

