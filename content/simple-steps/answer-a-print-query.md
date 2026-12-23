<!--
Umicom Bits2Banking
File: content/simple-steps/answer-a-print-query.md

PURPOSE:
Practise the checks taught in missing-word.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Correct one repeated keyword and check the whole file

Use the supplied copies of the C11 additions. Both files have seven lines. Only one lists seven different words.

## 1. Compare the first six lines

Main program · [missing-word.c](../labs/native/score-series/missing-word.c)

Save these supporting files in the same folder. [c-words.h](../labs/native/score-series/c-words.h) and [c-words.c](../labs/native/score-series/c-words.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [additions.h](../labs/native/score-series/additions.h) and [additions.c](../labs/native/score-series/additions.c)

Input for this exercise · [twice.txt](../labs/native/score-series/twice.txt) · [added.txt](../labs/native/score-series/added.txt)

Open the two text files side by side. The words must be in the same order for this comparison. Look for `_Alignof` on lines 2 and 6 of `twice.txt`. Read line 6 of `added.txt`.

## 2. Check the original

Stop after a compiler error. The first run below should report a duplicate and return 1. The second checks the reference file and should return 0.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-word.c c-words.c bounded.c additions.c -o missing-word.exe
.\missing-word.exe twice.txt
$LASTEXITCODE
.\missing-word.exe added.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-word.c c-words.c bounded.c additions.c -o missing-word
./missing-word twice.txt
echo $?
./missing-word added.txt
echo $?
```

## 3. Save a separate correction

1. Open `twice.txt` in your editor. Use **Save As** and choose a new file named `corrected.txt`.
2. On line 6 type `_Static_assert` in place of `_Alignof`. Save the file as plain text with no byte order mark.
3. In PowerShell type `.\missing-word.exe corrected.txt`. In Bash type `./missing-word corrected.txt`.

![Read before editing](../assets/illustrations/c-workshop/score-series/lookup-24-result.svg)

If the program returns 2, check that `added.txt` is available in the working folder, and check the spelling, line count and filename extension of the corrected copy. Extra spaces count as part of a word.

[Worked lesson](../start/computer-to-c/lookup/24-check-the-labels.md) · [Episode 264](../videos/scripts/meet-umicom/264-check-the-labels.md) · [String and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Practise distinguishing a rejected file, an empty search and a changed page in two editions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Answer the printer’s next question

The printer wants to know which page numbers need changing in a caption index. Keep the heading on each reply. A picture can move to another heading and still appear in the guide.

## 1. Check the files

1. Open [the practice folder](../start/computer-to-c/lookup/21-print-check.md). The original guide should start with West door and the revision with East entry.
2. Follow [Compare a heading](../start/computer-to-c/lookup/27-answer-the-printer.md) once, including its compile command. Make sure you get the two East entry results before continuing.
3. Leave your terminal open in the same folder. Run each command separately. Predict the answer before reading the table below.

## 2. Ask three questions

**Windows PowerShell 7**

```powershell
.\answer-the-printer.exe "Lift"
.\answer-the-printer.exe "North lift"
.\answer-the-printer.exe "Arch"
```

**Ubuntu Bash**

```bash
./answer-the-printer "Lift"
./answer-the-printer "North lift"
./answer-the-printer "Arch"
```

## 3. Check each reply

| Heading | What to expect | Check on paper |
| --- | --- | --- |
| Lift | 17 left, 30 stayed, 42 moved, 68 joined | The old and new lists each have three entries. The four rows describe four distinct pictures. |
| North lift | 17 joined on page 3 | Read the third picture in the revised file. It was on page 4 under Lift in the original. |
| Arch | No pages in either guide | Both files opened. Neither has the exact heading. |

## 4. Read a message before changing a file

![A phrase with and without quotation marks](../assets/illustrations/office-video/proof-answer-the-printer-desk.png)

- If the program asks for one caption, enclose the entire name in one pair of straight quotation marks.
- If it asks you to check the caption, remove spaces at either end. This practice guide accepts 1 to 11 printable ASCII characters.
- If the reply names a file, check your current folder. To inspect a suspected duplicate, follow [Read the reason and line number](../start/computer-to-c/lookup/22-read-the-refusal.md) using that filename. Keep the original intact.

## 5. Try a caption on your own

Look up West door. Write down the ID and both page numbers. The reply should show that ID 12 moved from page 1 to page 9. Now ask for West. Explain why that gives a different reply.

[Review the three kinds of search](three-caption-requests.md) · [Return to the course](../start/computer-to-c/lookup/index.md)

[Next exercise · Print the page numbers](../start/computer-to-c/lookup/28-printed-index.md)

-->
