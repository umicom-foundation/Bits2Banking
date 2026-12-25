<!--
Umicom Bits2Banking
File: content/videos/scripts/umicom-framework/budgeted-buffer/index.md

PURPOSE:
  Connect four Umicom Framework lessons and their video resources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Manage a buffer within a byte limit

A buffer contains the text `Umicom`. You need more space for the next operation. Can you ask for 24 bytes when the current buffer uses 16 and your limit is 32? The answer depends on how the Framework makes a replacement.

## Set up one exercise

1. Review [how to use the installed SDK](../../../../lessons/umicom-development/06-use-an-installed-sdk.md). SDK means software development kit. Use an installation that includes the base component and the public header `umicom/base/budget_allocator.h`. You also need a C23 compiler, CMake 3.24 or newer and Ninja. Use a terminal configured for that compiler and SDK.
2. Create an empty folder for the exercise. Save [CMakeLists.txt](CMakeLists.txt) and the lesson’s C file next to each other. The CMake project creates a build target for each recognised example in that folder. The target links to `Umicom::base`.
3. Open a terminal in that folder. Replace the sample path below with the **installed SDK prefix** on your computer. This is the folder containing the installed headers and libraries. The quotation marks allow for spaces in its name.

**Windows PowerShell**

```powershell
$Sdk = 'C:\tools\umicom-sdk'
Test-Path -LiteralPath $Sdk -PathType Container
cmake --version
ninja --version
```

**Bash**

```bash
SDK="$HOME/umicom-sdk"
ls -d "$SDK"
cmake --version
ninja --version
```

Check that PowerShell reports `True` or that Bash lists your intended directory. Check both tool versions. Each lesson supplies the configure, build and run commands. If you change installations, start in a fresh exercise folder so the previous CMake cache cannot select a different SDK.

If a runtime library cannot be found, open the SDK’s configured terminal and check that its libraries match your compiler and architecture. The example uses the Framework allocator throughout. Return a block through the same owner that allocated it.

## Read the counters

| Exercise | Live bytes at the snapshot | Peak bytes | What to watch |
| --- | --- | --- | --- |
| Measure | 16 | 16 | The limit is 32. |
| Refusal | 16 | 16 | The 40-byte proposal never becomes live. |
| Shrink then grow | 24 | 32 | Two blocks coexist during each copy. |
| Release | 0 | 16 | The owner still remembers the peak. |

Use the first run in each lesson for this table. Read `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after running the executable. Zero means the program reached the end of its normal checks and cleanup. Compare the printed counters with your prediction too.

![With a 32-byte limit, 16 plus 24 cannot fit. Copying 16 to 8 needs 24 bytes and copying 8 to 24 needs 32.](resize-budget.svg)

## Lessons and demonstrations

| Lesson | Video | Example |
| --- | --- | --- |
| [001 · Read a memory budget](001/lesson.md) | [Script 001](001/script.md) | [measure.c](001/measure.c) |
| [002 · Keep the original after a refused resize](002/lesson.md) | [Script 002](002/script.md) | [refusal.c](002/refusal.c) |
| [003 · Trace a successful copy and resize](003/lesson.md) | [Script 003](003/script.md) | [shrink.c](003/shrink.c) |
| [004 · Release the last buffer before closing its owner](004/lesson.md) | [Script 004](004/script.md) | [release.c](004/release.c) |

## Allocation slots and reuse

Find out why a small allocation can fail, then release a block and reuse its slot.

1. [005 · Reach the block limit before the byte limit](005/lesson.md) · [Video script](005/script.md)
2. [006 · Reuse a free allocation slot](006/lesson.md) · [Video script](006/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Resize a buffer with one occupied slot

[Lesson 007](007/lesson.md) · [Recording script](007/script.md) · [slot.c](007/slot.c)

## Inspect a refused resize without losing the buffer

[Lesson 008](008/lesson.md) · [Recording script](008/script.md) · [invalid.c](008/invalid.c)

## Retry a resize after a capacity refusal

[Lesson 009](009/lesson.md) · [Recording script](009/script.md) · [retry.c](009/retry.c)
