<!--
Umicom Bits2Banking
File: content/simple-steps/review-drafts.md

PURPOSE:
Trace ownership and release after a partial result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace the lifetime of an allocated copy

When a function returns a pointer, which part of the program will eventually call `free`? Follow the allocation through these three programs.

## 1. Count the bytes

Save [draft.c](../labs/native/score-series/draft.c), [keep.c](../labs/native/score-series/keep.c) and [copies.c](../labs/native/score-series/copies.c) together. Open your terminal in that folder. Stop if a build fails.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra draft.c -o draft.exe
.\draft.exe "hello, world!"
gcc -std=c17 -Wall -Wextra keep.c -o keep.exe
.\keep.exe
gcc -std=c17 -Wall -Wextra copies.c -o copies.exe
.\copies.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra draft.c -o draft
./draft 'hello, world!'
gcc -std=c17 -Wall -Wextra keep.c -o keep
./keep
gcc -std=c17 -Wall -Wextra copies.c -o copies
./copies
```

The exclamation mark brings the visible length to 13. The first program asks for 14 bytes and copies the zero byte as well. If it exits with status 2, check that you passed the whole greeting as one argument.

## 2. Find the independent copy

In `keep.c`, draw separate boxes for `text` and the storage returned by `duplicate`. When the first letter in `text` changes, the two lines should start with `Current: Hello` and `Saved: hello`. Locate the call to `free` after the last use of the copy. Releasing it inside `duplicate` would leave the caller with an unusable pointer.

![Trace the partial stop. Check how many copies were completed.](../assets/illustrations/c-workshop/score-series/pointer-26-result.svg)

## 3. Stop partway through

On success the third program prints `Copies: 3`. In a separate practice copy, change only `while (used < 3)` to `while (used < 2)`. Compile your copy using its filename. Expect `Copies: 2` and status 1. This deliberately stops the loop early. It lets us trace the release of two allocations without needing an actual allocation failure. The third pointer has never been assigned. The release loop must stop before it reaches that slot.

[Review the release loop](../start/computer-to-c/pointers/26-release-every-draft.md) · [Study a resize](../start/computer-to-c/pointers/24-grow-the-review.md)

<!-- The original description is retained with the earlier lesson below.

Compare a complete review with one interrupted by a blank title.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a complete and an interrupted review

Three short titles are ready for review. What should happen to the first draft if we can't accept the second? We'll move one space through the input and compare the results.

## 1. Prepare the program

[Open the practice folder](../start/computer-to-c/pointers/index.md) and save the [complete listing](../start/computer-to-c/pointers/26-release-every-draft.md) as `drafts.c`. This exercise uses just that one file. Choose your terminal and run each command separately.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra drafts.c -o drafts.exe
.\drafts.exe "Bay 2" "West door" "North entry"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra drafts.c -o drafts
./drafts "Bay 2" "West door" "North entry"
echo "$?"
```

Look for the three titles in order, `Released: 3` and exit code 0. The program makes one copy for each title. It releases those copies before it finishes.

## 2. Add one space to the second title

Type a space immediately after the opening quote before West. The quotes keep that space inside the argument. This review rejects a title that starts with a space.

**PowerShell 7**

```powershell
.\drafts.exe "Bay 2" " West door" "North entry"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./drafts "Bay 2" " West door" "North entry"
echo "$?"
```

![The second title is refused and the first draft is released](../assets/illustrations/office-video/draft-unwind.png)

Expect exit code 1. You should still see the first draft. If the program prints all three, check whether you put the extra space outside the quotes.

## 3. Move the space and predict the count

Change one title at a time. Start from the original command each time.

| First title with a leading space | Copies to release | Exit code |
| --- | --- | --- |
| Bay 2 | 0 | 1 |
| West door | 1 | 1 |
| North entry | 2 | 1 |
| None | 3 | 0 |

## 4. Trace a resource through the program

On paper draw three boxes for the pointers. Fill a box only when `copy_title` succeeds. Increase `used`. When you reach the last loop, cross off each box as you reach its `free`. Each filled box should have exactly one line through it.

The same last loop also runs if the next copy cannot obtain storage. You can trace that branch on paper. The message printed by the program alone cannot establish that every release is correct.

[Review the helper's ownership agreement](../start/computer-to-c/pointers/22-return-a-copy.md) · [Read episode 110](../videos/scripts/meet-umicom/110-close-the-review.md)

-->
