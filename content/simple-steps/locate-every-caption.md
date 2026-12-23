<!--
Umicom Bits2Banking
File: content/simple-steps/locate-every-caption.md

PURPOSE:
Practise the checks taught in check-call-search.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the call numbers returned by a search

A search can return two results and still miss a call. Compare each result with the original program.

## 1. Predict the answers

Main program · [check-call-search.c](../labs/native/score-series/check-call-search.c)

Save these supporting files in the same folder. [call-index.h](../labs/native/score-series/call-index.h) and [call-index.c](../labs/native/score-series/call-index.c) · [name-range.h](../labs/native/score-series/name-range.h) and [name-range.c](../labs/native/score-series/name-range.c)

Look at `calls` in `call-index.c`. Write down the call numbers for `printf` and `scanf`. Check whether `fgets`, `puts` or `strlen` occurs in this list. The exercise searches just the three marked calls in the average program.

## 2. Compare the two searches

Choose the commands for your terminal. Stop if the compilation fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-call-search.c call-index.c name-range.c -o check-call-search.exe
.\check-call-search.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-call-search.c call-index.c name-range.c -o check-call-search
./check-call-search
echo $?
```

![Check the five requests](../assets/illustrations/c-workshop/score-series/grow-47-result.svg)

An agreement for `puts` means that neither method found a call. For `printf` it means the answers agree on both call numbers in order.

## 3. Repeat a number and check the difference

In a practice copy of `check-call-search.c`, find the line in `main` that calls `index_calls`. On a new line immediately below it, type `sorted[1].number = 1;`. Save the file, compile and run again.

Expect `printf: different` and status 1. To see why, compare the original numbers 1 and 3 with the two copies of 1 in the changed index. Restore the original and confirm that all five lines show `agree` again. If every request fails, check whether you edited the source list as well as the index.

[Worked lesson](../start/computer-to-c/growing/47-check-captions.md) · [Episode 243](../videos/scripts/meet-umicom/243-check-captions.md) · [Array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare one, many and missing caption results with an independent page list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every page for a caption

One caller wants both photos of the lifts. Another wants the west door. A third wants the ramp. Which request cannot be answered from this edition?

## 1. Prepare the guide

Open [the four-page example](../start/computer-to-c/growing/40-find-captions.md) and [save the complete search program](../start/computer-to-c/growing/46-both-edges.md). Use its compile command for your terminal. If the compiler reports a missing `caption_range`, check you included `caption-range.c` on the same line.

## 2. Ask the three questions

Type each command on its own line. The quotes keep both words in West door together. In PowerShell use the following commands.

```powershell
.\both-edges.exe Lift
.\both-edges.exe "West door"
.\both-edges.exe Ramp
```

In Ubuntu Bash use these commands.

```bash
./both-edges Lift
./both-edges "West door"
./both-edges Ramp
```

## 3. Check each printed page

| Request | First | Stop | Pages to check |
| --- | --- | --- | --- |
| Lift | 1 | 3 | 2 and 4 |
| West door | 3 | 4 | 1 |
| Ramp | 3 | 3 | None |
| Arch | 0 | 0 | None |
| Yard | 4 | 4 | None |

For the last two rows, replace `Ramp` in the run command with each new word. A position of 4 marks the end of this list. There is no slip to read there.

![The caller receives page 2 for photo 30 and page 4 for photo 17](../assets/illustrations/office-video/album-both-edges-result.png)

## 4. Challenge the result

Compare your answers with [the independent check](../start/computer-to-c/growing/47-check-captions.md). Its six lines tell you whether the page lists agree. Use the table above to check the boundaries of empty results. Try `lift` as well. If that returns zero, look at the spelling in the original file before changing the program.

The ramp appears in the later five-picture guide. This program reads only the four-picture example. A different edition needs its own index.

[Course contents](../start/computer-to-c/growing/index.md)

[Prepare a reception desk](../start/computer-to-c/lookup/index.md) and try all three ways of looking up a title.

-->
