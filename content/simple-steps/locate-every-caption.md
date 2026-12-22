<!--
Umicom Bits2Banking
File: content/simple-steps/locate-every-caption.md

PURPOSE:
Compare one, many and missing caption results with an independent page list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
