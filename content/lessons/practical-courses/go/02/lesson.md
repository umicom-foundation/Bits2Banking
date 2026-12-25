<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/02/lesson.md

PURPOSE:
  Guide the learner through Separate the first Go match from index zero · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 02 · Separate the first Go match from index zero

**Continue this course** · [Next lesson · Return every matching index in Go](../03/lesson.md)

[Video script](script.md) · [first.go](first.go) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**If a function returns zero, did it find the first entry or find nothing?**

The previous loop printed every matching position. This time the caller needs only the first match. Return an index and a Boolean together so that a real index of zero remains useful.

## 1. Before you run it

![Visit a pair · 0 → 7. Return on success · 0, true. Handle exhaustion · 0, false](trace.svg)

1. **Visit a pair.** Range supplies the index and the value. Compare the value with the target. The first position is valid even though its index is zero.
2. **Return on success.** A return inside the loop finishes the function. Any later occurrence is irrelevant to the first position.
3. **Handle exhaustion.** If the loop finishes without a match, return false. The caller treats the accompanying index as unused.

**Why use a second answer?**

The caller can check the Boolean before indexing the slice. This separates whether a position exists from the position itself. An empty slice follows the same failure path.

## 2. Try it on your computer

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

![Go example with the expected result](screen.svg)

**These two zeros look identical. Which one may I use as a position?**

Uncover the Boolean beside each one. Only the first says true. The second zero is a placeholder for a position we did not find.

### Expected result

```text
0 true
0 false
```

## 3. Which position will it give for a repeated number?

Change the first call to `first(xs, 2)` and repeat the command.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
1 true
0 false
```

The first occurrence of two is at index one. The return prevents a later match at index three from overwriting the answer.

### If your result differs

If a missing target gives true, check that the successful return sits inside the comparison.

## 4. Check your understanding

What should the function return for an empty slice?

**Worked answer.** Zero and false. The loop body never executes.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
