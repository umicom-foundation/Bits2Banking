<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/script.md

PURPOSE:
  Record a demonstration for FreeBASIC. Trace a loop with a negative step.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a loop with a negative step · FreeBASIC

**Continue this course** · [Next script · Stop a reverse search at its first match](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [reverse.bas](reverse.bas).

Use the FreeBASIC setup guide linked above. Save `reverse.bas`. Run `fbc -lang fb reverse.bas` and on success enter `.\reverse.exe` in PowerShell or `./reverse` in Bash. Str converts each integer to text.

```basic
Dim values(0 To 3) As Integer = {7, 2, 9, 2}
For i As Integer = 3 To 0 Step -1
    Print Str(values(i))
Next i
```

## 0:00–0:28 · Read the bounds

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Will a loop that counts down include zero?

**Sammy.** A FreeBASIC For loop gives a variable a starting value, a limit and a step. We’ll read an array backwards and see exactly when the loop stops.

## 0:28–1:20 · Start at the top

![Read the bounds · 0 To 3. Start at the top · 3 To 0 Step -1. Check the limit · 2  9  2  7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Find the smallest and largest legal subscripts. Write the four values underneath them in order, starting with seven at zero.

**Sammy.** The first pass uses subscript three. After each pass Next subtracts one. Read the subscripts three, two, one and zero.

**Sammy.** At zero we still have a valid element. After that pass the next subscript would be negative one. The loop stops before it reads that position.

**Sara.** What does the step change besides the direction?

**Sammy.** Its size tells us how far to move on each pass. With a step of negative two we skip an element each time. The limit sets a boundary, so we can step past it without ever landing on it.

## 1:20–1:58 · Check the limit

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
2
9
2
7
```

**Sara.** Can I visit every other entry while counting down?

**Sammy.** Change the step to `-2`. Save the file, compile it again and rerun it.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
2
2
```

**Sammy.** The loop visits indices three and one. Subtracting two again gives negative one, which is outside the range. Both selected values happen to be equal.

**Sara.** Which step reads indices three and zero only?

**Sammy.** Negative three lands on both endpoints.

**Sammy.** If the loop prints nothing, check the minus sign after Step. The default positive step cannot travel down from three to zero.

[Return to the lesson](index.md)
