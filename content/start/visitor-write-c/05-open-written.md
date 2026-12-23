<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/05-open-written.md

PURPOSE:
Explain step 5 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens after a successful read?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Each loop iteration writes exactly the byte it read. A write failure stops the copy.

~~~c
    while ((ch = fgetc(src)) != EOF) {
        if (fputc(ch, dst) == EOF) return 0;
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-5.svg)

**How does the loop know whether to read the next byte?**

Each successful read leads to a write. If the write reports failure, the function returns immediately. Only after a successful write do we go back to ask for another byte.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fputc(ch, dst) == EOF) return 0;` in `copy_bytes.c`.
3. Restore the offset. Write down ch during the first three iterations.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The sequence is H, I and !. No EOF marker is written.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 761](../../videos/scripts/meet-umicom/761-open-written.md)

[Previous](04-copy-whole-list.md) · [Next · Can EOF mean a failed read?](06-copy-order.md)

<!-- The original description is retained with the earlier lesson below.

Check the complete parsed contents of a file against the original list including the entry order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read back the file and compare every request

Nine lines can hold three wrong requests just as easily as three correct ones. Let's reopen the file with the same reader the desk will use tomorrow.

## 1. Find the file from the previous exercise

Use [the three-request program](04-copy-whole-list.md) to create `desk-copy.txt` if you haven't done so. Don't create a new copy if you already have the original one. Open it in your editor and check that Nura's quantity is 2.

![Each original reference, spelling and quantity must match the corresponding entry in the reopened file.](../../assets/illustrations/visitor-write/open-written-start.png)

## 2. Save `open-written.c`

Keep `register_copy.c` and `register_copy.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"
#include "register_copy.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0137", {"Sam Lee", 4}},
                    {"R-0801", {"Nura", 2}},
                    {"R-0042", {"Sam Li", 1}}},
        .used = 3
    };
    struct Register copy;
    struct Report r = load_register("desk-copy.txt", &copy);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    printf("Read back: %zu\n", copy.used);
    if (!same_register(&list, &copy)) {
        puts("The requests differ.");
        return 1;
    }
    puts("All requests agree in order.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra open-written.c register_copy.c register_file.c reference.c request.c copies.c answer.c -o open-written.exe
$LASTEXITCODE
```

If the status is zero, enter `.\open-written.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra open-written.c register_copy.c register_file.c reference.c request.c copies.c answer.c -o open-written && ./open-written
```

The program doesn't create anything. If it reports an opening problem, make sure you're in the same folder as the earlier program.

![The program reads back three requests and reports that they agree in order.](../../assets/illustrations/visitor-write/open-written-result.png)

## 4. Read the result

`load_register` checks the format. `same_register` asks another question. Did we get back the requests we expected, in the same order?

The comparison is about the fields. For example, a quantity written as `02` and a quantity written as `2` both become the integer 2. This check is not a byte-by-byte file comparison.

## 5. Try one change

Leave the saved file alone. In the program change the expected quantity for Nura to 3, compile and run again. The file still has three requests and the format still passes. You should now see `The requests differ.` Restore the expected 2.

[Previous](04-copy-whole-list.md) · [Next](06-copy-order.md) · [Course contents](index.md) · [Office conversation 761](../../videos/scripts/meet-umicom/761-open-written.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the offset. Write down ch during the first three iterations.
-->
