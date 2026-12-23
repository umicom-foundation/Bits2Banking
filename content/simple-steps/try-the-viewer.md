<!--
Umicom Bits2Banking
File: content/simple-steps/try-the-viewer.md

PURPOSE:
Practise the checks taught in line-browser.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move between the sum and the division at the terminal

Use a short command to return to a statement you have already read. You can practise Back and Forward without reopening the program.

## 1. Prepare the viewer

Main program · [line-browser.c](../labs/native/score-series/line-browser.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [jump-list.h](../labs/native/score-series/jump-list.h) and [jump-list.c](../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt)

Work in your [practice folder](../start/computer-to-c/bookmarks/00-files.md). Read lines 9 and 10 in `average-before.txt`. You should see the addition first and the division below it.

## 2. Start the program

Choose your terminal. Wait until the compiler finishes successfully before you run the second command.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra line-browser.c bounded.c listing.c line-choice.c jump-list.c -o line-browser.exe
.\line-browser.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra line-browser.c bounded.c listing.c line-choice.c jump-list.c -o line-browser
./line-browser
```

## 3. Type one request at a time

Wait for `Line, b, f or q`. After each entry press Enter. The program waits for the next command without printing the prompt again.

| Type | Look for |
| --- | --- |
| `9` | The sum of the three inputs |
| `10` | The division by three |
| `b` | The sum again |
| `f` | The division again |

![Read the viewer output](../assets/illustrations/c-workshop/score-series/mark-38-result.svg)

## 4. Check the end of the history

Type `f` again. You should see `No move`. Type `b` and check that line 9 is still available. Finally type `q` and press Enter to return to the shell.

If a command gives `No move` unexpectedly, type a single lowercase letter with no spaces. If you are back at a PowerShell or Bash prompt, start the viewer again before typing a line number.

[Worked lesson](../start/computer-to-c/bookmarks/38-photo-console.md) · [Episode 308](../videos/scripts/meet-umicom/308-photo-console.md) · [Source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Check movement, mistakes and new choices using the same terminal viewer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Try the photograph viewer at your desk

## 1. Open two pictures

Use [the viewer lesson](../start/computer-to-c/bookmarks/38-photo-console.md) to compile and start the program with `revised.csv` in the practice folder. At each prompt, type one entry and press Enter. Wait for the next prompt.

1. Type `12`. You should see West door on page 9.
2. Type `17`. You should now see North lift on page 3. The first number in the reply is the visit number. It should read 2 of 2.
3. Type a lower-case `b`. Look for the west door again. The visit number should change to 1 of 2.

## 2. Make a request the guide cannot answer

![A refused number leaves the next photograph available](../assets/illustrations/office-video/trail-protect-forward-result.png)

1. Type `999` and read the reply. Before pressing another key, say which photograph you expect to see if you go forward.
2. Type `f`. Check for North lift. If you see a warning instead, press Enter on an empty line to end the session, then start the program again and repeat step 1 with just the two pictures.
3. Type `b` followed by Enter. You are back at the west door.

## 3. Choose the ramp

1. Type `21` and press Enter. Look for Side ramp on page 6.
2. Type `f` and press Enter. The viewer should report that there is no visit in that direction. You made a new choice after going back.
3. Try `b` and `f` once each. You should travel between the door and the ramp. The lift photograph is still in the guide. You can visit it again by typing `17`.

![Two paths after going back to the door](../assets/illustrations/office-video/trail-photo-console-result.png)

## 4. Close and reopen the viewer

Press Enter at an empty prompt. Start the same program again. Ask for `b` as your first request. There is no previous visit in this new session. Ask for `17` and check the counter. It should now say 1 of 1. Close the viewer with an empty line.

What could you keep for tomorrow? A [saved bookmark](../start/computer-to-c/bookmarks/14-save-one-mark.md) can take you straight to the photograph. A [saved walk](../start/computer-to-c/bookmarks/20-read-the-walk.md) can record the order of several visits. Neither file is written by this viewer.

[Browse all the lessons](../start/computer-to-c/bookmarks/index.md) · [Review the files and controls](../start/computer-to-c/bookmarks/26-viewer-files.md)

[Next exercise · Add Save and Reopen](../start/computer-to-c/bookmarks/39-desk-files.md)

-->
