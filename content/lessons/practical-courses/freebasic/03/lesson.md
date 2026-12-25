<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/freebasic/03/lesson.md

PURPOSE:
  Guide the learner through Reverse a search with nonzero array bounds · FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# FreeBASIC 03 · Reverse a search with nonzero array bounds

**Continue this course** · [Next lesson · Collect every matching FreeBASIC subscript](../04/lesson.md)

[Video script](script.md) · [bounds.bas](bounds.bas) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What breaks if the first cell is numbered five instead of zero?**

A FreeBASIC array can have a lower bound of our choosing. The four readings are still in the same order, but their legal subscripts now run from five to eight.

## 1. Before you run it

![Find the top · UBound = 8. Find the bottom · LBound = 5. Step backwards · 8 7 6 5](trace.svg)

1. **Find the top.** Start at the highest valid subscript. This is where a reverse search begins.
2. **Find the bottom.** Use the declared lower bound as the final position to inspect.
3. **Step backwards.** Decrease the subscript by one. Exit as soon as the reading matches.

**Is the upper bound the number of elements?**

It is the largest valid index. Subtract the lower bound and add one to count both ends. Eight minus five plus one gives four.

## 2. Try it on your computer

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

**Why keep a separate match flag?**

A flag lets the program report failure without reserving any possible array index as a special value.

### Number the elements yourself

1. Write the values `7 2 9 2` underneath the subscripts `5 6 7 8`. The number seven on the upper line is an index.
2. At subscript eight, read the value two. It equals the target, so the program prints eight and leaves the loop.
3. Now trace the exercise with seven as the target. At subscript seven the value is nine. Keep moving left until you find the value seven.

![FreeBASIC example with the expected result](screen.svg)

### Expected result

```text
Last index 8
```

## 3. Can the search still reach the first cell?

Set the target to 7. Recompile and run. Write down every index inspected.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Last index 5
```

The search visits eight, seven, six and finally five. The end of the loop is inclusive, so the first element is checked.

### If your result differs

If the loop never runs, check `Step -1`. Starting above the final position requires a negative step.

## 4. Check your understanding

If we change the bounds to ten through thirteen, where is the last two?

**Worked answer.** It is at thirteen. The two bounds in the loop update automatically when the declaration changes.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
