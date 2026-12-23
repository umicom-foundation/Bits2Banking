<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/08-broken-pair.md

PURPOSE:
Explain step 8 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we restore the previous score?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The original second row is still available in saved.

~~~c
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-8.svg)

**Where should the restoration go if I want to see it?**

Put it after the edit and before the first print in the loop. The copy still holds the original values. An assignment after the loop would come too late to change the lines already printed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Saved: %d\n", saved.value);` in `score_rows.c`.
3. Before the loop add a[1] = saved; in your copy.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second printed score returns to 73.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 580](../../videos/scripts/meet-umicom/580-broken-pair.md)

[Previous](07-ticket-edit.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a clean end between requests from a missing or unterminated quantity with a repeatable file exercise.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the input stops after the name?

Sara sends a short list to the desk. The first request is complete. The last line has a name. Is that a list of one visitor or two?

## 1. Mark the ends of the lines

1. Look at `"Islam\n2\nSara\n"`. Each `\n` finishes one line. The first two lines form a pair.
2. The third line starts a new pair. We still need Sara's quantity.
3. Imagine the file ends just after the digit `3`, without a final newline. The digit is present, but our desk requires an end marker for each answer.

We'll try all three endings without having to type an end-of-file key.

![Two complete lines are followed by either nothing, a name alone, or a name and a digit without a final newline.](../../assets/illustrations/visitor-rows/broken-pair-start.png)

## 2. Save `broken-pair.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "request.h"

static int check(const char *label, const char *text,
                 enum RequestResult expected)
{
    FILE *input = tmpfile();
    if (!input) {
        perror("tmpfile");
        return 0;
    }
    if (fputs(text, input) == EOF || fseek(input, 0, SEEK_SET) != 0) {
        puts("Could not prepare the sample.");
        fclose(input);
        return 0;
    }

    struct Request last = {0};
    enum RequestResult first = read_request(input, NULL, &last);
    enum RequestResult next = read_request(input, NULL, &last);
    int ok = first == READY && next == expected &&
             strcmp(last.name, "Islam") == 0 && last.copies == 2;
    if (fclose(input) != 0) {
        puts("Could not close the sample.");
        return 0;
    }
    printf("%s: %s\n", label, ok ? "as expected" : "check again");
    return ok;
}

int main(void)
{
    int passed = check("Clean end", "Islam\n2\n", NO_MORE);
    passed += check("No quantity", "Islam\n2\nSara\n", BAD_COUNT);
    passed += check("No final newline", "Islam\n2\nSara\n3", BAD_COUNT);
    printf("%d of 3 checks agree\n", passed);
    return passed == 3 ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra broken-pair.c request.c answer.c copies.c -o broken-pair.exe
$LASTEXITCODE
```

If the status is zero, enter `.\broken-pair.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra broken-pair.c request.c answer.c copies.c -o broken-pair && ./broken-pair
```

Run without typing anything. Each call to `check` prepares a temporary file containing the exact characters shown. If your system refuses to create a temporary file, read the message after `tmpfile` and check that your account can use its temporary folder.

![The expected result shows three checks agreeing, including both rejected second requests.](../../assets/illustrations/visitor-rows/broken-pair-result.png)

## 4. Read the result

`fseek` returns the file position to the beginning before we read. Passing `NULL` for the prompts keeps the example quiet. The first read should put Islam and 2 in `last`. The next one must say why it stopped and leave that request intact. `fclose` releases the temporary file.

A file can legitimately end without a newline. This particular desk requires one so a cut-off quantity can't be mistaken for a finished answer.

## 5. Try one change

In the last call, add `\n` just after `3` inside the string. Run again. Expect `2 of 3 checks agree`. The second request is complete now and replaces Islam. To check a successful replacement you'd need to expect `READY`, Sara and 3. Restore the original sample before continuing.

[Previous](07-ticket-edit.md) · [Course contents](index.md) · [Office conversation 580](../../videos/scripts/meet-umicom/580-broken-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Before the loop add a[1] = saved; in your copy.
-->
