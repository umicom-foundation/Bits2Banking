<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/08-visitor-menu.md

PURPOSE:
Explain step 8 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens with an empty string?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The condition fails at index zero. The initial counter is still available.

~~~c
    }
    printf("Marks: %u\n", marks);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-8.svg)

**Does an empty string have a first element?**

The array still contains the terminating zero. The first comparison sees it immediately. No branch runs, and the final print uses the initial value of the counter.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Marks: %u\n", marks);` in `classify_character.c`.
3. Use an empty string as the input.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only Marks with value zero appears.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 596](../../videos/scripts/meet-umicom/596-visitor-menu.md)

[Previous](07-check-commands.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect keyboard commands, name searches and a checked reload in a complete C terminal program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run a visitor desk that stays open

Islam needs to check a request. Sara has just saved a second list. Instead of closing the program between the two jobs, let's leave a menu on the screen.

## 1. Read the menu before the code

- `l` lists the current requests. That's a lower-case letter L.
- `n` asks for a full name. Press Enter alone to cancel that question.
- `r` reads `visitors.txt` again. If the file contains a mistake, the current list stays available.
- `q` closes the desk.

A function called `search` handles a single name. It returns one of three outcomes so that the menu knows whether to ask again, finish normally or report a read problem.

![The desk loads once, asks for a command, then either returns to the choices or exits.](../../assets/illustrations/visitor-menu/visitor-menu-start.png)

## 2. Save `visitor-menu.c`

Keep `menu.c` and `menu.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk.h"
#include "menu.h"

enum SearchResult { BACK, FINISH, SEARCH_ERROR };

static enum SearchResult search(const struct Desk *desk)
{
    char name[32];
    puts("Name? Enter cancels.");
    enum Answer result = read_answer(stdin, name, sizeof name);
    if (result == END_OF_INPUT) {
        return FINISH;
    }
    if (result == IO_FAILURE || result == UNFINISHED) {
        return SEARCH_ERROR;
    }
    if (result != COMPLETE) {
        puts("Use a complete name of up to 31 bytes.");
        return BACK;
    }
    if (!name[0]) {
        return BACK;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk->used; ++i) {
        if (strcmp(desk->rows[i].name, name) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk->rows[i].copies);
            ++matches;
        }
    }
    if (!matches) {
        puts("No match.");
    }
    return BACK;
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    for (;;) {
        puts("List (l)  Name (n)  Reload (r)  Quit (q)");
        switch (read_choice(stdin)) {
        case SHOW_LIST:
            for (size_t i = 0; i < desk.used; ++i) {
                printf("%zu. %s / %d\n", i + 1, desk.rows[i].name,
                       desk.rows[i].copies);
            }
            break;
        case FIND_NAME: {
            enum SearchResult result = search(&desk);
            if (result == FINISH) {
                return 0;
            }
            if (result == SEARCH_ERROR) {
                puts("The name could not be read.");
                return 1;
            }
            break;
        }
        case RELOAD:
            puts(load_desk("visitors.txt", &desk)
                 ? "List reloaded." : "Kept the current list.");
            break;
        case RETRY:
            puts("Choose one letter from the menu.");
            break;
        case QUIT:
        case INPUT_ENDED:
            return 0;
        case FAILED:
            puts("The command could not be read.");
            return 1;
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra visitor-menu.c menu.c desk.c request.c answer.c copies.c -o visitor-menu.exe
$LASTEXITCODE
```

If the status is zero, enter `.\visitor-menu.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra visitor-menu.c menu.c desk.c request.c answer.c copies.c -o visitor-menu && ./visitor-menu
```

Start with the unmodified four-line practice list. Enter `n`, `Sara`, then `q` when the menu returns. Press Enter after each.

![The program finds Sara on ticket 2 and returns to the menu. A q returns to PowerShell.](../../assets/illustrations/visitor-menu/visitor-menu-result.png)

## 4. Read the result

The menu owns the desk. The search only needs to read it, so its parameter points to a `const struct Desk`. The reload choice may replace the desk and therefore uses a writable pointer. The braces around `FIND_NAME` keep the local result inside that case.

The program doesn't save changes or send requests to a printer. It reads a local list. Ticket numbers follow the current order in that file.

## 5. Try one change

1. Run the program again. Type `l`. Check both quantities.
2. Type `n` and press Enter at the blank name question. The menu should reappear.
3. Type `nq`. You should get a reminder. Type `l` to check that the program is still running.
4. With only the practice file open in your editor, change the last `3` to `3x` and save. Type `r` in the program, then `l`. Sara should still have three copies.
5. Correct the last line to `4`, keep the final newline and save. Type `r` and `l` again. The new list should show four copies. Finish with `q`. Restore the practice file to its original `3`.

[Previous](07-check-commands.md) · [Course contents](index.md) · [Office conversation 596](../../videos/scripts/meet-umicom/596-visitor-menu.md)

## Can I look up just the surname?

Try this with the original two entries in `visitors.txt`. Before changing the program, compare two questions.

1. Choose `n`. Enter `Islam Ali`. Expect ticket 1 and two copies.
2. Choose `n` again. Enter just `Ali`. The program should say `No match.`
3. Choose `l`. The full name should still be there. Press `q` to finish.

![The word Ali occurs at the end of Islam Ali. The two strings have different lengths.](../../assets/illustrations/visitor-search/part-name-start.png)

The search in `visitor-menu.c` uses `strcmp`. It asks for the entire name, so it can return an empty result even when the letters are on the screen. Keep this program for exact searches. In [the next exercise](../visitor-search-c/01-part-name.md), use a separate program to ask whether a name contains the text you typed.

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use an empty string as the input.
-->
