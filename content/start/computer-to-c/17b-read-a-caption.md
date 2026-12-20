<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17b-read-a-caption.md

PURPOSE:
Read text containing spaces and account for the newline.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
