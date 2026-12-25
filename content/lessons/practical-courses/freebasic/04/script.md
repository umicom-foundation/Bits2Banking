<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/04/script.md

PURPOSE:
  Record the example for Collect every matching FreeBASIC subscript · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 04 · Collect every matching FreeBASIC subscript

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [collect.bas](collect.bas) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Write the subscripts five to eight above the values.
2. On the first match write six into slot zero and move used to one.
3. On the second write eight into slot one. Stop reading result slots before the count of two.

## 0:00–0:28 · Allocate

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** How can we keep both matching positions when our array begins at five?

**Sammy.** The reverse search stopped when it found a match. This time collect every match. Give the result array its own numbering so we can separate where a reading came from and where we stored its index.

## 0:28–1:13 · Record

![Allocate · four result slots. Record · slot 0 holds 6. Count · slot 1 holds 8](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** One reading can give at most one match. Reserve enough room for every input position.

**Sammy.** When a reading matches, save its original subscript in the next available result slot.

**Sammy.** Move to the next free slot after each write. The same counter tells us how many results to display.

**Islam.** Why not print every slot in the result array?

**Sammy.** Only the first part contains collected positions. The rest is spare capacity. Printing those unused slots would suggest matches we never found.

## 1:13–2:02 · Count

![FreeBASIC example with the expected result](screen.svg)

*Draw arrows from the two matched input cells into the first two result slots.*

**Islam.** Why is the last result slot numbered three?

**Sammy.** Eight minus five gives three. With a lower bound of zero that makes four available slots.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Count 2
Index 6
Index 8
```

**Islam.** What if the target never occurs?

**Sammy.** Set the target to 4. Rebuild and run. Look for any index lines after the count.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Count 0
```

**Sammy.** The output loop starts at zero and its upper limit is minus one. With a positive step there are no iterations, so no spare slots appear.

**Islam.** Which slots are used if all readings match?

**Sammy.** Slots zero through three. They hold the four original indices five, six, seven and eight in order.

**If the demonstration differs** · If a result is zero or one, check whether you printed the slot number instead of `positions(j)`. The slot stores the original input subscript.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
