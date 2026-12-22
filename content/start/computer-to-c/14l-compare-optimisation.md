<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14l-compare-optimisation.md

PURPOSE:
Guide the reader through the worked example for lesson 14l and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Compare two optimisation settings

The C expression asks two questions. An optimising compiler can sometimes use a single unsigned comparison. We’ll compare the instructions and then run the same checks on both programs.

## 1. Save two listings

Keep the original `score.c`. Save the compiler’s Assembly output twice under separate names. In `-O0` the first character after the dash is a capital O and the last is a zero.

Keep these files beside the new program or save them again using the links below.

[edges.c](../../labs/native/score-series/edges.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

Run one command at a time in the folder containing the source. Stop if a build fails.

In either shell, save both listings in your practice folder.

```text
gcc -std=c17 -O0 -S score.c -o plain.s
gcc -std=c17 -O2 -S score.c -o fast.s
```

## 2. Compare the two listings

Find `valid_score` in each file. Ignore directives while you compare the instructions. The compiler may produce two branches, a conditional instruction or another equivalent sequence. Neither listing is required to match the illustration.

![The same input viewed two ways. Example with 32-bit int and unsigned int.](../../assets/illustrations/c-workshop/score-series/14l-trace.svg)

For a 32-bit unsigned integer, converting −1 gives 4,294,967,295. Every negative 32-bit signed integer becomes a large unsigned value. All those values exceed 100. Values from 0 to 100 stay unchanged. This explains why `((unsigned)score <= 100u)` works here.

## 3. Compare the program results

**PowerShell on Windows**

```powershell
gcc -O0 edges.c score.c -o plain.exe
.\plain.exe
gcc -O2 edges.c score.c -o fast.exe
.\fast.exe
```

**Bash on Linux**

```bash
gcc -O0 edges.c score.c -o plain
./plain
gcc -O2 edges.c score.c -o fast
./fast
```

![Compare behaviour as well as text. Use separate output files so both builds are available.](../../assets/illustrations/c-workshop/score-series/14l-result.svg)

Run the five checks at both optimisation levels. Each should report zero failures. Five matching results are useful evidence. The reasoning about the entire range explains why this particular transformation works. Do not generalise it to a range starting at 1.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14k-link-an-assembly-function.md) · [Episode 68](../../videos/scripts/meet-umicom/68-shorter-listing.md) · [Next](15-read-one-character.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two optimisation settings using the same inputs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two optimisation settings

Sara can see two comparisons in the C function. In one Assembly listing she can find only one. Could that still give the same answer?

**Optimisation** lets the compiler choose a different way of doing the work while preserving the behaviour the language requires. We’ll compare the same `frame.c` under two settings. Use the original 1280 rule and [the six checks](14i-check-the-edges.md).

## 1. Save both listings

Use the x86-64 GCC route below. On other architectures omit `-masm=intel`. Open the resulting text files alongside one another and find `fits_frame:`. `-O0` and `-O2` both begin with the letter O.

**PowerShell 7**

```powershell
gcc -std=c17 -O0 -S -masm=intel frame.c -o plain.s
gcc -std=c17 -O2 -S -masm=intel frame.c -o fast.s
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -O0 -S -masm=intel frame.c -o plain.s
gcc-14 -std=c17 -O2 -S -masm=intel frame.c -o fast.s
```

![Two GCC commands save separate listings with optimisation levels zero and two.](../../assets/illustrations/office-video/frame-options.png)

## 2. Try a possible shortcut on paper

Take the allowed numbers 1 through 1280. Subtract one from every number. Now they start at 0 and end at 1279. If we use a 32-bit **unsigned** value, every possible result is zero or greater. One comparison with the upper limit can do the job.

![Subtract one in 32-bit unsigned arithmetic. Only 1 through 1280 land in 0 through 1279.](../../assets/illustrations/office-video/frame-optimised.png)

What about zero? In this unsigned calculation, subtracting one from zero wraps to 4,294,967,295. That is much greater than 1279. Negative signed inputs converted to this unsigned type also land outside the accepted interval after the subtraction. The conversion must come **before** subtracting one. Subtracting first in signed C can overflow at the smallest possible `int`.

Your compiler might generate this pattern, keep two comparisons or use a different instruction. The table explains one possibility.

## 3. Check the actual listings

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra edges.c plain.s -o plain-check.exe
gcc -std=c17 -Wall -Wextra edges.c fast.s -o fast-check.exe
.\plain-check.exe
.\fast-check.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra edges.c plain.s -o plain-check
gcc-14 -std=c17 -Wall -Wextra edges.c fast.s -o fast-check
./plain-check
./fast-check
```

Both should print `Mismatches 0`. If only one does, check the source and target used for each listing and regenerate both before drawing a conclusion. These six examples check agreement on six inputs. Counting lines alone says little about speed.

So far each width came from a value written into a file. Keep `frame.c` and `frame.h`. We’ll reuse them when we can type a width at the keyboard.

[Previous](14k-link-an-assembly-function.md) · [Next · Can I type a new width without rebuilding?](15-read-one-character.md) · [Course contents](index.md)

[Read the office conversation for episode 68](../../videos/scripts/meet-umicom/68-shorter-listing.md) · [Compare the width check in five languages](14m-compare-width-checks.md)

-->
