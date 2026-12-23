<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/02-desk-space.md

PURPOSE:
Explain step 2 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why subtract one?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The name used to launch the program occupies slot zero. We are counting the following entries.

~~~c
{
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-2.svg)

**Why does the number on screen differ from the value in main?**

We’re reporting how many arguments the user supplied after the program name. Starting with the count passed into main, leave out the first entry in this invocation.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Arguments: %d\n", argc - 1);` in `show_arguments.c`.
3. Try just 'HI!' as the argument.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The count is one even though argc is two.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 782](../../videos/scripts/meet-umicom/782-desk-space.md)

[Previous](01-desk-words.md) · [Next · How can I see the program name?](03-desk-usage.md)

<!-- The original description is retained with the earlier lesson below.

Compare an unquoted pair of words with one quoted argument.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a file name with spaces together

Islam calls her copy `Morning desk.txt`. To us that looks like one name. How many strings will your terminal pass to the program?

## 1. Make the boundary visible

1. Read `Morning desk.txt` without quotation marks. In this command the space separates two arguments.
2. Put straight double quotation marks around the whole name. The space now belongs to the name.
3. We will print square brackets around each received argument. Those brackets are part of our display. You don't type them.

![Without quotes two strings arrive. With double quotes a single name containing a space arrives.](../../assets/illustrations/visitor-command/desk-space-start.png)

## 2. Save `desk-space.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    for (int i = 1; i < argc; ++i) {
        printf("[%s]\n", argv[i]);
    }
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-space.c -o desk-space.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-space.exe Morning desk.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-space.c -o desk-space && ./desk-space Morning desk.txt
```

The first run leaves the quotes off. Next, in PowerShell type `.\desk-space.exe "Morning desk.txt"`. In Bash type `./desk-space "Morning desk.txt"`. Compare the number of pairs of brackets.

![The first run prints Morning and desk.txt separately. The second prints both together.](../../assets/illustrations/visitor-command/desk-space-result.png)

## 4. Read the result

We compiled the program once. Both commands ran the same executable. The quotes told the command interpreter to keep the two words together. The program received the space without the surrounding quotes.

## 5. Try one change

Add `later.txt` after the closing quote with a space in between. Expect two lines. If you see three, have a look at the opening and closing marks. Make sure both are straight double quotes.

[Previous](01-desk-words.md) · [Next](03-desk-usage.md) · [Course contents](index.md) · [Office conversation 782](../../videos/scripts/meet-umicom/782-desk-space.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try just 'HI!' as the argument.
-->
