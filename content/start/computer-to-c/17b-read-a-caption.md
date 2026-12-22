<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17b-read-a-caption.md

PURPOSE:
Guide the reader through the worked example for lesson 17b and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Read a line that includes a space

The greeting includes a space. We want the entire line, including that space, and we want the closing bracket on the same line. We’ll use `fgets` to read into a fixed array.

## 1. Read the space

Use ordinary keyboard text without embedded zero bytes. Enter `hello, world` followed by Enter. If it fits, `fgets` keeps the newline and adds a zero after it. A null pointer signals that the call could not supply a line.

### line-text.c

[Save line-text.c](../../labs/native/score-series/line-text.c)

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[16];
    if (!fgets(text, sizeof text, stdin)) {
        puts(ferror(stdin) ? "Input error" : "No line");
        return 1;
    }
    size_t end = strcspn(text, "\n");
    if (text[end] != '\n') {
        puts("Missing newline or too long");
        return 1;
    }
    text[end] = '\0';
    printf("[%s]\n", text);
    printf("Length: %zu\n", end);
    return 0;
}
```

## 2. Find the newline

The function `strcspn` counts bytes up to the first character in its second string. Here the only such character is newline. If no newline was stored, the count reaches the terminating zero.

![The last bytes from fgets. The space and comma count as part of the greeting.](../../assets/illustrations/c-workshop/score-series/17b-trace.svg)

We require a complete line ending in a newline. With sixteen places we can store fourteen text bytes, one newline and one zero. The assignment replaces the newline with an earlier zero before printing.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra line-text.c -o line-text.exe
.\line-text.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra line-text.c -o line-text
./line-text
```

![Put brackets around the string. The closing bracket follows the d on the same line.](../../assets/illustrations/c-workshop/score-series/17b-result.svg)

Expect `[hello, world]` and `Length: 12`. Try pressing Enter alone. Expect `[]` and length 0. If fifteen text bytes arrive before Enter, this program rejects the incomplete read and exits. Before retrying you would need to read the rest of that line.

[Measure an ASCII greeting in five languages](17f-compare-text-length.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](17a-length-and-capacity.md) · [Episode 83](../../videos/scripts/meet-umicom/83-spaces-in-a-title.md) · [Next](17c-pass-a-file-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read text containing spaces and account for the newline.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a caption that contains a space

Type `Bay 2` and press Enter. You want both words inside one pair of brackets. What would make the last bracket appear on another line?

![Printing Bay 2 with its newline leaves the closing bracket on the next line.](../../assets/illustrations/office-video/label-newline.png)

## 1. See what the read keeps

The C function `fgets` reads into an array. We give it three things, in order.

1. `label` tells it where to put the text.
2. `sizeof label` supplies the available space. Here that’s twelve bytes.
3. `stdin` asks for [standard input](15-read-one-character.md).

A successful read leaves a terminating zero. It keeps the newline if there’s room and it reaches that newline. For `Bay 2` followed by Enter, the newline goes at index 5 and the zero at 6. A call that returns `NULL` didn’t supply a usable string. Check the stream before using the array.

## 2. Save caption-line.c

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char label[12];
    puts("Type a short caption and press Enter");
    if (fgets(label, sizeof label, stdin) == NULL) {
        if (ferror(stdin)) {
            puts("Read error");
            return 2;
        }
        puts("No input");
        return 0;
    }
    size_t n = strlen(label);
    if (n == 0 || label[n - 1] != '\n') {
        puts("No newline in this read");
        return 1;
    }
    label[n - 1] = '\0';
    printf("Caption [%s]\n", label);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra caption-line.c -o caption-line.exe
.\caption-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption-line.c -o caption-line
./caption-line
```

![With length six the last text position is five. Replacing its newline keeps the closing bracket beside the caption.](../../assets/illustrations/office-video/label-trim.png)

## 3. Check the final position before changing it

For `Bay 2` and Enter, `strlen` gives 6. The last character before the terminator is at `n - 1`, position 5. Replacing the newline there with a zero ends the string after the digit. Expect `Caption [Bay 2]`.

If `n` were zero, `n - 1` would be a poor choice of index. The left side of `||` checks zero first. When it’s true C skips the other side.

## 4. Try the exact limit

Run again and type `North entry`. Eleven text bytes leave room for the terminating zero but no room to read the newline on this call. Expect `No newline in this read`. That message alone can’t tell us whether we saw the whole caption. A file could also end without a newline. This program handles one attempt. [The complete file exercise](17e-review-captions.md) will check where a line actually ends.

[Previous](17a-length-and-capacity.md) · [Next · Why did one file name become two arguments?](17c-pass-a-file-name.md) · [Course contents](index.md)

[Read the office conversation for episode 83](../../videos/scripts/meet-umicom/83-spaces-in-a-title.md) · [Compare the caption length in five languages](17f-compare-text-length.md)

-->
