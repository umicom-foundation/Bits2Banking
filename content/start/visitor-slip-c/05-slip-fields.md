<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/05-slip-fields.md

PURPOSE:
Explain step 5 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the new read start?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The new stream opens the existing file for reading. Its initial position is the beginning.

~~~c

    FILE *in = fopen(path, "r");
    if (!in) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-5.svg)

**Does the read continue from the position reached by the writer?**

The writer has been closed. A new read stream starts at the beginning of this file. Both calls use the same path, but each successful open creates its own stream.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `FILE *in = fopen(path, "r");` in `save_score.c`.
3. Follow the file name used by each call to fopen.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both calls use the same path. The second stream starts before the first digit.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 849](../../videos/scripts/meet-umicom/849-slip-fields.md)

[Previous](04-slip-exact.md) · [Next · What does the field width limit?](06-slip-digits.md)

<!-- The original description is retained with the earlier lesson below.

Use a bounded line reader to separate the order number, the name and the quantity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I read all three fields?

Reading just the first line told us the order number. Now let’s put the name and the quantity beside it, with no stray line breaks.

## 1. Stop at each line feed

1. Save `slip_field.h` and `slip_field.c` from the setup page. Start with the function called `slip_field`.
2. Follow the first two characters, `4` and `1`. The function places them in the first two positions of the array.
3. At LF it puts a zero byte in the next position and returns `FIELD_OK`. The next call begins with the letter D.
4. Find the check for `room - 1`. There must always be space for the final zero.

![Each successful call consumes one line feed and returns the text before it.](../../assets/illustrations/visitor-slip/slip-fields-start.png)

## 2. Save `slip-fields.c`

Keep `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "slip_field.h"

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char number[32], name[32], copies[8], extra[2];
    int complete = slip_field(in, number, sizeof number) == FIELD_OK &&
                   slip_field(in, name, sizeof name) == FIELD_OK &&
                   slip_field(in, copies, sizeof copies) == FIELD_OK &&
                   slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !complete) {
        puts("Expected three complete lines");
        return 1;
    }
    printf("Number [%s]\nName   [%s]\nCopies [%s]\n", number, name, copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-fields.c slip_field.c -o slip-fields.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-fields.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-fields.c slip_field.c -o slip-fields && ./slip-fields
```

Use the same `desk41.txt`. Read the labels on the left. The numbers are still strings of characters at this point.

![Each of the three strings is enclosed in brackets on a single line.](../../assets/illustrations/visitor-slip/slip-fields-result.png)

## 4. Read the result

A space inside a name stays in the field. We reject a zero byte inside the file because it would hide the rest of a C string. We also reject a carriage return in this particular LF-only format. An unexpected fourth field, even an empty one, stops the program.

## 5. Try one change

Change `name[32]` to `name[4]` and rebuild. Can four letters and a final zero fit? Try `name[5]` next. Keep 32 for the remaining lessons.

[Previous](04-slip-exact.md) · [Next](06-slip-digits.md) · [Course contents](index.md) · [Office conversation 849](../../videos/scripts/meet-umicom/849-slip-fields.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the file name used by each call to fopen.
-->
