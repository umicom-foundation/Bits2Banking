<!--
Umicom Bits2Banking
File: content/simple-steps/read-the-index.md

PURPOSE:
Practise the checks taught in show-index.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a function name back to its call

Look at the [three calls in the average program](../start/computer-to-c/growing/33-reception.md). Mark the prompt, the input and the result in that order. The number beside a name will tell you which call to read.

## 1. Open the two arrays

Main program · [show-index.c](../labs/native/score-series/show-index.c)

Save these supporting files in the same folder. [call-index.h](../labs/native/score-series/call-index.h) and [call-index.c](../labs/native/score-series/call-index.c)

Read the entries in `calls` in `call-index.c`. Write them down. In `show-index.c`, find `sorted`. That array holds a copy of the entries in name order.

## 2. Display both orders

Run the commands for your terminal. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-index.c call-index.c -o show-index.exe
.\show-index.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-index.c call-index.c -o show-index
./show-index
echo $?
```

![Compare both columns](../assets/illustrations/c-workshop/score-series/grow-39-result.svg)

## 3. Read one column at a time

1. On the right, find `scanf`. The number alongside it is 2.
2. On the left, find number 2. Check that the function reads the input.
3. Go back to the right. Find both entries for `printf`. Follow number 3 to the line that displays the average.

If the columns look uneven, widen the terminal or use a fixed-width font. Compare the numbers even if the spacing changes. A linker error for `index_calls` means you should check whether the command includes `call-index.c`.

[Worked lesson](../start/computer-to-c/growing/39-desk-index.md) · [Episode 236](../videos/scripts/meet-umicom/236-desk-index.md) · [Array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Check an alphabetical index against every page of the matching printed guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a visitor find every picture?

Put the five-picture guide on one side of your desk and the index on the other. Keep a pencil handy. Ask a second reader to call out a title. If you are working alone, cover the page numbers while you make your prediction.

## 1. Get the matching copies

1. Open [the practice files](../start/computer-to-c/growing/33-reception.md). Save the two caption index files. Use `five-views.csv` from the album exercise.
2. Save [desk-index.c](../start/computer-to-c/growing/39-desk-index.md). Compile it using the command there. Check for compiler messages before you run it.
3. Copy the five data rows onto paper and give them page numbers 1 to 5. The heading takes no page.

## 2. Find a picture

Say “Side ramp”. Locate it under S in the printed index. Open the page it names and read the photograph number. You should find 21 on page 4. Put a tick beside that page.

![Index entry for Side ramp pointing to picture 21 on page 4](../assets/illustrations/office-video/album-desk-index-result.png)

## 3. Check for missing pages

Read the index from the beginning. This time use a fresh copy of the table. For each line, check the title against the page, then add one tick. At the end each page should have exactly one tick.

| Page | Photograph | Title | Your mark |
| --- | --- | --- | --- |
| 1 | 12 | West door | |
| 2 | 5 | Loading bay | |
| 3 | 8 | East entry | |
| 4 | 21 | Side ramp | |
| 5 | 17 | Lift | |

## 4. See what one wrong line can hide

On paper, copy the Lift entry over the Loading bay entry. Both copies of Lift correctly point to page 5. Count the ticks again. Page 5 now has two ticks and page 2 has none. Checking the destination of each line alone missed a whole page.

Go back to the original list. It should point to pages 3, 5, 2, 4 and 1 in that order. If the page numbers differ, check the filename and make sure the list belongs to this edition. Try [the two photographs with the same title](../start/computer-to-c/growing/37-two-lifts.md) next. Both pages need a tick.

[Course contents](../start/computer-to-c/growing/index.md)

[Next exercise · Look up the lifts](../start/computer-to-c/growing/40-find-captions.md)

-->
