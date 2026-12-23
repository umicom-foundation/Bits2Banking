<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/03-shorter-label.md

PURPOSE:
Observe where the terminator ends a comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a short name with a longer request

**Why did sums find sum?**

## 1. Mark the end of each string

Write `sum` above `sums`. Put a small zero after the last letter of each string. Now draw a line after the third column. Which of the two endings can you see to the left of your line?

![Compare the fourth position. Request       s   u   m   s   0](../../../assets/illustrations/c-workshop/score-series/fragment-03-trace.svg)

## 2. Read `prefix-end.c`

Save [prefix-end.c](../../../labs/native/score-series/prefix-end.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "sum";
    const char *key = "sums";
    printf("Using name length: %d\n",
           strncmp(name, key, strlen(name)) == 0);
    printf("Using key length: %d\n",
           strncmp(name, key, strlen(key)) == 0);
    return 0;
}
```

Using `strlen(name)` limits this comparison to three characters. Using `strlen(key)` allows a fourth. At that position the stored name has a terminating zero and the request has an s. The comparison stops there.

## 3. Build and check the result

Choose one terminal in the folder containing `prefix-end.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix-end.c -o prefix-end.exe
.\prefix-end.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix-end.c -o prefix-end
./prefix-end
echo $?
```

**Expected result**

![Compare the two limits. Using key length: 0](../../../assets/illustrations/c-workshop/score-series/fragment-03-result.svg)

The first limit ignores the extra s. The second includes it and finds a difference. The terminating zero in `sum` is a real byte stored after the m.

**Try it yourself.** Swap the strings so the name is `sums` and the request is `sum`. The two results should reverse. Decide which question the search needs to answer before choosing a length.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](02-use-typed-length.md) · [Episode 355](../../../videos/scripts/meet-umicom/355-shorter-label.md) · [Next](04-nothing-typed.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the direction of a prefix comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recognise the end of a shorter name

A printed list includes a short label, `east`, and a longer one, `east entry`. A visitor types `east e`. A search should never shorten the request to make it fit the first label.

## 1. Mark the first difference

On paper, line up `east` above `east e`. Draw the end marker after each string. Under the first end marker is a space. That difference is enough to decide the result.

![The first line ends where the request still has a space.](../../../assets/illustrations/office-video/find-shorter-label-desk.png)

## 2. Save `shorter-label.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void check(const char *saved, const char *typed)
{
    size_t n = strlen(typed);
    int match = n != 0 && strncmp(saved, typed, n) == 0;
    printf("[%s] starts with [%s]  %s\n",
           saved, typed, match ? "Yes" : "No");
}

int main(void)
{
    check("east", "east e");
    check("east entry", "east e");
    check("east entry", "east entry");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra shorter-label.c -o shorter-label.exe
.\shorter-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra shorter-label.c -o shorter-label
./shorter-label
```

## 4. Check the result

Compare your terminal with this example.

```text
[east] starts with [east e]  No
[east entry] starts with [east e]  Yes
[east entry] starts with [east entry]  Yes
```

The third argument is an upper limit. With complete C strings, `strncmp` stops when it encounters a difference or reaches the end of a string. It can therefore reject a short label even when the request is longer. The third line shows a complete name can also be a prefix of itself.

![A short label cannot supply the missing letters.](../../../assets/illustrations/office-video/find-shorter-label-result.png)

## 5. Try one change

Make the first call `check("east e", "east")`. The reply changes. Which argument supplies the count? What would happen if you measured the saved name instead?

[Previous](02-use-typed-length.md) · [Next](04-nothing-typed.md) · [Course contents](index.md) · [Office conversation 355](../../../videos/scripts/meet-umicom/355-shorter-label.md)

-->
