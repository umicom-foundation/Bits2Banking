<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/06-choose-list.md

PURPOSE:
Explain step 6 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the final newline is missing?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

This reader requires a newline in each successful read.

~~~c
        char *end = strchr(text, '\n');
        if (!end) { ok = 0; break; }
        *end = '\0';
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-6.svg)

**Could the last word still be in the buffer?**

Yes. A read can succeed with text just before the end of the file. The separate search for a newline enforces the rule we chose for this exercise. C itself permits a shorter final read.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!end) { ok = 0; break; }` in `text_fields.c`.
3. Remove the newline after BYE! only.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first line prints. The second stops the loop with failure.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 586](../../videos/scripts/meet-umicom/586-choose-list.md)

[Previous](05-locate-answer.md) · [Next · Why measure after trimming?](07-keep-list.md)

<!-- The original description is retained with the earlier lesson below.

Accept one filename as a command-line argument and keep a name containing spaces together.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a filename when you run the program

We've been changing the source and compiling again just to read a different file. Let's give the program the filename when we start it.

## 1. Count the words the program receives

For these commands, `argc` counts the program name as well as any extra arguments. `argv` is the list of strings that holds them. Its first position is zero.

1. Run the program by itself. We'll show a short reminder if the filename is missing.
2. Add `visitors.txt`. This gives us one extra argument.
3. Try `"morning list.txt"` with the quotation marks. The shell keeps the two words together.

This exercise shows the first complete line only. Use your own practice files.

![Without quotes morning and list.txt are two arguments. With quotes the shell sends one filename.](../../assets/illustrations/visitor-files/choose-list-start.png)

## 2. Save `choose-list.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Give one filename. Quote a name containing spaces.");
        return 1;
    }
    FILE *list = fopen(argv[1], "r");
    if (!list) {
        perror(argv[1]);
        return 1;
    }
    char line[64];
    enum Answer status = read_answer(list, line, sizeof line);
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    if (status != COMPLETE) {
        puts("Could not read a complete first line.");
        return 1;
    }
    printf("File: %s\nFirst line: [%s]\n", argv[1], line);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra choose-list.c answer.c -o choose-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\choose-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra choose-list.c answer.c -o choose-list && ./choose-list
```

The first run above should show the reminder. With the compiler step finished, run each of these commands on a separate line.

**PowerShell**

```powershell
.\choose-list.exe visitors.txt
.\choose-list.exe morning list.txt
.\choose-list.exe "morning list.txt"
```

**Bash**

```bash
./choose-list visitors.txt
./choose-list morning list.txt
./choose-list "morning list.txt"
```

The middle command deliberately supplies two arguments. The program refuses them.

![The first command omits quotes and gets the reminder. The second reads Islam Ali from morning list.txt.](../../assets/illustrations/visitor-files/choose-list-result.png)

## 4. Read the result

We check `argc` before using `argv[1]`. A missing argument reaches the reminder straight away. A correctly quoted filename reaches `fopen`. You won't see quotation marks in the printed filename because the shell has already dealt with them.

Both files start with Islam Ali. The second file still contains `3x` further down. Reading one line doesn't check the rest of the list.

## 5. Try one change

Try a quoted filename for a practice file that doesn't exist. Compare the system's message with the program's reminder. Which one means the count was right and the file couldn't be opened?

[Previous](05-locate-answer.md) · [Next](07-keep-list.md) · [Course contents](index.md) · [Office conversation 586](../../videos/scripts/meet-umicom/586-choose-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Remove the newline after BYE! only.
-->
