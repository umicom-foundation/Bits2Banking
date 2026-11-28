<!--
Umicom Bits2Banking
File: content/library/languages/go.md

PURPOSE:
Introduction to Go.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Go

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Go starts an executable at main in package main. Its standard fmt package can print the quantity you calculate.

[Open the Go worked course](../language-courses/study-go.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as boxes.go.

```text
package main

import "fmt"

func main() {
    boxes := 4
    fmt.Println(boxes * 6)
}
```

2. With Go installed, use go run boxes.go.

Four boxes of six give 24 items. Change boxes to 5 and the number becomes 30. The short declaration gives the value a name.

[Continue with the worked lesson](../../lessons/04-web/go-statement-tools/01-read-and-validate-csv-rows.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>:=</code>](../language-courses/study-go.html#syntax-line-1) | Declare and initialize minutes inside a function. |
| [<code>%</code>](../language-courses/study-go.html#syntax-line-2) | Read the remainder. |
| [<code>fmt.Println</code>](../language-courses/study-go.html#syntax-line-2) | Display the remaining minutes. |

[Read the pseudocode and compare ten other languages](../language-courses/study-go.html#syntax).
