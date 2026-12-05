<!--
Umicom Bits2Banking
File: content/simple-steps/course-guides/learning-c.md

PURPOSE:
Provide practical first steps and a result to check for Learning C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Learning C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

Before writing C, [set up the tools for your computer](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md)
and [learn the parts of a C program](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md).
If you are following the Bash setup, use the build and run commands for
Bash in the linked lesson.

1. Save the lesson’s first program as `hello.c` in a practice folder and find the line that displays the greeting. [Your first C program](../../lessons/learning-c/01-read-your-first-program.md)
2. With the C23 tools ready, type `gcc -std=c23 -Wall -Wextra hello.c -o hello.exe`. If compilation succeeds, type `.\hello.exe`. [Build and run your first C program](../../lessons/learning-c/02-build-and-run-one-step.md)
3. Change the quoted greeting, save `hello.c`, build again and run the new executable. [Build and run your first C program](../../lessons/learning-c/02-build-and-run-one-step.md)

**Check your result.** The first run prints `Hello from Bits2Banking.` and the new build prints your revised greeting.

After learning variables and input, [average three response times](../../lessons/learning-c/average-three-response-times.md).
The lesson begins at a blank editor and shows what to expect at the terminal.

[Continue in the full course](../../courses/learning-c/index.html) · [All course guides](index.md)
