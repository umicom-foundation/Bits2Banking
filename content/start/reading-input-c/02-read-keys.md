<!--
Umicom Bits2Banking
File: content/start/reading-input-c/02-read-keys.md

PURPOSE:
Explain step 2 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the first prompt say 1?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 16

The counter starts at zero. Adding one for display gives the question a number without changing its storage position.

~~~c
        char line[64];
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-2.svg)

**Will adding one move me to the next space?**

Read the expression again. It supplies a value to printf. There’s no assignment to count here. After the call, count is still zero and the next free position is still zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Score %zu: ", count + 1);` in `read_scores.c`.
3. Compare the first prompt with the initial count.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The screen says Score 1 while the count is zero.

**And when I see Score 2, which space should I be looking at?**

One answer has been accepted. The next free position is `scores[1]`. Only the displayed question adds one to that count.

~~~text
count = 1      prompt = Score 2      next = scores[1]
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 558](../../videos/scripts/meet-umicom/558-read-keys.md)

[Previous](01-name-preview.md) · [Next · How can I see the question before typing?](03-badge-word.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a character read from a whole line and keep EOF separate from ordinary input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does pressing Enter leave behind?

At reception the desk is called `B`. Adam types that one letter and presses Enter. The program reads twice. Does it have to wait for Adam to type another letter?

## 1. Trace the input on paper

Draw two boxes. Put `B` in the first and `\n` in the second. In these examples `\n` is how C writes a newline. You supply it by pressing Enter.

![The first call takes B. The next call can take the newline.](../../assets/illustrations/visitor-input/read-keys-start.png)

## 2. Save `read-keys.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    puts("Type B and press Enter.");
    for (int step = 1; step <= 2; ++step) {
        int ch = getchar();
        if (ch == EOF) {
            if (ferror(stdin)) {
                puts("Input error.");
                return 1;
            }
            puts("Input ended.");
            return 0;
        }
        if (ch == '\n') {
            printf("Read %d: newline\n", step);
        } else {
            printf("Read %d: %c\n", step, ch);
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra read-keys.c -o read-keys.exe
$LASTEXITCODE
```

If the status is zero, enter `.\read-keys.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra read-keys.c -o read-keys && ./read-keys
```

Type `B` and press Enter **once**. See whether both lines appear before you touch the keyboard again.

![Typing B and pressing Enter produces Read 1: B and Read 2: newline.](../../assets/illustrations/visitor-input/read-keys-result.png)

## 4. Read the result

`getchar()` reads the next input byte. It returns an `int` so we can check the special result `EOF` before using the byte as a character. `ferror` tells us if a read error occurred. On a normal short line, each call consumes one byte.

The comparison `ch == '\n'` asks whether the byte is a newline. A character in single quotes represents a value. The word `newline` in the output is our own description of that value.

## 5. Try one change

Run again and type `BC` before pressing Enter. The second reply changes to `Read 2: C`. What happened to Enter? The newline is still waiting when this particular program finishes after two reads.

[Previous](01-name-preview.md) · [Next](03-badge-word.md) · [Course contents](index.md) · [Office conversation 558](../../videos/scripts/meet-umicom/558-read-keys.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the first prompt with the initial count.
-->
