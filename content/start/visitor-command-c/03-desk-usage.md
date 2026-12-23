<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/03-desk-usage.md

PURPOSE:
Explain step 3 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I see the program name?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The loop starts at one to skip the launch name. Starting at zero includes it.

~~~c
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-3.svg)

**Will I see the full path if I start the loop at zero?**

Read what this invocation supplied in its first entry. It may be a short name or include a path. You shouldn’t assume it always gives an absolute path.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (int i = 1; i < argc; ++i) {` in `show_arguments.c`.
3. Change the initial index to zero and repeat the original command.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The extra line at position zero depends on the path used to start the program.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 783](../../videos/scripts/meet-umicom/783-desk-usage.md)

[Previous](02-desk-space.md) · [Next · Why stop before argc?](04-desk-read.md)

<!-- The original description is retained with the earlier lesson below.

Check the argument count before reading the first file name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for exactly one file name

A colleague calls you over. “It just closed. I forgot to type the name of the file.” Let's show them how to run it.

## 1. Work out the count first

1. A program launched in the usual way with no extra words gets one string. There is no file name at position 1.
2. One file name gives us two strings. That's the case we want.
3. Two separate names give us three. We will explain how to ask about one at a time.
4. A **usage message** shows the shape of a valid command. The word `FILE` below stands for a real name.

![Only a count of two gives exactly one file argument here.](../../assets/illustrations/visitor-command/desk-usage-start.png)

## 2. Save `desk-usage.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fprintf(stderr, "Usage: desk-usage FILE\n");
        return EXIT_FAILURE;
    }
    printf("Chosen file: %s\n", argv[1]);
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-usage.c -o desk-usage.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-usage.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-usage.c -o desk-usage && ./desk-usage
```

Start the program without a file name this time. The usage message is deliberate. Now add `register.txt` after the program name and try again.

![The first run asks for a file. The second displays the supplied name.](../../assets/illustrations/visitor-command/desk-usage-result.png)

## 4. Read the result

C evaluates the left side of `||` first. If `argc != 2` is true, the whole condition is true, so the program skips `argv[1][0]`. When we do have one file name, the second comparison checks whether its first character is the end of the string.

`stderr` is the stream for diagnostics. `printf` sends the ordinary answer to standard output. Your terminal can show both.

## 5. Try one change

Try `Morning desk.txt` without quotes. Why do you see the usage message? Repeat with the name in quotes. The reply acknowledges a name. We haven't opened a file yet.

[Previous](02-desk-space.md) · [Next](04-desk-read.md) · [Course contents](index.md) · [Office conversation 783](../../videos/scripts/meet-umicom/783-desk-usage.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the initial index to zero and repeat the original command.
-->
