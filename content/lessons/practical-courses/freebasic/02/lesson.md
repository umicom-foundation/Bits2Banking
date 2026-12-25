<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/02/lesson.md

PURPOSE:
  Guide the learner through Stop a reverse search at its first match · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 02 · Stop a reverse search at its first match

**Continue this course** · [Next lesson · Reverse a search with nonzero array bounds](../03/lesson.md)

[Video script](script.md) · [last.bas](last.bas) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can a loop find the last occurrence without saving every match?**

Use the descending FreeBASIC loop from the previous lesson. The first match we encounter while moving backwards has the greatest index. Exit the loop immediately after recording it.

## 1. Before you run it

![Start at the end · Index 3. Record the position · found = 3. Check the sentinel · −1 means absent](trace.svg)

1. **Start at the end.** Write the four values under indices zero to three. Begin at the rightmost entry. Its value is two.
2. **Record the position.** Store the index before leaving the loop. Exit For transfers control to the statement after Next.
3. **Check the sentinel.** Minus one is outside this array’s bounds. If the search never assigns a valid index, that starting value remains.

**Would it still work without Exit For?**

With these assignments the loop would continue down to the earlier two. That later assignment would overwrite three with one. Trace both positions before changing the code.

## 2. Try it on your computer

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

![FreeBASIC example with the expected result](screen.svg)

**If we stopped on the earlier two, which number would we print?**

We would print one. On the first pass the index is already three and the value matches. Leaving right there gives the greatest matching index.

### Expected result

```text
3
```

## 3. What if the value is missing?

Set target to 4. Save, compile and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
-1
```

All four comparisons failed. The initial value survived. Check it before attempting to use it as an array index.

### If your result differs

If the result is one for the original input, check the direction and that Exit For follows the assignment.

## 4. Check your understanding

Could minus one be valid in another FreeBASIC array?

**Worked answer.** Yes. Check the declared lower bound before choosing a sentinel.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
