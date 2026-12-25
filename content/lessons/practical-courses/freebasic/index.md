<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/index.md

PURPOSE:
  Guide the learner through FreeBASIC. Trace a loop with a negative step.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC · Trace a loop with a negative step

**Continue this course** · [Next lesson · Stop a reverse search at its first match](02/lesson.md)

[03 · Reverse a search with nonzero array bounds](03/lesson.md) · [Video script 03](03/script.md)

[04 · Collect every matching FreeBASIC subscript](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Set up FreeBASIC on your computer](../../03-native-code/learning-freebasic/foundations/01-set-up-freebasic.md)

**Will a loop that counts down include zero?**

A FreeBASIC For loop gives a variable a starting value, a limit and a step. We’ll read an array backwards and see exactly when the loop stops.

## 1. Follow the loop

1. **Read the bounds.** Find the smallest and largest legal subscripts. Write the four values underneath them in order, starting with seven at zero.
2. **Start at the top.** The first pass uses subscript three. After each pass Next subtracts one. Read the subscripts three, two, one and zero.
3. **Check the limit.** At zero we still have a valid element. After that pass the next subscript would be negative one. The loop stops before it reads that position.

![Read the bounds · 0 To 3. Start at the top · 3 To 0 Step -1. Check the limit · 2  9  2  7](trace.svg)

**What does the step change besides the direction?**

Its size tells us how far to move on each pass. With a step of negative two we skip an element each time. The limit sets a boundary, so we can step past it without ever landing on it.

## 2. Try the example

Compare your file with [reverse.bas](reverse.bas).

Use the FreeBASIC setup guide linked above. Save `reverse.bas`. Run `fbc -lang fb reverse.bas` and on success enter `.\reverse.exe` in PowerShell or `./reverse` in Bash. Str converts each integer to text.

```basic
Dim values(0 To 3) As Integer = {7, 2, 9, 2}
For i As Integer = 3 To 0 Step -1
    Print Str(values(i))
Next i
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
2
9
2
7
```

## 3. Change one thing

Change the step to `-2`. Save the file, compile it again and rerun it.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
2
2
```

The loop visits indices three and one. Subtracting two again gives negative one, which is outside the range. Both selected values happen to be equal.

### If your answer is different

If the loop prints nothing, check the minus sign after Step. The default positive step cannot travel down from three to zero.

## 4. See which entry was read

Keep the step of −2 and replace the print statement with `Print Str(i); "="; Str(values(i))`. Rebuild the program.

**Worked answer.** Look for `3=2` and `1=2` on separate lines. Equal results came from different positions.

### Check your understanding

Which step reads indices three and zero only?

**Answer.** Negative three lands on both endpoints.

[Previous · Go](../go/index.md) · [Course directory](../index.md) · [Next · Kotlin](../kotlin/index.md)
