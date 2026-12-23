<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/08-fragments.md

PURPOSE:
Trace the characters consumed by successive calls with a small buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a fragment of a line

What if we reduce the array to five bytes? The first line has five visible characters, a newline and a terminating zero once it is in memory. This time one call cannot hold them all.

## 1. Reserve the last byte

With `char part[5]`, each successful call to `fgets` stores at most four input characters. The fifth place is reserved for the zero byte. Read the first four characters of `1: 72` aloud. The space after the colon counts.

![Five places in the array. Call 1       1  :  space  7  zero](../../../assets/illustrations/c-workshop/score-series/record-08-trace.svg)

## 2. Read `fragments.c`

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt)

Save [fragments.c](../../../labs/native/score-series/fragments.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (!in) {
        perror("scores.txt");
        return 1;
    }
    char part[5];
    int calls = 0;
    while (calls < 2 && fgets(part, sizeof part, in)) {
        ++calls;
        size_t n = strcspn(part, "\n");
        printf("Call %d: [%.*s] newline=%d\n",
               calls, (int)n, part, part[n] == '\n');
    }
    int failed = ferror(in);
    return fclose(in) != 0 || failed;
}
```

The function `strcspn` counts characters up to the first newline or the end of the string. The precision in `%.*s` tells `printf` how many characters to show. The program stops after two calls so you can see exactly what each one read.

## 3. Build and check the result

Choose one terminal in the folder containing `fragments.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra fragments.c -o fragments.exe
.\fragments.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra fragments.c -o fragments
./fragments
echo $?
```

![Two reads of one record. Call 2: \[2\] newline=1](../../../assets/illustrations/c-workshop/score-series/record-08-result.svg)

Change the capacity from 5 to 7. The first call should now show `[1: 72] newline=1`. The second begins with `2: 73`. Try 6 as well. If the second piece looks empty, check its newline flag before deciding it is a separate blank line.

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](07-fgets.md) · [Episode 128](../../../videos/scripts/meet-umicom/128-extra-picture.md) · [Next](09-ending.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Track the fragments returned when a line exceeds a small buffer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# See how one line can arrive in pieces

The first picture in [original.txt](index.md) is `5: Bay 2`. Count eight characters, including the two spaces. Suppose the program gives `fgets` an array with only six places.

![The first five input characters end at a, leaving y, a space, 2 and the line ending unread.](../../../assets/illustrations/office-video/row-frags.png)

## Make a prediction

1. Reserve the sixth place for `\0`.
2. Copy five characters starting with `5`. The last one you can fit is `a`.
3. The file still has `y 2` and its line ending. The next call starts at `y`.

## Watch both reads

Save `pieces.c`. `strchr` looks for a newline in each piece. Once the program sees that newline it finishes the demonstration, leaving the other pictures unread.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("original.txt", "r");
    if (in == NULL) {
        puts("Cannot open original.txt");
        return 1;
    }
    char part[6];
    while (fgets(part, sizeof part, in) != NULL) {
        char *stop = strchr(part, '\n');
        if (stop != NULL) {
            *stop = '\0';
        }
        printf("[%s] %s\n", part, stop ? "break" : "piece");
        if (stop != NULL) {
            break;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        puts("Incomplete read");
        return 1;
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pieces.c -o pieces.exe
.\pieces.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pieces.c -o pieces
./pieces
```

![The second fragment includes the line break, completing the title Bay 2.](../../../assets/illustrations/office-video/row-chunks.png)

The label `piece` tells you that the program hasn’t seen a newline yet. It cannot tell you on its own whether more text will arrive.

## Try an exact fit

Change `part[6]` to `part[9]` and compile again. Eight characters fit. On a system where the text stream supplies one newline, expect `[5: Bay 2] piece` followed by `[] break`. That empty pair of brackets belongs to the first row. Give the array ten places and the newline fits on the first read too.

[Previous](07-fgets.md) · [Next · Have we lost the last picture?](09-ending.md) · [Course contents](index.md)

[Read the office conversation for episode 128](../../../videos/scripts/meet-umicom/128-extra-picture.md) · [Compare the final line in five languages](26-compare-breaks.md)

-->
