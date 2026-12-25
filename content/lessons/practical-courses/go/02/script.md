<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/02/script.md

PURPOSE:
  Record the example for Separate the first Go match from index zero · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 02 · Separate the first Go match from index zero

**Continue this course** · [Next script · Return every matching index in Go](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [first.go](first.go) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `first.go` and run `go run first.go` in PowerShell or Bash. Read the two values on each line together.

```go
package main

import "fmt"

func first(xs []int, target int) (int, bool) {
    for i, x := range xs {
        if x == target {
            return i, true
        }
    }
    return 0, false
}

func main() {
    xs := []int{7, 2, 9, 2}
    fmt.Println(first(xs, 7))
    fmt.Println(first(xs, 4))
}
```

## 0:00–0:28 · Visit a pair

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** If a function returns zero, did it find the first entry or find nothing?

**Sammy.** The previous loop printed every matching position. This time the caller needs only the first match. Return an index and a Boolean together so that a real index of zero remains useful.

## 0:28–1:13 · Return on success

![Visit a pair · 0 → 7. Return on success · 0, true. Handle exhaustion · 0, false](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Range supplies the index and the value. Compare the value with the target. The first position is valid even though its index is zero.

**Sammy.** A return inside the loop finishes the function. Any later occurrence is irrelevant to the first position.

**Sammy.** If the loop finishes without a match, return false. The caller treats the accompanying index as unused.

**Islam.** Why use a second answer?

**Sammy.** The caller can check the Boolean before indexing the slice. This separates whether a position exists from the position itself. An empty slice follows the same failure path.

## 1:13–1:53 · Handle exhaustion

![Go example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the second output column.*

**Islam.** These two zeros look identical. Which one may I use as a position?

**Sammy.** Uncover the Boolean beside each one. Only the first says true. The second zero is a placeholder for a position we did not find.

```text
0 true
0 false
```

**Islam.** Which position will it give for a repeated number?

**Sammy.** Change the first call to `first(xs, 2)` and repeat the command.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 true
0 false
```

**Sammy.** The first occurrence of two is at index one. The return prevents a later match at index three from overwriting the answer.

**Islam.** What should the function return for an empty slice?

**Sammy.** Zero and false. The loop body never executes.

**If the demonstration differs** · If a missing target gives true, check that the successful return sits inside the comparison.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
