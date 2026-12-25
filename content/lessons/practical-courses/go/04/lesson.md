<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/04/lesson.md

PURPOSE:
  Explain the worked example in Distinguish a search hit from an insertion point · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 04 · Distinguish a search hit from an insertion point

[Video script](script.md) · [candidate.go](candidate.go) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**A search for four returns position two. Does that mean we found a four?**

Take a sorted copy of the readings from the previous Go example. A binary search gives us the first possible position for the requested value. Check that position before calling it a match.

## 1. Before you run it

![Sort first · 2 2 7 9. Locate · index 2. Verify · 7 ≠ 4](trace.svg)

1. **Sort first.** The two equal readings are next to each other. This order is required by the search function.
2. **Locate.** Four belongs before seven. Position two is the first place whose reading is at least four.
3. **Verify.** Inspect a candidate only if it is inside the slice. Then compare the value with the target.

**What if every entry is smaller than the target?**

The function can return the length of the slice. That is a valid place to insert at the end, but there is no element there to read.

## 2. Try it on your computer

Save `candidate.go`. In PowerShell or Bash enter `go run candidate.go`. Count positions from zero in the sorted slice.

```go
package main

import (
    "fmt"
    "sort"
)

func main() {
    xs := []int{2, 2, 7, 9}
    target := 4
    i := sort.SearchInts(xs, target)
    found := i < len(xs) && xs[i] == target
    fmt.Println("Position", i)
    fmt.Println("Found", found)
}
```

### Follow the example

1. Cross out the two readings below four.
2. Underline the seven and read its index. Check that two is below the length four.
3. Compare the value seven with four. That final comparison decides the Boolean result.

**Does the search insert or reorder anything?**

No. It returns an index. The four original readings remain unchanged.

![Go example with the expected result](screen.svg)

### Expected result

```text
Position 2
Found false
```

## 3. Is the length check really necessary?

Set the target to 10. Keep the length check first and run the file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Position 4
Found false
```

The first comparison is false, so Go skips the array access on the right. The program can safely report the position beyond the last element.

### If your result differs

If you see an index error, check the order of the comparisons. Test the bound before reading the candidate.

## 4. Check your understanding

Which index would a search for two return?

**Worked answer.** Zero. It finds the first possible position and the equality check succeeds. The other two is at position one.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
