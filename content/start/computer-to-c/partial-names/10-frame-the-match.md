<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/10-frame-the-match.md

PURPOSE:
Separate the text before, inside and after a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put brackets around a match

**Can we show where the letters were found?**

## 1. Divide the word into three parts

Write `average` and circle `ver`. Read what's before the circle, what's inside it and what's left at the end. We'll print those parts in that order, adding the two brackets as we go.

![Split at the match. Match       ver](../../../assets/illustrations/c-workshop/score-series/fragment-10-trace.svg)

## 2. Read `frame-name.c`

Save [frame-name.c](../../../labs/native/score-series/frame-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "average";
    const char key[] = "ver";
    const char *hit = strstr(name, key);
    if (hit == NULL)
        return 1;
    size_t left = (size_t)(hit - name);
    fwrite(name, 1, left, stdout);
    printf("[%s]%s\n", key, hit + strlen(key));
    return 0;
}
```

The distance from `name` to `hit` gives the number of bytes before the match. `fwrite` prints just those bytes. Adding the length of the key to `hit` moves the pointer to the start of the remaining text.

## 3. Build and check the result

Choose one terminal in the folder containing `frame-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra frame-name.c -o frame-name.exe
.\frame-name.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra frame-name.c -o frame-name
./frame-name
echo $?
```

**Expected result**

![Keep the whole name visible. a\[ver\]age](../../../assets/illustrations/c-workshop/score-series/fragment-10-result.svg)

You should see `a[ver]age`. If the last part starts with the r, check the expression that moves past the match. Add the entire length of the key.

**Try it yourself.** Try `ave`, then `age`. Expect `[ave]rage` and `aver[age]`. One run has no letters before the opening bracket. The other has none after the closing bracket. Check that the brackets still appear in both.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](09-print-the-hit.md) · [Episode 362](../../../videos/scripts/meet-umicom/362-frame-the-match.md) · [Next](11-little-word.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Print the text before, inside and after a match in three parts.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Mark the match without changing the name

Imagine the search results printed in black and white. Brackets would still draw attention to the letters you found. We can add the brackets as we print.

## 1. Divide the name into three pieces

In `east lobby` find `lob`. Underline `east `, including the space. Circle `lob` and draw a box around `by`. Each piece can be printed from a different position in the same name.

![The underline stands for the space after east.](../../../assets/illustrations/office-video/find-frame-the-match-desk.png)

## 2. Save `frame-the-match.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void mark(const char *name, const char *part)
{
    const char *hit = strstr(name, part);
    if (!*part || !hit) {
        puts(name);
        return;
    }
    int before = (int)(hit - name);
    int width = (int)strlen(part);
    printf("%.*s[%.*s]%s\n", before, name, width, hit, hit + width);
}

int main(void)
{
    mark("east lobby", "lob");
    mark("east entry", "east");
    mark("north lift", "lift");
    mark("side ramp", "lift");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra frame-the-match.c -o frame-the-match.exe
.\frame-the-match.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra frame-the-match.c -o frame-the-match
./frame-the-match
```

## 4. Check the result

Compare your terminal with this example.

```text
east [lob]by
[east] entry
north [lift]
side ramp
```

The first conversion starts at `name`. The second starts at `hit`. The last begins just after the match. At the end of a label that last pointer reaches the zero byte, so it prints an empty tail. We use small fixed examples so the lengths fit in `int`.

![No match leaves side ramp without brackets.](../../../assets/illustrations/office-video/find-frame-the-match-result.png)

## 5. Try one change

Add `mark("east lobby", "st lo");` before the return in `main`. Predict the position of the space. You should see `ea[st lo]bby`.

[Previous](09-print-the-hit.md) · [Next](11-little-word.md) · [Course contents](index.md) · [Office conversation 362](../../../videos/scripts/meet-umicom/362-frame-the-match.md)

-->
