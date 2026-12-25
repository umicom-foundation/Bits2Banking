<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/04/script.md

PURPOSE:
  Record the example for Distinguish a search hit from an insertion point · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 04 · Distinguish a search hit from an insertion point

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [candidate.go](candidate.go) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Cross out the two readings below four.
2. Underline the seven and read its index. Check that two is below the length four.
3. Compare the value seven with four. That final comparison decides the Boolean result.

## 0:00–0:28 · Sort first

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** A search for four returns position two. Does that mean we found a four?

**Sammy.** Take a sorted copy of the readings from the previous Go example. A binary search gives us the first possible position for the requested value. Check that position before calling it a match.

## 0:28–1:13 · Locate

![Sort first · 2 2 7 9. Locate · index 2. Verify · 7 ≠ 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The two equal readings are next to each other. This order is required by the search function.

**Sammy.** Four belongs before seven. Position two is the first place whose reading is at least four.

**Sammy.** Inspect a candidate only if it is inside the slice. Then compare the value with the target.

**Adam.** What if every entry is smaller than the target?

**Sammy.** The function can return the length of the slice. That is a valid place to insert at the end, but there is no element there to read.

## 1:13–2:02 · Verify

![Go example with the expected result](screen.svg)

*Draw a gap between two and seven and place the search result in the gap.*

**Adam.** Does the search insert or reorder anything?

**Sammy.** No. It returns an index. The four original readings remain unchanged.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Position 2
Found false
```

**Adam.** Is the length check really necessary?

**Sammy.** Set the target to 10. Keep the length check first and run the file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Position 4
Found false
```

**Sammy.** The first comparison is false, so Go skips the array access on the right. The program can safely report the position beyond the last element.

**Adam.** Which index would a search for two return?

**Sammy.** Zero. It finds the first possible position and the equality check succeeds. The other two is at position one.

**If the demonstration differs** · If you see an index error, check the order of the comparisons. Test the bound before reading the candidate.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
