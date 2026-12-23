<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/06-reload-list.md

PURPOSE:
Explain step 6 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the count restart for each character?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The variable is created before the loop.

~~~c
        case ',':
            ++marks;
            puts("Punctuation");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-6.svg)

**Where should I look to see whether the total survives?**

Find the declaration of marks. It runs once before the loop. The next punctuation character adds to the existing count because the declaration isn’t repeated on each pass.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `++marks;` in `classify_character.c`.
3. Use the string HI!! for a second run.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The final count is 2.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 594](../../videos/scripts/meet-umicom/594-reload-list.md)

[Previous](05-ticket-number.md) · [Next · Which statement does break leave?](07-check-commands.md)

<!-- The original description is retained with the earlier lesson below.

Ask for a replacement filename at the terminal and show the retained list after acceptance or refusal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a replacement without restarting

Yesterday's list is open on screen. Someone has saved a new file in the same folder. How can we try it without losing the current requests if there's a problem?

## 1. Decide what to keep

1. Use the original `visitors.txt` and the practice file `morning list.txt` with its deliberate `3x`.
2. Read the replacement filename from the keyboard. This is a whole line, so the space between the words is part of the filename.
3. Give the existing desk to [the loader](../visitor-files-c/00-practice.md#deskc). Check its return value before announcing that the list changed.

Use only the plain local practice files you created.

![A name passed as a shell argument needs quotes. A filename at a line prompt is typed without surrounding quotes.](../../assets/illustrations/visitor-menu/reload-list-start.png)

## 2. Save `reload-list.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk current = {0};
    if (!load_desk("visitors.txt", &current)) {
        return 1;
    }
    char filename[64];
    puts("Replacement filename? Enter keeps this list.");
    enum Answer result = read_answer(stdin, filename, sizeof filename);
    if (result != COMPLETE) {
        puts("No complete reply.");
        return 1;
    }
    int failed = 0;
    if (filename[0]) {
        if (load_desk(filename, &current)) {
            puts("Replacement accepted.");
        } else {
            puts("Keeping the current list.");
            failed = 1;
        }
    }
    for (size_t i = 0; i < current.used; ++i) {
        printf("%s / %d\n", current.rows[i].name, current.rows[i].copies);
    }
    return failed;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reload-list.c desk.c request.c answer.c copies.c -o reload-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reload-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reload-list.c desk.c request.c answer.c copies.c -o reload-list && ./reload-list
```

Type `morning list.txt` at the program's question. Leave off the quotation marks. Press Enter.

![Line 4 fails the quantity check. The program still shows Islam Ali and Sara from the current list.](../../assets/illustrations/visitor-menu/reload-list-result.png)

## 4. Read the result

When the shell starts a program it interprets quotation marks around an argument. Once this program asks for a filename, `read_answer` reads the characters you type, including any quotation marks. Those extra characters would change the name passed to `fopen`.

The first load creates the current list. The second load uses its own draft. This is why the program can print both original entries after rejecting the replacement.

## 5. Try one change

Create a separate file named `later.txt` containing `Adam` on line one and `1` on line two. Finish each line with Enter and save. Try that filename at the prompt. You should now see just Adam. Start again and press Enter with no filename to keep the original two entries.

[Previous](05-ticket-number.md) · [Next](07-check-commands.md) · [Course contents](index.md) · [Office conversation 594](../../videos/scripts/meet-umicom/594-reload-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use the string HI!! for a second run.
-->
