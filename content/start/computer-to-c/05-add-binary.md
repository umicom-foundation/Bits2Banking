<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05-add-binary.md

PURPOSE:
Teach binary addition, carry and the difference between a value and a fixed-width result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 5. Add two binary numbers

In decimal we carry into the next position once a column reaches ten. In binary, each position can hold 0 or 1. A column that reaches two carries one into the next position.

| Add in one column | Write | Carry left |
| --- | --- | --- |
| 0 + 0 | 0 | 0 |
| 0 + 1 or 1 + 0 | 1 | 0 |
| 1 + 1 | 0 | 1 |
| 1 + 1 + an incoming 1 | 1 | 1 |

## Add six and three

```text
    0 1 1 0     six
  + 0 0 1 1     three
  ─────────
    1 0 0 1     nine
```

1. Start on the right. Add 0 and 1. Write 1.
2. Add 1 and 1 in the next column. Write 0 and carry 1.
3. Add 1, 0 and the carry in the third column. Write 0 and carry 1.
4. Add 0, 0 and the carry in the last column. Write 1.

Check the answer with decimal place values. The result is 8 + 1.

## Keep an eye on the width

If a result has room for four bits, adding `1111` and `0001` leaves `0000` in those four bits and carries 1 beyond them. The full result is `10000`. Some processor instructions record the carry so another instruction can use it.

[Previous: Number systems](04-number-systems.md) · [Next: Store numbers, text and addresses](06-bits-in-memory.md) · [Course contents](index.md)

