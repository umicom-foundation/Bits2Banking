<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/04/lesson.md

PURPOSE:
  Explain the worked example in Collect every matching FreeBASIC subscript · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 04 · Collect every matching FreeBASIC subscript

[Video script](script.md) · [collect.bas](collect.bas) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can we keep both matching positions when our array begins at five?**

The reverse search stopped when it found a match. This time collect every match. Give the result array its own numbering so we can separate where a reading came from and where we stored its index.

## 1. Before you run it

![Allocate · four result slots. Record · slot 0 holds 6. Count · slot 1 holds 8](trace.svg)

1. **Allocate.** One reading can give at most one match. Reserve enough room for every input position.
2. **Record.** When a reading matches, save its original subscript in the next available result slot.
3. **Count.** Move to the next free slot after each write. The same counter tells us how many results to display.

**Why not print every slot in the result array?**

Only the first part contains collected positions. The rest is spare capacity. Printing those unused slots would suggest matches we never found.

## 2. Try it on your computer

Save `collect.bas`. Run `fbc -lang fb collect.bas`. On success use `./collect.exe` in PowerShell or `./collect` in Bash.

```basic
Dim readings(5 To 8) As Integer = {7, 2, 9, 2}
Dim positions(0 To UBound(readings) - LBound(readings)) As Integer
Dim target As Integer = 2
Dim used As Integer = 0
For i As Integer = LBound(readings) To UBound(readings)
    If readings(i) = target Then
        positions(used) = i
        used += 1
    End If
Next i
Print "Count " & Str(used)
For j As Integer = 0 To used - 1
    Print "Index " & Str(positions(j))
Next j
```

### Follow the example

1. Write the subscripts five to eight above the values.
2. On the first match write six into slot zero and move used to one.
3. On the second write eight into slot one. Stop reading result slots before the count of two.

**Why is the last result slot numbered three?**

Eight minus five gives three. With a lower bound of zero that makes four available slots.

![FreeBASIC example with the expected result](screen.svg)

### Expected result

```text
Count 2
Index 6
Index 8
```

## 3. What if the target never occurs?

Set the target to 4. Rebuild and run. Look for any index lines after the count.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Count 0
```

The output loop starts at zero and its upper limit is minus one. With a positive step there are no iterations, so no spare slots appear.

### If your result differs

If a result is zero or one, check whether you printed the slot number instead of `positions(j)`. The slot stores the original input subscript.

## 4. Check your understanding

Which slots are used if all readings match?

**Worked answer.** Slots zero through three. They hold the four original indices five, six, seven and eight in order.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
