<!--
Umicom Bits2Banking
File: content/simple-steps/read-a-photo-route.md

PURPOSE:
Practise the checks taught in request-error.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the row that stopped a list of line requests

The program needs three line numbers. An error on the second request can look like a problem with line two of the source. Keep the two files open so you can tell them apart.

## 1. Read the request file

Main program · [request-error.c](../labs/native/score-series/request-error.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c)

Input for this exercise · [invalid-jump.txt](../labs/native/score-series/invalid-jump.txt) · [calculation.txt](../labs/native/score-series/calculation.txt)

Open `invalid-jump.txt` in the [practice folder](../start/computer-to-c/bookmarks/00-files.md). Write the three values exactly as they appear. The first is `9` and the last is `11`. Look closely at the character after the zero on row two.

## 2. Compare a rejected list with a valid one

Run the compiler first. If it succeeds, use both commands below it. The first run deliberately supplies a bad request. Read its status before continuing.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra request-error.c bounded.c line-choice.c -o request-error.exe
.\request-error.exe invalid-jump.txt
$LASTEXITCODE
.\request-error.exe calculation.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra request-error.c bounded.c line-choice.c -o request-error
./request-error invalid-jump.txt
echo $?
./request-error calculation.txt
echo $?
```

![Compare two requests](../assets/illustrations/c-workshop/score-series/mark-21-result.svg)

## 3. Explain the two replies

`Request row 2` identifies the row containing `10x`. The first status is 1. The second file has `10` in the same position. It gives `Requests: 3` and status 0.

Open a copy of `calculation.txt` in your editor. Replace the last number with `14` and save the copy as `outside.txt`. Repeat the command with that file. Fourteen contains only digits but exceeds the thirteen lines available. Expect row 3. If you see status 2, check that the input files are in the terminal's current folder.

[Worked lesson](../start/computer-to-c/bookmarks/21-locate-a-bad-stop.md) · [Episode 292](../videos/scripts/meet-umicom/292-locate-a-bad-stop.md) · [Source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse five independent bookmark requests with two different editions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow a visitor’s five bookmarks

One person can play both parts. Read each request aloud, cover the answers, then look up the photographs.

## 1. Write the route

Start at the west door. Visit picture 42, check the north lift, find picture 30 and return to the west door. The saved numbers are 12, 42, 17, 30 and 12. Keep the last 12. It brings the visitor back to the meeting point.

## 2. Open the pocket guide

Follow [Read a list in the order saved](../start/computer-to-c/bookmarks/11-saved-order.md). Put a tick beside each number you find. Which stop requires a larger guide?

![The third stop calls for a full guide while the fourth is still present](../assets/illustrations/office-video/bookmark-saved-order-result.png)

## 3. Use the full revision

Compile [Ask at the keyboard](../start/computer-to-c/bookmarks/10-ask-for-photo.md). Enter the five numbers separately and finish with an empty line. Record the pages before comparing them with the table.

| Stop | ID | Pocket page | Revised page |
| --- | --- | --- | --- |
| 1 | 12 | 1 | 9 |
| 2 | 42 | 3 | 4 |
| 3 | 17 | Absent | 3 |
| 4 | 30 | 2 | 2 |
| 5 | 12 | 1 | 9 |

If the results differ at every stop, read the first picture number in the file you opened. The pocket guide begins with 12. The revised guide begins with 8. If only the last stop is missing, look for a step that discarded repeated requests.

[Review the messages](../wiki/photo-bookmarks.md) · [Course contents](../start/computer-to-c/bookmarks/index.md)

[Next exercise · Save the walk](../start/computer-to-c/bookmarks/13-saved-files.md)

-->
