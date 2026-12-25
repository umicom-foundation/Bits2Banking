<!--
Umicom Bits2Banking
File: content/lessons/learning-c/type-and-save-your-first-check.md

PURPOSE:
Save a complete release check as a C source file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Type and save a C file in your editor

An editor saves the instructions you write. The compiler reads that saved file later. In this lesson you will make one C file for a small release check and see how it looks in a text editor. You only need one editor.

## 1. Make a practice folder

Create a folder named `first-c-check` where you keep your practice work. If you already have a folder with that name, choose a new one so the exercise keeps its own files. The next lesson builds the program in this same folder.

![Flowchart showing how a source file goes from typing and saving to compiling, running and testing](../../assets/illustrations/learning-c/first-check-workflow.png)

## 2. Pick an editor and start a new file

### Visual Studio Code

1. Open Visual Studio Code and choose **File → Open Folder**. Select `first-c-check`.
2. Press **Ctrl+N** for a new file.
3. Type the program in step 3, then press **Ctrl+S**. Save it in `first-c-check` as `first_check.c`.

![Author’s Visual Studio Code screenshot showing the source tab from an earlier C exercise](../../assets/screenshots/c-average-empty-editor.png)

The screenshot shows the author opening `average.c` in an earlier exercise. In this lesson, look for `first_check.c` in the same place.

### Umicom Studio IDE

1. Open Umicom Studio IDE. Choose the **File** menu and start a new document.
2. Type the program in step 3. Use **File → Save As** to save it in `first-c-check` as `first_check.c`.
3. If you already made the file in another editor, choose **File → Open File** and select it. Look for `first_check.c` in the active editor tab.

![Umicom Studio IDE mock-up with the file menu, first_check.c tab and C source](../../assets/illustrations/learning-c/studio-first-check-mockup.png)

### Notepad on Windows

1. Open Notepad. Start a blank document and type the program in step 3.
2. Choose **File → Save As**. Open `first-c-check` and use `first_check.c` as the file name.
3. Choose **All files** if the save dialog offers a file type. Use UTF-8 if the encoding option is shown. After saving, check that the name ends in `.c`.

The mock-up below shows the plain text you should see. Colours and line numbers vary by editor. They do not go into the file.

## 3. Type this program and save it

`expected` is the number of checks the release needs. `recorded` is the number it has. The `if` compares them using `==`. When they match, the program prints `PASS` and returns a success status. Otherwise, it prints `FAIL` and returns a failure status. The next lesson uses both messages and the status to check your work.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/first-editor-check/first_check.c
 *
 * PURPOSE:
 *   Compare the recorded release check count with the expected count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const int expected = 4;
    const int recorded = 4;

    if (recorded == expected) {
        puts("PASS: all release checks recorded.");
        return EXIT_SUCCESS;
    }

    puts("FAIL: release check count differs.");
    return EXIT_FAILURE;
}
```

![Text editor mock-up with the complete release check program in first_check.c](../../assets/illustrations/learning-c/text-editor-first-check-mockup.png)

## Check what the editor actually saved

The tab tells you which file you’re editing. The compiler will read the copy on disk. Let’s check that copy before we ask a compiler to use it.

1. Save the listing with `Ctrl+S`. In the VS Code screenshot above, the white dot beside the tab name means there’s an unsaved change. The tab in your exercise should say `first_check.c`.
2. Open a terminal in `first-c-check`. In PowerShell type `Get-ChildItem -Name`, then `Get-Content .\first_check.c`. In Bash use `ls`, then `cat first_check.c`.
3. Find the two lines beginning with `const int`. Compare the numbers with those in your editor.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Saved file · first_check.c</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">const int expected = 4;
const int recorded = 4;

if (recorded == expected) {</pre></figure>

The two single equals signs set the initial values. The double equals sign asks a question. Would these two values compare equal? Here they would.

### Practise finding the right file

In your editor, change `recorded` to `3` and save. Read the file again in the terminal. Which number should have changed? Restore `4` before the next lesson.

<details markdown="1">
<summary>Check your answer</summary>

Only the second number changes. If both are still 4, check the editor’s full path and the terminal’s current folder. If the name ends in `.c.txt`, use Save As with the file type set to All files.

</details>

## Exercise and explanation

Close the file tab and reopen `first_check.c` from your practice folder. Check that `recorded` still says `4`. Reopening the file shows what the editor saved to disk. If Windows shows `first_check.c.txt`, turn on **File name extensions** in File Explorer and rename the practice file to `first_check.c` before continuing.

<details><summary>Compare the same decision in other languages</summary>

The comparison returns `1` when both numbers are 4. It returns `0` when the recorded number is 3 and the expected number is 4. These are comparison results. The full program above translates a match into the shell's success status.

**Pseudocode:**

```text
if recorded equals expected, return 1
return 0
```

**C:**

```c
int counts_match(int recorded, int expected)
{
    return recorded == expected;
}
```

**Java:**

```java
static int countsMatch(int recorded, int expected) {
    return recorded == expected ? 1 : 0;
}
```

**Umicom C:**

```c
int main(void)
{
    int recorded = 4;
    int expected = 4;
    if (recorded == expected) return 1;
    return 0;
}
```

**Python:**

```python
def counts_match(recorded, expected):
    return int(recorded == expected)
```

**x86-64 Assembly (GNU syntax, System V ABI):**

The two inputs arrive in `edi` and `esi`. `sete` sets the low byte of the result to one when the comparison finds them equal.

```asm
.text
.globl counts_match
counts_match:
    xorl %eax, %eax
    cmpl %esi, %edi
    sete %al
    ret
```

</details>

[Previous · Test what you promised and understand failures](07-check-results-and-errors.md) · [Course contents](index.md) · [Next · Build, run and test your first C check](build-run-and-test-your-first-check.md)
