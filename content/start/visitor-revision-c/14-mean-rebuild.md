<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/14-mean-rebuild.md

PURPOSE:
Predict the effect of changing one caller and then a common header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files need to be rebuilt?

**Building a C program in several files** · Step 6 of 8 · [Video script 898](../../videos/scripts/meet-umicom/898-mean-rebuild.md)

Suppose you want three decimal places in the array program but two in the file reader. Which files would you compile again? Before opening the editor, follow the names in the [Makefile](13-mean-make.md).

## 1. Establish what’s current

Finish the first build in the same folder and close the programs. Run `mingw32-make EXE=.exe all` in PowerShell or `make all` in Bash. If the inputs haven’t changed, you should see no GCC commands. Make compares file modification times to decide which targets need work.

![The common header feeds all three compilations. Both executables depend on mean.o.](../../assets/illustrations/c-separate-build/mean-rebuild-step.svg)

Start at `main.c`. It feeds `main.o`, and only one of the two programs uses `main.o`. Now start at `mean.h`. All three source files include it. Their three rules list it as a prerequisite.

## 2. Change the display in one program

Open `main.c`. Find the line with `printf`. Change only the 2 in `%.2f` to a 3. Save the file.

```c
printf("Mean = %.3f\n", mean(scores, count));
```

First ask Make to **show** the commands it would run. The `-n` option prints the recipes in this Makefile without running them.

```powershell
mingw32-make -n EXE=.exe all
```

```bash
make -n all
```

![Only main.o and average.exe need new commands after the format change.](../../assets/illustrations/c-separate-build/mean-rebuild-result.svg)

You should see a compile command for `main.c` and a link command for `average`. Neither command rebuilds `mean.o`. If you see no commands, check that the editor saved the right file and that its modification time is newer than `main.o`.

## 3. Make the change visible

Repeat the command without `-n`. Run both programs.

| Program | Expected line |
| --- | --- |
| `average` | `Mean = 59.333` |
| `read_scores` | `Count = 3, mean = 59.33` |

We didn’t change the sum, the divisor or the file. The callers decide how many digits to display. Change `%.3f` back to `%.2f` in `main.c`, save and build again before the next experiment.

## 4. Try a change that reaches both programs

1. Open `mean.h`. Add a comment such as `/* The caller supplies the number of scores. */` above the prototype. Save the header.
2. Run the preview command with `-n` again. Count the lines containing `-c`. Expect three compilations and two links.
3. Build without `-n` and run both programs. Each should again display 59.33.

**Why did editing a comment cause a rebuild?** Make sees a newer prerequisite. It doesn’t read the C comment and decide whether the calculation changed. If only one caller rebuilds, check that each of the three object rules lists `mean.h`.

[Previous](13-mean-make.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](15-mean-cmake.md)
