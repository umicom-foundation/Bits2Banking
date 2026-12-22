<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/08-fragments.md

PURPOSE:
Track the fragments returned when a line exceeds a small buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
