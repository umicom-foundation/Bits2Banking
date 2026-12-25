<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/03/lesson.md

PURPOSE:
  Guide the learner through Return every matching index in Go · Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go 03 · Return every matching index in Go

**Continue this course** · [Next lesson · Distinguish a search hit from an insertion point](../04/lesson.md)

[Video script](script.md) · [matches.go](matches.go) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**The first match for 2 is at index one. How do we keep the other match as well?**

Previously we returned from the function as soon as we found a match. Keep searching this time. A slice lets us collect positions without knowing in advance how many we will need.

## 1. Before you run it

![Begin · length 0. Append · (1) → (1 3). Return · after the loop](trace.svg)

1. **Begin.** Declare an empty result. At this point we have found no positions.
2. **Append.** For each matching value, append its index and keep the slice returned by append.
3. **Return.** Wait until every value has been examined. Then hand the collected positions to the caller.

**Why assign the result of append back to the slice?**

The slice length changes and the underlying storage can change too. The returned slice describes the updated collection.

## 2. Try it on your computer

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

**Which of the two loop variables should we keep?**

Keep i for the position. We use x only to decide whether the current entry matches.

### Trace the slice length

1. The first entry is seven. There is no append, so the length stays zero.
2. The second entry matches. Append its index one. When the nine arrives, leave the slice alone.
3. The final entry adds index three. Draw the two positions in the slice, then check that its length agrees with the reported count.

![Go example with the expected result](screen.svg)

### Expected result

```text
[1 3]
Count 2
```

## 3. How will we recognise a search with no matches?

Change the argument in `matches(xs, 2)` to 4. Run the file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
[]
Count 0
```

No call to append occurs. The nil slice has length zero and prints as empty here. Index zero remains available for a real match.

### If your result differs

If you only see one index, look at the closing brace just before return. The return belongs outside the loop.

## 4. Check your understanding

What happens when the target is seven?

**Worked answer.** The result contains the single index zero. Its length is one, so we can distinguish it from the empty result.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
