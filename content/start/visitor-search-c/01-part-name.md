<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/01-part-name.md

PURPOSE:
Explain step 1 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which bytes count towards the position?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Spaces and punctuation occupy positions too.

~~~c
{
    const char text[] = "hello, world";
    const char key[] = "or";
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-1.svg)

**Do I count the comma and space as well?**

Give the comma position five and the space position six. The next character is w at seven. In this example every displayed character occupies one byte.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char text[] = "hello, world";` in `substring.c`.
3. Number the characters from zero.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The w has index 7.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 597](../../videos/scripts/meet-umicom/597-part-name.md)

[Set up the program](00-practice.md) · [Next · What makes a substring?](02-empty-search.md)

<!-- The original description is retained with the earlier lesson below.

Compare a whole name with a short piece of text and explain why the answers differ.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a name when you remember only part of it

“I remember Ali. Did I put my first name on the request as well?”

Suppose the name on the badge is `Islam Ali`. In the [visitor menu](../visitor-menu-c/08-visitor-menu.md), typing `Ali` gave us no match. Look at the name again. Can you see all three letters together?

## 1. Ask two questions

1. Write `Islam Ali` on a piece of paper. Write `Ali` underneath.
2. Are both lines exactly the same? No. In C, `strcmp` gives zero only when the two strings are equal.
3. Can you underline the second line somewhere in the first? Yes. This shorter piece of text is called a **substring**.
4. Look for `strstr` in the program. Give it the longer string first and the text you want to find second.

The two names are already in the listing. We'll add a keyboard question in the next exercise.

![Islam Ali differs from Ali as a complete name but contains those three letters in order.](../../assets/illustrations/visitor-search/part-name-start.png)

## 2. Save `part-name.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Islam Ali";
    const char part[] = "Ali";

    printf("Badge: %s\n", name);
    printf("Look for: %s\n", part);
    printf("Whole name: %s\n", strcmp(name, part) == 0 ? "yes" : "no");
    printf("Contains: %s\n", strstr(name, part) != NULL ? "yes" : "no");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra part-name.c -o part-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\part-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra part-name.c -o part-name && ./part-name
```

Wait for four lines of output. The program has both strings already, so there's nothing to type after it starts.

![The whole-name answer is no and the contains answer is yes.](../../assets/illustrations/visitor-search/part-name-result.png)

## 4. Read the result

`strstr` returns a pointer to the first place the letters were found together. If it can't find them, it returns `NULL`. The program tests that result before choosing a word to print.

Read `condition ? "yes" : "no"` from left to right. When the condition is true, use the first word. Otherwise use the second.

## 5. Try one change

Change only `part` to `Islam Ali` and build again. Both answers should be yes. Try `Ail` next. The same three letters are there, but their order has changed. Both answers should be no. Finish by trying `ali`. Keep that result for the lesson on capital letters.

[Previous](00-practice.md) · [Next](02-empty-search.md) · [Course contents](index.md) · [Office conversation 597](../../videos/scripts/meet-umicom/597-part-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Number the characters from zero.
-->
