<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/02/script.md

PURPOSE:
  Record the example for Stop a reverse search at its first match · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 02 · Stop a reverse search at its first match

**Continue this course** · [Next script · Reverse a search with nonzero array bounds](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [last.bas](last.bas) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `last.bas`. Run `fbc -lang fb last.bas`. If it succeeds use `.\last.exe` in PowerShell or `./last` in Bash.

```basic
Dim values(0 To 3) As Integer = {7, 2, 9, 2}
Dim target As Integer = 2
Dim found As Integer = -1
For i As Integer = 3 To 0 Step -1
    If values(i) = target Then
        found = i
        Exit For
    End If
Next i
Print Str(found)
```

## 0:00–0:28 · Start at the end

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** How can a loop find the last occurrence without saving every match?

**Sammy.** Use the descending FreeBASIC loop from the previous lesson. The first match we encounter while moving backwards has the greatest index. Exit the loop immediately after recording it.

## 0:28–1:13 · Record the position

![Start at the end · Index 3. Record the position · found = 3. Check the sentinel · −1 means absent](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write the four values under indices zero to three. Begin at the rightmost entry. Its value is two.

**Sammy.** Store the index before leaving the loop. Exit For transfers control to the statement after Next.

**Sammy.** Minus one is outside this array’s bounds. If the search never assigns a valid index, that starting value remains.

**Sara.** Would it still work without Exit For?

**Sammy.** With these assignments the loop would continue down to the earlier two. That later assignment would overwrite three with one. Trace both positions before changing the code.

## 1:13–1:53 · Check the sentinel

![FreeBASIC example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Trace the index backwards from three to zero.*

**Sara.** If we stopped on the earlier two, which number would we print?

**Sammy.** We would print one. On the first pass the index is already three and the value matches. Leaving right there gives the greatest matching index.

```text
3
```

**Sara.** What if the value is missing?

**Sammy.** Set target to 4. Save, compile and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
-1
```

**Sammy.** All four comparisons failed. The initial value survived. Check it before attempting to use it as an array index.

**Sara.** Could minus one be valid in another FreeBASIC array?

**Sammy.** Yes. Check the declared lower bound before choosing a sentinel.

**If the demonstration differs** · If the result is one for the original input, check the direction and that Exit For follows the assignment.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
