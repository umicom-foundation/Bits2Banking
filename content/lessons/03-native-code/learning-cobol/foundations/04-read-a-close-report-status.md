---
title: Read a close report status
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/04-read-a-close-report-status.md

PURPOSE:
Teach the first COBOL output statement and a controlled terminal input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a close report status

A close report can be ready for review or waiting on more work. First display a fixed message. Then read a status from the terminal and report what it means.

## 1. Display a message

Open the [practice folder](01-set-up-gnucobol.md). Enter `nano close-preview.cob` and save the following text with **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~cobol
identification division.
program-id. close-preview.
procedure division.
    display "Close report preview"
    goback.
~~~

Build the program, then run it.

~~~bash
cobc -std=default -x -free -Wall -o close-preview close-preview.cob
./close-preview
~~~

Expect `Close report preview`. The `-x` option tells GnuCOBOL to build an executable. `-free` selects free format, and `-o` names the program. `DISPLAY` sends text to the screen. `GOBACK` returns control to the shell when it runs in this top-level program.

## 2. Ask for a status

Keep the first file. Create `close-status.cob` and enter a second program.

~~~cobol
identification division.
program-id. close-status.
data division.
working-storage section.
01 report-state pic x(32) value spaces.
procedure division.
    display "Report status (READY or HOLD):"
    accept report-state
    evaluate report-state
        when "READY"
            display "Close report ready for review"
            move 0 to return-code
        when "HOLD"
            display "Close report on hold"
            move 0 to return-code
        when other
            display "Enter READY or HOLD"
            move 1 to return-code
    end-evaluate
    goback.
~~~

~~~bash
cobc -std=default -x -free -Wall -o close-status close-status.cob
./close-status
echo $?
~~~

`ACCEPT` reads terminal input into the text field. `EVALUATE` checks that field against the given alternatives. The field is padded with spaces on the right, so typing `READY` can match the shorter literal. The example recognises the uppercase words shown in the prompt. `RETURN-CODE` is a built-in value that the program uses to tell the shell how it ended.

| What you type | Expected message after the prompt | Exit status |
| --- | --- | --- |
| `READY` | Close report ready for review | 0 |
| `HOLD` | Close report on hold | 0 |
| Press Enter without typing | Enter READY or HOLD | 1 |
| `READY NOW` | Enter READY or HOLD | 1 |

Use the short inputs in the table. The fixed-size field can only retain 32 characters. A production input reader would check the complete line before copying it to a field.

If the compiler reports a missing file, use `pwd` and `ls` to check where you saved it. If it reports an error near the division names, check the periods and the `-free` option.

[Previous · Review the COBOL basics](03-review-the-cobol-basics.md) · [Next · Check an amount against its field size](05-check-a-close-amount.md)
