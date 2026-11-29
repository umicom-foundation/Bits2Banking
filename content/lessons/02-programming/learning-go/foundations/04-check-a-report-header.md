---
title: Check a report header
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-go/foundations/04-check-a-report-header.md

PURPOSE:
Read one bounded line from a report and distinguish refused input from success.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a report header

A report can begin with a list of column names. A command can check that line before processing records. In this exercise, it expects `report_id,status`.

## 1. Make a local sample

In your [practice folder](01-set-up-go.md), create `report.csv` with two lines.

~~~text
report_id,status
DAILY-17,ready
~~~

Save the file as plain UTF-8 text without a byte order mark, or as ASCII. The sample uses invented data.

## 2. Save the command

Create `check_report.go` in the same folder. In Notepad, choose **File → Save As** and **All files**. In Nano, use `nano check_report.go` and save with **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~go
package main

import (
    "bufio"
    "errors"
    "fmt"
    "os"
)

func checkHeader(path string) error {
    file, err := os.Open(path)
    if err != nil {
        return fmt.Errorf("open report: %w", err)
    }
    defer file.Close()

    scan := bufio.NewScanner(file)
    scan.Buffer(make([]byte, 256), 256)
    if !scan.Scan() {
        if err := scan.Err(); err != nil {
            return fmt.Errorf("read header: %w", err)
        }
        return errors.New("report is empty")
    }

    if scan.Text() != "report_id,status" {
        return errors.New("expected header report_id,status")
    }
    return nil
}

func main() {
    if len(os.Args) != 2 {
        fmt.Fprintln(os.Stderr, "Supply one report filename.")
        os.Exit(1)
    }
    if err := checkHeader(os.Args[1]); err != nil {
        fmt.Fprintln(os.Stderr, err)
        os.Exit(1)
    }
    fmt.Println("Report header matches.")
}
~~~

`os.Args` includes the program name followed by the arguments. The command checks that there is one filename before using it. `checkHeader` opens the file and schedules its close. A scanner reads the first line with a small buffer limit. If scanning fails, `Err` helps distinguish a read failure from an empty file. The program compares the line exactly. The default line scanner removes Unix and Windows line endings.

## 3. Build and check the results

**PowerShell**

~~~powershell
go build -o .\check-report.exe .\check_report.go
.\check-report.exe .\report.csv
$LASTEXITCODE
~~~

**Bash on Ubuntu**

~~~bash
go build -o check-report check_report.go
./check-report report.csv
echo $?
~~~

Run the command after the build succeeds. Expect `Report header matches.` and exit status `0`. Then try these cases with the same executable.

| Run with | Expected result | Exit status |
| --- | --- | --- |
| The path to a missing file | A message beginning with `open report:` | 1 |
| A file with zero bytes | `report is empty` | 1 |
| A file whose first line is `status,report_id` | `expected header report_id,status` | 1 |
| A file with a first line longer than 256 bytes | A message beginning with `read header:` | 1 |

Look at the status immediately after each run. The scanner limits how much it reads for the first line. This command checks only that line. The [Go Statement Tools course](../../../../courses/go-statement-tools/index.html) reads and validates complete sample records.

[Previous · Review the Go basics](03-review-the-go-basics.md) · [Next · Go Keywords for Beginners](../../../03-native-code/go-keyword-reference/index.md)
