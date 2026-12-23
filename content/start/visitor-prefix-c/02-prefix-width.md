<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/02-prefix-width.md

PURPOSE:
Explain step 2 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the first match we inspect the leftmost one?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

An ordinary binary search can stop at any equal value.

~~~c
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
    size_t n = sizeof a / sizeof a[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-2.svg)

**Can we return as soon as we see seventy-two?**

If we only needed any occurrence, yes. We want the first one. Look immediately to the left of the first position examined. That’s why the search has more work to do.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const int key = 72;` in `lower_bound.c`.
3. Calculate the first probe for four elements.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 2 is a match but has an equal predecessor.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 646](../../videos/scripts/meet-umicom/646-prefix-width.md)

[Previous](01-start-of-name.md) · [Next · Why continue after seeing an equal value?](03-scan-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Choose the length of the typed prefix and explain why the end marker changes the result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many letters should we compare?

Two lines of C look almost the same. One lets `Ali` find `Alina`. The other turns the suggestion down. The difference is one byte.

## 1. Locate the end of the question

1. Write `Ali` on one line and `Alina` underneath. Line up the first letters.
2. Immediately after each name draw a box marked zero. C uses a zero byte to mark the end of a string.
3. Count three places across both lines. Now look in the fourth place. What meets the zero in the shorter line?
4. Find `strlen` and `sizeof` below. This time `question` is a character array whose size the compiler can see.

![The fourth byte of the question is zero. Alina has the letter n at that same position.](../../assets/illustrations/visitor-prefix/prefix-width-start.png)

## 2. Save `prefix-width.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char question[] = "Ali";
    const char name[] = "Alina";
    size_t typed = strlen(question);
    size_t storage = sizeof question;

    printf("Text: %zu bytes\n", typed);
    printf("Array: %zu bytes\n", storage);
    printf("Compare %zu: %s\n", typed,
           strncmp(name, question, typed) == 0 ? "match" : "different");
    printf("Compare %zu: %s\n", storage,
           strncmp(name, question, storage) == 0 ? "match" : "different");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra prefix-width.c -o prefix-width.exe
$LASTEXITCODE
```

If the status is zero, enter `.\prefix-width.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra prefix-width.c -o prefix-width && ./prefix-width
```

Read the two sizes before looking at the comparison results. Check the last result against the highlighted fourth position.

![PowerShell shows three text bytes and four array bytes. Comparing three gives a match and comparing four gives different.](../../assets/illustrations/visitor-prefix/prefix-width-result.png)

## 4. Read the result

For this array the compiler set aside space for the three letters and their final zero. `strlen` counts the bytes before that zero. `sizeof question` measures the whole array.

If you pass the array to a function as `const char *question`, `sizeof question` inside that function measures a pointer. You can't recover the typed length from the size of that pointer.

## 5. Try one change

Replace `const char question[]` with `const char question[12]`. Leave the initial text as `"Ali"`. Predict both sizes. The text is still three bytes long. The second comparison still stops at the fourth position, even though its limit is now twelve.

[Previous](01-start-of-name.md) · [Next](03-scan-prefix.md) · [Course contents](index.md) · [Office conversation 646](../../videos/scripts/meet-umicom/646-prefix-width.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Calculate the first probe for four elements.
-->
