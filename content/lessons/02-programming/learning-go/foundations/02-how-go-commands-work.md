---
title: How a Go command works
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-go/foundations/02-how-go-commands-work.md

PURPOSE:
Explain packages, the entry function, files and explicit error results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Go command works

Imagine a command that checks whether a report has the expected header. The terminal supplies a filename. The command opens it, reads the first line and reports what it found.

~~~text
filename on command line  ──►  Go command reads a header  ──►  message and exit code
~~~

A **package** groups Go source files. A command uses package `main` and has a function called `main` where its work begins. An **import** gives a file access to another package, such as the standard package that formats text. The first exercises build from one source file. Later projects can combine related packages in a **module**, which records the project and its dependencies.

## Understand values and results

| Value in the header check | Go type or role |
| --- | --- |
| Name of the report file | A string |
| Whether the expected line is present | A Boolean |
| Text that explains a failed open or read | An error |
| The outcome the shell reads | An integer exit code |

A **function** groups instructions for a task. It can take arguments and return results. A Go function can give back both a value and an error. The code checks the error before it relies on the value. A missing file, an empty file and an unexpected header can produce different messages.

## Work with an opened file

An opened file is a resource held by the program. Close it after using it. Go can schedule a call with `defer` so it runs as the current function returns. Schedule the close only after the open succeeds.

The `go build` command compiles and links source into an executable. The `go run` command builds and starts the program in one step. The first file exercise builds an executable so you can check the program's own exit code.

[Previous · Set up Go on your computer](01-set-up-go.md) · [Next · Review the Go basics](03-review-the-go-basics.md)
