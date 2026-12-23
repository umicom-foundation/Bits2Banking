<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/01-remember-east.md

PURPOSE:
Distinguish a two-letter prefix from an exact name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the first two letters of a name

**Can I find average just by typing av?**

## 1. Cover the rest of the name

A prefix is the beginning of a string. Look at the name `average` in the list from the last lesson. Cover everything after the letter v. What can you still see, and what have you hidden?

![Two ways to compare. Prefix     a v](../../../assets/illustrations/c-workshop/score-series/fragment-01-trace.svg)

## 2. Read `prefix-pair.c`

Save [prefix-pair.c](../../../labs/native/score-series/prefix-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "average";
    const char key[] = "av";
    printf("Whole name: %d\n", strcmp(name, key) == 0);
    printf("First two: %d\n", strncmp(name, key, 2) == 0);
    return 0;
}
```

`strcmp` compares whole strings. When it reaches the end of `av`, the longer string still has an e. With `strncmp` we can ask a different question. Do the first two characters agree? The third argument sets that limit.

## 3. Build and check the result

Choose one terminal in the folder containing `prefix-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix-pair.c -o prefix-pair.exe
.\prefix-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix-pair.c -o prefix-pair
./prefix-pair
echo $?
```

**Expected result**

![Read the two answers. First two: 1](../../../assets/illustrations/c-workshop/score-series/fragment-01-result.svg)

The first line prints `0` because the complete strings differ. The second prints `1` because `strncmp` returned zero and the expression `== 0` is true. This is the value of the test, not the raw return value of the function.

**Try it yourself.** Replace `av` with `ag`, save the file and compile it again. Both answers should now be zero. If the second answer is still one, check the second letter in the file you actually compiled.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](00-files.md) · [Episode 353](../../../videos/scripts/meet-umicom/353-remember-east.md) · [Next](02-use-typed-length.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a full name with the part someone remembers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a bookmark from the first few letters

Islam took a photograph of the new sign. She remembers typing `east` when she saved the bookmark. The list now contains `east entry` and `east lobby`. What would you like the computer to show her?

## 1. Cover the ends of the two labels

Write both names on separate lines. Cover everything after the fourth letter. You can read `east` on both lines. Those four letters at the start are a **prefix**. Uncover the rest before deciding which photograph to open.

![Both names begin with east. Let the reader choose.](../../../assets/illustrations/office-video/find-remember-east-desk.png)

## 2. Save `remember-east.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "east entry";
    const char *typed = "east";

    if (strcmp(name, typed) == 0)
        puts("Complete name");
    else
        puts("Different names");

    if (strncmp(name, typed, 4) == 0)
        printf("First four letters match: %s\n", name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember-east.c -o remember-east.exe
.\remember-east.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember-east.c -o remember-east
./remember-east
```

## 4. Check the result

Compare your terminal with this example.

```text
Different names
First four letters match: east entry
```

`strcmp` compares the complete strings. In `typed`, the word east ends where `name` has a space. The second comparison, `strncmp`, stops after at most four characters. A return value of zero means the parts it compared were equal. The quotes in the program mark the ends of the text. They are not part of the name.

![The fifth character is a space in one string. The other string ends there.](../../../assets/illustrations/office-video/find-remember-east-result.png)

## 5. Try one change

Replace `east entry` with `east lobby`. Predict both lines. Now change it to `west door`. Which line disappears? Keep the search word at four letters for now.

[Previous](00-files.md) · [Next](02-use-typed-length.md) · [Course contents](index.md) · [Office conversation 353](../../../videos/scripts/meet-umicom/353-remember-east.md)

-->
