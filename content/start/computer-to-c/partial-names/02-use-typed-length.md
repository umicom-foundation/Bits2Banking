<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/02-use-typed-length.md

PURPOSE:
Use the length of the requested prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure the prefix with strlen

**What if I type a third letter?**

## 1. Check what the program measures

In the previous program, replace `av` with `avx`. Look at the last argument to `strncmp`. If we leave a two there, the function has no reason to look at your x. Let's put three search terms side by side.

![Measure each request. a v x           3](../../../assets/illustrations/c-workshop/score-series/fragment-02-trace.svg)

## 2. Read `prefix-size.c`

Save [prefix-size.c](../../../labs/native/score-series/prefix-size.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *keys[] = {"av", "ave", "avx"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        size_t n = strlen(keys[i]);
        printf("%s %zu %d\n", keys[i], n,
               strncmp("average", keys[i], n) == 0);
    }
    return 0;
}
```

`strlen` counts the bytes before the terminating zero. For these letters that's two for `av`, three for `ave` and three for `avx`. Put that count in `n` inside the loop so it changes with each request.

## 3. Build and check the result

Choose one terminal in the folder containing `prefix-size.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix-size.c -o prefix-size.exe
.\prefix-size.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix-size.c -o prefix-size
./prefix-size
echo $?
```

**Expected result**

![Read length and match. avx 3 0](../../../assets/illustrations/c-workshop/score-series/fragment-02-result.svg)

Read `avx 3 0` from left to right. We supplied three letters. At the third position the x differs from the e in `average`, so the test is false.

**Try it yourself.** Try `aver` and `avex`. You should see a length of four for both and only the first should match. If both succeed, check where you calculate `n` and which string you measure.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](01-remember-east.md) · [Episode 354](../../../videos/scripts/meet-umicom/354-use-typed-length.md) · [Next](03-shorter-label.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use strlen to choose the limit for strncmp.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the search word set the length

Type `ea` in place of `east` in the previous program. A fixed limit of four takes the comparison past the second letter. At that point the shorter string ends. We can let the program ask how much text you supplied.

## 1. Follow the first two positions

The positions of `e` and `a` are 0 and 1. Together they occupy two bytes in these examples. The zero byte that ends the string is stored after them. `strlen` leaves that marker out of its count.

![Position 0 holds e. Position 1 holds a. SP marks a space.](../../../assets/illustrations/office-video/find-use-typed-length-desk.png)

## 2. Save `use-typed-length.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void try_start(const char *typed)
{
    const char *name = "east entry";
    size_t length = strlen(typed);
    int fits = length > 0 && strncmp(name, typed, length) == 0;
    printf("[%s]  %zu  %s\n", typed, length, fits ? "Yes" : "No");
}

int main(void)
{
    try_start("ea");
    try_start("east e");
    try_start("east l");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra use-typed-length.c -o use-typed-length.exe
.\use-typed-length.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra use-typed-length.c -o use-typed-length
./use-typed-length
```

## 4. Check the result

Compare your terminal with this example.

```text
[ea]  2  Yes
[east e]  6  Yes
[east l]  6  No
```

`length` is the number of bytes before the end marker. In our English labels each letter and space takes one byte. The final two requests have the same length. Their sixth characters differ. The check `length > 0` asks for at least one character.

![The two six-byte requests disagree at the last letter.](../../../assets/illustrations/office-video/find-use-typed-length-result.png)

## 5. Try one change

Try `east` and then `east ` with a space just before the closing quote. The count changes from 4 to 5. Why do both requests still fit?

[Previous](01-remember-east.md) · [Next](03-shorter-label.md) · [Course contents](index.md) · [Office conversation 354](../../../videos/scripts/meet-umicom/354-use-typed-length.md)

-->
