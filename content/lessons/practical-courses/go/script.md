<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/go/script.md

PURPOSE:
  Record a demonstration for Go. Read the index and value in a Go loop.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the index and value in a Go loop · Go

**Continue this course** · [Next script · Separate the first Go match from index zero](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Declare the slice

*Show the question on @image1. Keep the answer out of view.*

**Islam.** How can I tell two equal entries apart?

**Sammy.** A slice gives a Go program an ordered view of values. A range loop can supply both the position and the value at that position. We’ll locate every occurrence of two in the four numbers used in the sorting exercise.

## 0:28–1:20 · Read each pair

![Declare the slice · 7  2  9  2. Read each pair · index, value. Print the index · 1 and 3](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Write the indices zero to three above the values. Find the two equal entries and read their indices aloud.

**Sammy.** The first name receives the index and the second receives the integer at that index. Compare the second one with the target.

**Sammy.** Only the two matching passes enter the body of the condition. The print call uses the index so we can distinguish the matches.

**Islam.** Why is the first answer one when it’s the second entry?

**Sammy.** Go counts indices from zero. The index tells us how far we have moved from the beginning. If you want to label a position for a reader starting at one, add one only when displaying it.

## 1:20–1:58 · Print the index

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
1
3
```

**Islam.** How can I find the position of nine instead?

**Sammy.** Change the comparison to `value == 9`. Save and run the same command.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
2
```

**Sammy.** Nine sits at the third position, two steps from the beginning. Only one value met the revised condition.

**Islam.** What if no entry matches?

**Sammy.** The program finishes without printing an index.

**Sammy.** If you see 2 twice in the original run, check the argument to Println. Use the index there and the value in the comparison.

[Return to the lesson](index.md)
