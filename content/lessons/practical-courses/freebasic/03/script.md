<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/03/script.md

PURPOSE:
  Record the example for Reverse a search with nonzero array bounds · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 03 · Reverse a search with nonzero array bounds

**Continue this course** · [Next script · Collect every matching FreeBASIC subscript](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [bounds.bas](bounds.bas) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `bounds.bas` and run `fbc -lang fb bounds.bas`. If it compiles, run `./bounds.exe` in PowerShell or `./bounds` in Bash. Compare the reported subscript with your numbering.

```basic
Dim readings(5 To 8) As Integer = {7, 2, 9, 2}
Dim target As Integer = 2
Dim matched As Integer = 0
For i As Integer = UBound(readings) To LBound(readings) Step -1
    If readings(i) = target Then
        Print "Last index " & Str(i)
        matched = 1
        Exit For
    End If
Next i
If matched = 0 Then Print "No match"
```

## 0:00–0:28 · Find the top

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** What breaks if the first cell is numbered five instead of zero?

**Sammy.** A FreeBASIC array can have a lower bound of our choosing. The four readings are still in the same order, but their legal subscripts now run from five to eight.

## 0:28–1:13 · Find the bottom

![Find the top · UBound = 8. Find the bottom · LBound = 5. Step backwards · 8 7 6 5](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start at the highest valid subscript. This is where a reverse search begins.

**Sammy.** Use the declared lower bound as the final position to inspect.

**Sammy.** Decrease the subscript by one. Exit as soon as the reading matches.

**Adam.** Is the upper bound the number of elements?

**Sammy.** It is the largest valid index. Subtract the lower bound and add one to count both ends. Eight minus five plus one gives four.

## 1:13–2:02 · Step backwards

![FreeBASIC example with the expected result](screen.svg)

*Write the subscripts directly over the four values and point to the rightmost one.*

**Adam.** Why keep a separate match flag?

**Sammy.** A flag lets the program report failure without reserving any possible array index as a special value.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Last index 8
```

**Adam.** Can the search still reach the first cell?

**Sammy.** Set the target to 7. Recompile and run. Write down every index inspected.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Last index 5
```

**Sammy.** The search visits eight, seven, six and finally five. The end of the loop is inclusive, so the first element is checked.

**Adam.** If we change the bounds to ten through thirteen, where is the last two?

**Sammy.** It is at thirteen. The two bounds in the loop update automatically when the declaration changes.

**If the demonstration differs** · If the loop never runs, check `Step -1`. Starting above the final position requires a negative step.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
