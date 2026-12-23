<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/01-start-of-name.md

PURPOSE:
Explain step 1 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes an equal range?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Equal elements sit next to each other in a sorted sequence.

~~~c
{
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-1.svg)

**Do I need to scan the entire array to locate all the copies?**

Sorting puts equal values side by side. Find where the group starts, then continue only while values still match and you remain inside the array.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const int a[] = {33, 72, 72, 73};` in `lower_bound.c`.
3. Mark the two positions holding 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

They occupy indices 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 645](../../videos/scripts/meet-umicom/645-start-of-name.md)

[Set up the program](00-practice.md) · [Next · Is the first match we inspect the leftmost one?](02-prefix-width.md)

<!-- The original description is retained with the earlier lesson below.

Compare an entire name, its first few bytes and a match anywhere using the same question.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What counts as the beginning of a name?

Last time you typed `Ali` and the visitor directory said there was no exact match. Suppose you were halfway through typing `Alina`. Which names would you like to see while you type?

A **prefix** is the part at the beginning. In `Alina Noor`, the first three letters are `Ali`. In `Islam Ali`, those same letters appear at the end.

## 1. Put your finger on the first letter

1. Read the name on each line. Keep your finger at the left edge.
2. Look for an A, then an l, then an i. Keep the capital A for this exercise.
3. If all three agree, you have a prefix match. You can stop there, even if the name continues.
4. Predict what happens for the short name `Al`. We still need the i.

![Ali begins both Ali and Alina Noor. In Islam Ali the same letters start after the space. Al is too short.](../../assets/illustrations/visitor-prefix/start-of-name-start.png)

## 2. Save `start-of-name.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"Ali", "Alina Noor", "Islam Ali", "Al"};
    const char *question = "Ali";
    size_t width = strlen(question);

    puts("Name / exact / prefix / anywhere");
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        const char *name = names[i];
        printf("%s / %s / %s / %s\n", name,
               strcmp(name, question) == 0 ? "yes" : "no",
               strncmp(name, question, width) == 0 ? "yes" : "no",
               strstr(name, question) ? "yes" : "no");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra start-of-name.c -o start-of-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\start-of-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra start-of-name.c -o start-of-name && ./start-of-name
```

Run the program once. There is nothing to type at a prompt yet. Follow the line for `Islam Ali` from left to right. Which column says yes?

![Only Ali matches exactly. Ali and Alina Noor start with Ali. Islam Ali also contains the letters.](../../assets/illustrations/visitor-prefix/start-of-name-result.png)

## 4. Read the result

`strcmp` compares the complete strings. `strncmp` compares at most the number of bytes you give it. It stops earlier if a string ends. `strstr` looks for a sequence anywhere in the name.

`strlen("Ali")` gives three. For these English letters each character uses one byte. In UTF-8 some characters need more. We're comparing bytes from complete strings here.

## 5. Try one change

Change `question` to `"Al"`. Save the file and compile again. The last line should now say yes in all three columns. Which answer changes if you type `"al"` in lowercase instead?

[Previous](00-practice.md) · [Next](02-prefix-width.md) · [Course contents](index.md) · [Office conversation 645](../../videos/scripts/meet-umicom/645-start-of-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Mark the two positions holding 72.
-->
