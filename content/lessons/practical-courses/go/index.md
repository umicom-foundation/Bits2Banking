<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/index.md

PURPOSE:
  Guide the learner through Go. Read the index and value in a Go loop.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go · Read the index and value in a Go loop

**Continue this course** · [Next lesson · Separate the first Go match from index zero](02/lesson.md)

[03 · Return every matching index in Go](03/lesson.md) · [Video script 03](03/script.md)

[04 · Distinguish a search hit from an insertion point](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Check a report header](../../02-programming/learning-go/foundations/04-check-a-report-header.md)

**How can I tell two equal entries apart?**

A slice gives a Go program an ordered view of values. A range loop can supply both the position and the value at that position. We’ll locate every occurrence of two in the four numbers used in the sorting exercise.

## 1. Follow the loop

1. **Declare the slice.** Write the indices zero to three above the values. Find the two equal entries and read their indices aloud.
2. **Read each pair.** The first name receives the index and the second receives the integer at that index. Compare the second one with the target.
3. **Print the index.** Only the two matching passes enter the body of the condition. The print call uses the index so we can distinguish the matches.

![Declare the slice · 7  2  9  2. Read each pair · index, value. Print the index · 1 and 3](trace.svg)

**Why is the first answer one when it’s the second entry?**

Go counts indices from zero. The index tells us how far we have moved from the beginning. If you want to label a position for a reader starting at one, add one only when displaying it.

## 2. Try the example

Compare your file with [positions.go](positions.go).

With Go installed, save this as `positions.go`. Open PowerShell or Bash in that folder. Enter `go run positions.go`. Read the output one index per line.

```go
package main

import "fmt"

func main() {
    values := []int{7, 2, 9, 2}
    for index, value := range values {
        if value == 2 {
            fmt.Println(index)
        }
    }
}
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
1
3
```

## 3. Change one thing

Change the comparison to `value == 9`. Save and run the same command.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
2
```

Nine sits at the third position, two steps from the beginning. Only one value met the revised condition.

### If your answer is different

If you see 2 twice in the original run, check the argument to Println. Use the index there and the value in the comparison.

## 4. Print positions for a reader

Restore the comparison with 2 and print `index + 1`. Write down the displayed numbers and the original indices separately.

**Worked answer.** The displayed positions are 2 and 4. The slice still uses indices 1 and 3 for those entries. Keep the adjustment at the print call.

### Check your understanding

What if no entry matches?

**Answer.** The program finishes without printing an index.

[Course directory](../index.md) · [Next · FreeBASIC](../freebasic/index.md)
