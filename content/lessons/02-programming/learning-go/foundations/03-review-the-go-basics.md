---
title: Review the Go basics
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-go/foundations/03-review-the-go-basics.md

PURPOSE:
Recap tools, files and errors before building a command.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Go basics

Check `go version` in your [practice folder](01-set-up-go.md).

- A package groups source files. A Go command starts at its `main` function.
- A string holds text. A Boolean is true or false.
- A function can return a value and an error. Check the error first.
- An opened file must be closed. `defer` can schedule the close after a successful open.
- A terminal command can show a message and return a number to the shell.

## Check your understanding

1. The user types a filename that does not exist. Can the command read the first line?
2. The file exists but has zero bytes. Which step succeeds, and which one finds no data?
3. The header has the right words in the wrong order. What should a command do if it expects a fixed column order?

<details markdown="1">
<summary>Check your answers</summary>

1. No. Opening the file fails before reading starts.
2. The open succeeds. Reading the first line finds no data.
3. Report that the header differs from the expected one.

</details>

Use the [Go keyword reference](../../../03-native-code/go-keyword-reference/index.md) while you work. It covers all 25 reserved words. The next lesson uses a local sample file to put the checks into practice.

[Previous · How a Go command works](02-how-go-commands-work.md) · [Next · Check a report header](04-check-a-report-header.md)
