<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/05-desk-lines.md

PURPOSE:
Explain step 5 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to spaces inside quotes?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The shell can group text into one argument. Quotes used for grouping are removed before the program runs.

~~~c
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-5.svg)

**Will the quotation marks appear inside the argument?**

The shell uses those quotes to keep the space in a single argument. In this example the quotes themselves are removed. Check how many result lines you get.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char *s = argv[i];` in `show_arguments.c`.
3. Use 'hello, world' as one quoted argument.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The brackets contain both words and the space. The program reports 12 bytes for this ASCII text.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 785](../../videos/scripts/meet-umicom/785-desk-lines.md)

[Previous](04-desk-read.md) · [Next · What do the square brackets reveal?](06-desk-many.md)

<!-- The original description is retained with the earlier lesson below.

Give the file name and the relevant line numbers for a rejected register.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line needs attention?

The message “Repeated reference” tells Islam what happened. It doesn't tell her where to look. Give her the file name and both line numbers.

## 1. Check the practice copy

1. Open `repeat.txt` in your editor. Read the references on lines 1, 4 and 7.
2. On lines 1 and 7 you should have `R-0042`. Keep that deliberate mistake for the exercise.
3. In a report, `line` is where the reader noticed the problem. `earlier` is where it first saw that same reference. A zero in either field means there is no corresponding line to print.

![The identifier on line seven repeats line one. Report the two line numbers together.](../../assets/illustrations/visitor-command/desk-lines-start.png)

## 2. Save `desk-lines.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Usage: desk-lines FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status == REGISTER_OK) {
        printf("%s: %zu requests\n", argv[1], list.used);
        return EXIT_SUCCESS;
    }
    fprintf(stderr, "%s", argv[1]);
    if (r.earlier && r.line) {
        fprintf(stderr, ", lines %zu and %zu", r.earlier, r.line);
    } else if (r.line) {
        fprintf(stderr, ", line %zu", r.line);
    }
    fprintf(stderr, ": %s\n", register_message(r.status));
    return EXIT_FAILURE;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-lines.c register_file.c reference.c request.c copies.c answer.c -o desk-lines.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-lines.exe repeat.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-lines.c register_file.c reference.c request.c copies.c answer.c -o desk-lines && ./desk-lines repeat.txt
```

The first file should be refused. Run the program again with `short.txt` instead. This time there is only one line to look for.

![repeat.txt repeats the reference at lines one and seven. short.txt needs a quantity on line nine.](../../assets/illustrations/visitor-command/desk-lines-result.png)

## 4. Read the result

The first `fprintf` starts the message without a line break. The middle part adds two numbers, one number or nothing. The last call prints the explanation and ends the line.

`short.txt` contains eight complete lines. The report names line 9 because that is where the reader expected a quantity.

## 5. Try one change

Try a name that isn't present in the folder. You should see the file name and the reason it could not be read. You should never see “line 0”. Which branch prevents it?

[Previous](04-desk-read.md) · [Next](06-desk-many.md) · [Course contents](index.md) · [Office conversation 785](../../videos/scripts/meet-umicom/785-desk-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use 'hello, world' as one quoted argument.
-->
