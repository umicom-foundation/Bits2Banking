<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14l-compare-optimisation.md

PURPOSE:
Compare two optimisation settings using the same inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
