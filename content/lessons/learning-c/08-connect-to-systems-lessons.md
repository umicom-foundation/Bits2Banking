<!--
Umicom Bits2Banking
File: content/lessons/learning-c/08-connect-to-systems-lessons.md

PURPOSE:
Identify what your program gets from its surroundings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move from small programs to OS and Kernel source

<!-- The old introduction suggested choosing the next required lesson here. The course outline supplies that step.
Choose the next prerequisite deliberately and recognise the limits of a hosted lab.
-->

See where the OS and Kernel routes lead. Then continue Learning C with strings.

**Before you begin:** Read [Test what you promised and understand failures](07-check-results-and-errors.md), or return to it for a refresher.

## Keep the pieces you now understand

You have met a hosted entry point, values, expressions, choices, loops, function contracts and checks. You can follow a small result from source through compilation and linking to a run. These are useful foundations, not a requirement to memorise every detail before continuing.

The next challenge is to keep those ideas visible when a file is larger. Start with one function and its declaration. Identify its inputs, outputs and rejected cases. Follow the code called by that function only when you need it. Reading an entire repository in alphabetical order is rarely a useful first exercise.

## Identify what your program gets from its surroundings

A program can calculate a result and display it in two separate steps. That distinction helps when you read code written for a machine without a normal terminal.

Create `space_left.c` in your practice folder. Use your usual desktop compiler. There is no need to boot another operating system.

```c
#include <stdio.h>

static unsigned remaining(unsigned capacity, unsigned used)
{
    if (used > capacity)
        return 0;
    return capacity - used;
}

int main(void)
{
    printf("Bytes left = %u\n", remaining(512, 128));
    return 0;
}
```

<details markdown="1">
<summary>Build and run space_left.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra space_left.c -o space_left.exe
.\space_left.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 space_left.c
space_left.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra space_left.c -o space_left
./space_left
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Find the calculation in `remaining`. It uses only its arguments.
2. In `main`, underline the statement that displays the answer. Find its declaration in the header named at the top.
3. Change the second argument to 512. Predict the new answer and run the program again.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · first run, then second run</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Bytes left = 384
Bytes left = 0</pre></figure>

A hosted C program can use the standard output stream. A kernel may send characters to a serial port or a display through its own functions. The subtraction itself has no dependency on a display.

### Try it yourself

What happens if you pass 513 as the amount used? Why check before subtracting?

<details markdown="1">
<summary>Check your answer</summary>

The function returns zero. Subtracting 513 from 512 with these unsigned operands would wrap to a large positive value. This example treats an impossible amount as no space left. A caller that needs to diagnose it should get a separate status.

</details>

## Prepare for memory and input

An array groups elements of a common type. A pointer represents a location used to access an object or function under C's rules. A buffer is storage reserved to hold data temporarily. These concepts need careful practice because a location alone does not tell you whether the object is still alive or how much data is valid.

The safer-C and borrowed-memory chapters explain bounds and lifetime before the Kernel input labs use them. Lifetime is the period during which an object exists. Ownership describes who must release or otherwise manage a resource. Read those chapters before changing pointer arithmetic, allocation or firmware readers.

## Follow the OS route

The Umicom OS course studies a Linux-based foundation and its user-space services. User space is the execution environment for ordinary processes above the kernel. A service is a program that performs a system responsibility, such as supervising another process or checking startup conditions.

Begin with the OS overview and system-boundaries lesson. The hosted parser lab exercises startup-plan validation without booting an image. Later lessons examine recovery, image identity and service ownership. A successful parser test does not show that firmware, a boot loader, a kernel and an image work together; guest boot is separate qualification.

## Follow the native Kernel route

Umicom Kernel is a separate research implementation. It has a machine-specific entry path rather than relying on the hosted main environment used here. Its target compiler and emulator may differ from the compiler that builds this lab.

Start with the native-kernel-and-host-models lesson, then bounded input after studying arrays and pointers. Compare the familiar idea of rejecting an invalid count with refusing a malformed byte span. A byte span includes a starting location and an explicit length. It is not automatically a text string with an ending marker.

## Use the existing library of lessons

The connected learning map links the original chapters with the newer courses. Use it as a route, not a test of loyalty to one order. Return to an earlier explanation when a source file introduces a word you cannot yet explain.

The original note-saving C chapter adds file streams and input. It remains useful after this smaller introduction. The build-and-tests chapter expands how CMake prepares projects. The OS and Kernel chapters connect those practices to real source. A topic appearing in both a lesson and a course can provide a different perspective rather than requiring duplicate completion.

## Plan one reviewable exercise

Choose a single change in a personal lab copy: a greeting, one accepted count or one loop bound. State its expected result, rebuild the affected target and run the relevant check. If you intentionally change demonstration output, first explain why the old expected output should change.

Do not begin by modifying a live operating system, deleting partitions or replacing a boot configuration. The early exercises need none of those actions. When you reach an emulator exercise, read its machine profile and recovery instructions first. The aim is to understand a controlled experiment and its evidence.

## Try it step by step

<!-- The following choice is for further reading.
1. Choose the next route: note-saving C, safer memory, OS services or native Kernel.
-->

1. Pick a topic to read about later: note-saving C, safer memory, OS services or native Kernel.
2. List the unfamiliar terms in that route's first lesson and find their prerequisite chapters.
3. Write one small exercise with an expected result and a way to check it.
4. Keep your last completed activity and next action in a private notebook or bookmark.

## Check your understanding

Does passing first-c-programs prove that an Umicom OS image can boot?

**Explanation:** No. It checks the small hosted programs and count contract. Booting an image depends on additional software, configuration, target hardware or emulator, and separate evidence.

## Before you continue

You can choose a next lesson and describe what its checks would and would not establish.

[Course contents](index.md) · [Words explained](../../courses/learning-c/glossary.html) · [Practical lab guide](../../courses/learning-c/practical-guide.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Check a function at its boundaries](18-check-a-function-at-its-boundaries.md).

<!-- The former course-ending route is retained for review: **Next:** [Choose your next learning path](index.md). The memory labs now continue the sequence. -->

**Next:** [Length, capacity and the end of a string](19-length-capacity-and-terminators.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.

<!-- The current Previous and Next links above follow the course outline. The earlier module links are retained for review.
## Continue this module

Further study: systems programming · Lesson 7 of 7.

[Previous: Check a function at its boundaries](18-check-a-function-at-its-boundaries.md) · [Module complete: return to contents](index.md)
-->

<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
<!-- The earlier edition used a different sequence. The active Learning C links are above.
[Next · Keep several values in an array](09-arrays-and-valid-positions.md)
-->
