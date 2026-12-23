<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-visitor-list.md

PURPOSE:
Practise the checks taught in locate-outline-line.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use two files to locate an extra lesson

## 1. Put the shorter extract first

[Prepare the exercise folder](../start/computer-to-c/align-lines/00-files.md). Save the following files beside one another.

Main program · [locate-outline-line.c](../labs/native/score-series/locate-outline-line.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [outline-lines.h](../labs/native/score-series/outline-lines.h) and [outline-lines.c](../labs/native/score-series/outline-lines.c) · [outline-insert.h](../labs/native/score-series/outline-insert.h) and [outline-insert.c](../labs/native/score-series/outline-insert.c)

Input for this exercise · [loop-base.txt](../labs/native/score-series/loop-base.txt) · [loop-outline.txt](../labs/native/score-series/loop-outline.txt) · [loop-double.txt](../labs/native/score-series/loop-double.txt) · [loop-revised.txt](../labs/native/score-series/loop-revised.txt)

Open `loop-base.txt` and `loop-outline.txt` in the editor. Mark the matching entries 41 and 42 at the start. Read backwards from the last line to find the matching entry 50. The only remaining entry is 43.

## 2. Run the comparison

Choose one terminal. Compile before running the program. The [file and compiler reference](../wiki/align-lines.md) lists the supporting files if you need to check a spelling.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra locate-outline-line.c bounded.c outline-lines.c outline-insert.c -o locate-outline-line.exe
.\locate-outline-line.exe loop-base.txt loop-outline.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra locate-outline-line.c bounded.c outline-lines.c outline-insert.c -o locate-outline-line
./locate-outline-line loop-base.txt loop-outline.txt
echo $?
```

![Read the unique result](../assets/illustrations/c-workshop/score-series/extra-row-08-result.svg)

Row 3 contains lesson 43. Neither file changes.

## 3. Try a repeated title and an impossible match

Keep the same executable. Replace the two filenames in the run command with each pair below. Check the exit status immediately after each run.

| First | Second | Result | Status |
| --- | --- | --- | --- |
| `loop-outline.txt` | `loop-double.txt` | Possible rows 2 through 3 | 0 |
| `loop-base.txt` | `loop-revised.txt` | No single extra line explains the change | 1 |

A status of 2 means the program could not check the pair. Check that both filenames are present and that the inputs are plain text with at most eight lines and 63 text bytes per line. Use the [longer title exercises](../start/computer-to-c/long-lines/index.md) for a larger buffer.

[Worked lesson](../start/computer-to-c/align-lines/08-locate-gap.md) · [Episode 548](../videos/scripts/meet-umicom/548-locate-gap.md) · [Chapter contents](../start/computer-to-c/align-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Check the visitor list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the visitor list before ordering a new sign

Start with [the five lists](../start/computer-to-c/align-lines/00-files.md). Follow [the terminal lesson](../start/computer-to-c/align-lines/08-locate-gap.md) to compile `locate-gap`. Open the original and the proof in your editor. Keep line numbers visible.

## 1. Check the desk

Run the following in PowerShell 7.

```powershell
.\locate-gap.exe walk-original.txt walk-with-desk.txt
$LASTEXITCODE
```

In Ubuntu Bash use these commands.

```bash
./locate-gap walk-original.txt walk-with-desk.txt
echo $?
```

Expect `Extra line in walk-with-desk.txt`, then `Line 3  [19,Desk]`. The status is 1 because the lists differ. Do not edit either list. Cover line 3 on the longer guide. Read the remaining captions. Do they agree, including their numbers?

## 2. Try the other proofs

Recall the command and replace the second name. Write down your own answer before uncovering the last column.

| Second name | What to try | Expected result |
| --- | --- | --- |
| `walk-with-repeat.txt` | Cover the first Lift, then the other | Possible lines 3 to 4 |
| `walk-with-revision.txt` | Cover Desk and check the ramp | One extra line cannot explain the change |
| `walk-reordered.txt` | Count the entries on both sheets | Same length but different order. One extra line cannot explain it. |
| `walk-original.txt` | Compare the file with itself | Same lines and status 0 |

![A single answer, two possible positions and a change that needs closer review](../assets/illustrations/office-video/walk-locate-gap-result.png)

## 3. Check a missing caption

Now put `walk-with-desk.txt` first and `walk-original.txt` second. The program should still point to the longer file. You can describe this as a missing desk in the shorter file or an extra desk in the longer one. Ask which list is approved before deciding whether either should change.

If you see status 2, check both names and the reported line. Use no more than 32 lines of 16 printable ASCII characters each. For a longer guide, the [long-line comparison](../start/computer-to-c/long-lines/12-review-lines.md) can report positions but does not align inserted lines.

[Understand the possible positions](../wiki/align-lines.md) · [All eight lessons](../start/computer-to-c/align-lines/index.md)

-->
