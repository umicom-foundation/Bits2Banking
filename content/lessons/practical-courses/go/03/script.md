<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/03/script.md

PURPOSE:
  Record the example for Return every matching index in Go · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 03 · Return every matching index in Go

**Continue this course** · [Next script · Distinguish a search hit from an insertion point](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [matches.go](matches.go) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `matches.go`. Enter `go run matches.go` in PowerShell or Bash. Number the input from zero and compare the printed indices with the two matching positions.

```go
package main

import "fmt"

func matches(xs []int, target int) []int {
    var positions []int
    for i, x := range xs {
        if x == target {
            positions = append(positions, i)
        }
    }
    return positions
}

func main() {
    xs := []int{7, 2, 9, 2}
    result := matches(xs, 2)
    fmt.Println(result)
    fmt.Println("Count", len(result))
}
```

## 0:00–0:28 · Begin

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** The first match for 2 is at index one. How do we keep the other match as well?

**Sammy.** Previously we returned from the function as soon as we found a match. Keep searching this time. A slice lets us collect positions without knowing in advance how many we will need.

## 0:28–1:13 · Append

![Begin · length 0. Append · (1) → (1 3). Return · after the loop](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Declare an empty result. At this point we have found no positions.

**Sammy.** For each matching value, append its index and keep the slice returned by append.

**Sammy.** Wait until every value has been examined. Then hand the collected positions to the caller.

**Sara.** Why assign the result of append back to the slice?

**Sammy.** The slice length changes and the underlying storage can change too. The returned slice describes the updated collection.

## 1:13–2:02 · Return

![Go example with the expected result](screen.svg)

*Put index labels above the values and trace each append.*

**Sara.** Which of the two loop variables should we keep?

**Sammy.** Keep i for the position. We use x only to decide whether the current entry matches.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
[1 3]
Count 2
```

**Sara.** How will we recognise a search with no matches?

**Sammy.** Change the argument in `matches(xs, 2)` to 4. Run the file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[]
Count 0
```

**Sammy.** No call to append occurs. The nil slice has length zero and prints as empty here. Index zero remains available for a real match.

**Sara.** What happens when the target is seven?

**Sammy.** The result contains the single index zero. Its length is one, so we can distinguish it from the empty result.

**If the demonstration differs** · If you only see one index, look at the closing brace just before return. The return belongs outside the loop.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
