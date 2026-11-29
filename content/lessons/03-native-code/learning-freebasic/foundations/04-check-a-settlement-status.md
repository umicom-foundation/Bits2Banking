---
title: Check a settlement report status
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/foundations/04-check-a-settlement-status.md

PURPOSE:
Teach terminal input, text normalisation, a selected branch and success or refusal codes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a settlement report status

Save this program as `settlement_status.bas` in your [practice folder](01-set-up-freebasic.md). In Notepad, choose **File → Save As**, **All files** and UTF-8. In Nano, use `nano settlement_status.bas`, then **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~basic
Dim entered As String
Dim status As String

Line Input "Enter READY or HOLD: ", entered
status = UCase(Trim(entered))

Select Case status
Case "READY"
    Print "Settlement report ready for review."
    End 0
Case "HOLD"
    Print "Settlement report on hold."
    End 0
Case Else
    Print "Enter READY or HOLD."
    End 1
End Select
~~~

## Build and run

**PowerShell**

~~~powershell
fbc -lang fb -w all .\settlement_status.bas -x .\settlement-status.exe
.\settlement-status.exe
$LASTEXITCODE
~~~

**Bash on Ubuntu**

~~~bash
fbc -lang fb -w all settlement_status.bas -x settlement-status
./settlement-status
echo $?
~~~

Run the executable only after the compiler succeeds. Enter a status, then check the message and exit code.

| You type | Expected message | Exit code |
| --- | --- | --- |
| `READY` | Settlement report ready for review. | 0 |
| `hold` | Settlement report on hold. | 0 |
| `ready` with spaces before and after it | Settlement report ready for review. | 0 |
| Enter without any text | Enter READY or HOLD. | 1 |
| `READY NOW` | Enter READY or HOLD. | 1 |

## Follow the decision

`Line Input` reads a whole line into `entered`. `Trim` removes surrounding spaces. `UCase` makes letters uppercase. Together they prepare the two short status labels for comparison. The code accepts the exact normalised words `READY` and `HOLD`. It does not split a phrase into separate words.

`Select Case` runs the matching branch. `Case Else` handles anything the earlier branches did not accept. A hold is a recognised business status and returns zero. An unrecognised input returns one.

If you cannot find `fbc`, repeat the alias or search-path step from setup. If compilation cannot find the file, check that your terminal is in the practice folder and that the editor saved a `.bas` file.

[Previous · Review the FreeBASIC basics](03-review-the-freebasic-basics.md) · [Next · Read FreeBASIC keywords](05-read-freebasic-keywords.md)
