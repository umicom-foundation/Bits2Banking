<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-visitor-list.md

PURPOSE:
Check the visitor list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
