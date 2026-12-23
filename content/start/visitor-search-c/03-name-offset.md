<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/03-name-offset.md

PURPOSE:
Explain step 3 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a successful search return?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The pointer designates the start of the first matching sequence.

~~~c
    const char key[] = "or";
    const char *hit = strstr(text, key);
    if (!hit) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-3.svg)

**Which occurrence will I get when there are two matches?**

Start at the beginning and stop as soon as the whole key matches. The returned pointer points into the original string at the first matching position.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char *hit = strstr(text, key);` in `substring.c`.
3. Change the key to l.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first l is at index 2.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 599](../../videos/scripts/meet-umicom/599-name-offset.md)

[Previous](02-empty-search.md) · [Next · What if the case differs?](04-mark-name.md)

<!-- The original description is retained with the earlier lesson below.

Find the position of a match and show the difference between a byte offset and a place counted from one.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do the matching letters begin?

If I ask you to point at the A in `Islam Ali`, you'll probably count from one. C starts the array at zero. Let's give both answers and label them.

## 1. Put a number under each byte

1. Write `Islam Ali`. Include one box for the space.
2. Number the boxes from zero. The first six hold `Islam` and a space.
3. Put your pencil on the capital A. Its **offset** is how many bytes you've passed to reach it.
4. Count the same boxes from one. Which place is the A in now?

For this example each visible character takes one byte. We'll keep the calculation in bytes.

![In Islam Ali, A is at offset six, the seventh place when counting from one.](../../assets/illustrations/visitor-search/name-offset-start.png)

## 2. Save `name-offset.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stddef.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Islam Ali";
    const char *found = strstr(name, "Ali");
    if (found == NULL) {
        puts("No match.");
        return 0;
    }
    ptrdiff_t offset = found - name;
    printf("From the match: %s\n", found);
    printf("Byte offset: %td\n", offset);
    printf("Place from one: %td\n", offset + 1);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra name-offset.c -o name-offset.exe
$LASTEXITCODE
```

If the status is zero, enter `.\name-offset.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra name-offset.c -o name-offset && ./name-offset
```

Compare the two numbers with the labels you wrote. Then look at the first line. Why does it end just after `Ali`?

![The program prints Ali, byte offset 6 and place 7.](../../assets/illustrations/visitor-search/name-offset-result.png)

## 4. Read the result

`found` points at the A. `name` gives the address of the first letter. Because both refer to the same array, subtracting them gives the distance in elements. Each element here is a `char`, one byte. `ptrdiff_t` holds the difference, and `%td` prints it.

We check for `NULL` before the subtraction. Printing `found` with `%s` reads from that place all the way to the end of the string.

## 5. Try one change

In the call to `strstr`, use `"lam"`. Expect offset 2 and the text `lam Ali`. The search found three letters, but printing from the pointer also showed the rest. Now try `"Sam"` and check that no position is printed.

[Previous](02-empty-search.md) · [Next](04-mark-name.md) · [Course contents](index.md) · [Office conversation 599](../../videos/scripts/meet-umicom/599-name-offset.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the key to l.
-->
