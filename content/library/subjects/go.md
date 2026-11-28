<!--
Umicom Bits2Banking
File: content/library/subjects/go.md

PURPOSE:
Go tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Go tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

In a Go executable the main function starts the program. A short declaration gives a value a name, and fmt.Println sends the displayed result to the terminal.

## Print a number from main

1. Save the file as count.go.
2. In that folder run go run count.go.
3. Change 2 to 4 and repeat.

```text
package main
import "fmt"
func main() {
    completed := 2
    fmt.Println(completed + 1)
}
```

The program prints 3, then 5 after the edit. The short declaration gives the starting number a local name.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#go) · [Print deterministic posted totals](../../lessons/04-web/go-statement-tools/02-print-deterministic-posted-totals.md) · [Subject tutorials](index.md)
