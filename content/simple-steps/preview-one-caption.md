<!--
Umicom Bits2Banking
File: content/simple-steps/preview-one-caption.md

PURPOSE:
Check exact fit and a refused edit on a separate copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Preview a string and verify the original

How much room does `hello, world` need? Count the letters, comma and space. You need twelve places for the visible text and one more for the zero byte that marks the end.

## 1. Put the four files together

Save `edit.h`, `edit.c` and `check-edits.c` from [the two checks](../start/computer-to-c/pointers/17-test-the-editor.md). Save `preview.c` from [the preview lesson](../start/computer-to-c/pointers/18-preview-an-edit.md) in the same folder. Open a terminal there. Each main program needs its own build. Stop at any compiler error.

## 2. Try an exact fit

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-edits.c edit.c -o check-edits.exe
.\check-edits.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra check-edits.c edit.c -o check-edits
./check-edits
echo $?
```

Expect `Exact fit: 1`, `Original kept: 1` and exit status 0. The shorter array has space for twelve bytes. The program checks that the function refused the edit and that the array still contains `hello`.

![Try one more byte. The first argument fits and the longer one is refused.](../assets/illustrations/c-workshop/score-series/pointer-18-result.svg)

## 3. Add a single character

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra preview.c edit.c -o preview.exe
.\preview.exe "hello, world"
.\preview.exe "hello, world!"
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra preview.c edit.c -o preview
./preview 'hello, world'
./preview 'hello, world!'
echo $?
```

The first run prints `Original: hello` and `Preview: hello, world`. With the exclamation mark, expect `Too long. Original: hello` and status 1. Run the program without an argument to see `Expected one string` and status 2. If you see that message on the first run, check the quotation marks around both words.

If the linker cannot find `replace`, include `edit.c` in the command. If it finds two definitions of `main`, compile the programs separately as shown above.

[Allow room for the longer text](../start/computer-to-c/pointers/21-allocate-a-draft.md)

<!-- The original description is retained with the earlier lesson below.

Build a two-file caption preview and check the results of four edits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build and check a caption preview

You're reviewing a photo of a doorway. The saved caption and the proposed wording need to appear together before you decide. This exercise runs locally in a terminal. No picture files or accounts are needed.

## 1. Check the folder

[Set up the pointer exercises](../start/computer-to-c/pointers/index.md). Save the three files from [Check an edit](../start/computer-to-c/pointers/17-test-the-editor.md) and the fourth from [Preview a caption](../start/computer-to-c/pointers/18-preview-an-edit.md). Open a terminal in that folder.

**PowerShell 7**

```powershell
Get-ChildItem -Name
```

**Ubuntu Bash**

```bash
ls -1
```

Look for `editor.h`, `editor.c`, `check-edits.c` and `preview.c`. Make sure there isn't a hidden `.txt` on the end of a name.

## 2. Check the shared editor first

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-edits.c editor.c -o check-edits.exe
.\check-edits.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-edits.c editor.c -o check-edits
./check-edits
echo "$?"
```

![The four expected checks in order](../assets/illustrations/office-video/record-results.png)

Compare the brackets and spaces on each line. Read the exit code immediately after running the program. Zero means all four comparisons agreed. If a result differs, find the first unexpected caption before trying the preview.

## 3. Build the second program

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra preview.c editor.c -o preview.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra preview.c editor.c -o preview
```

Both programs use `editor.c`. Each has its own `main`. If the linker reports two definitions of `main`, check that you left `check-edits.c` out of this command.

## 4. Try four requests, one at a time

**PowerShell 7**

```powershell
.\preview.exe 5 "West door"
.\preview.exe 8 "Bay 3"
.\preview.exe 7 "Bay 3"
.\preview.exe 5 "East entrance"
```

**Ubuntu Bash**

```bash
./preview 5 "West door"
./preview 8 "Bay 3"
./preview 7 "Bay 3"
./preview 5 "East entrance"
```

| Request | What to look for |
| --- | --- |
| 5, West door | The list says Bay 2. The preview says West door. |
| 8, Bay 3 | The list says East door. The preview says Bay 3. |
| 7, Bay 3 | Picture missing. The two IDs are 5 and 8. |
| 5, East entrance | Rejected. Still: Bay 2 |

The last two commands deliberately return a nonzero status. A message about one digit and a quoted caption means the program couldn't read the arguments. Check that you used straight double quotes around the title.

## 5. Explain what you saw

Find the line that copies `*match` into `preview`. Then find the address passed to `set_caption`. Which record receives the new letters? Check your answer against [the pointer notes](../wiki/reading-pointer-code.md).

Close the terminal when you're finished. Every run starts with the same two pictures. The program has no save command.

-->
