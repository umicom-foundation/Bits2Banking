<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/10-read-caption.md

PURPOSE:
Read one line from standard input and distinguish a blank line, an invalid row and the end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one complete request from the keyboard

When you started the last program, your shell read the command first. This time you will start the program, wait for the prompt and then type the whole caption.

## 1. Decide who is reading your words

Save the program below. Once you see the prompt, type `West door` and press Enter. Leave out the quote marks. The line reader keeps the space between the two words.

![Quotes group a shell argument. At the prompt the reader receives both words together.](../../../assets/illustrations/office-video/desk-read-caption-desk.png)

## 2. Save `read-caption.c`

Use the [practice folder and support files](00-files.md). Use [the keyboard line reader](00-files.md#rowh).

```c
#include "desk-key.h"
#include "row.h"

int main(void)
{
    struct Row input;
    puts("Type one caption");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END) {
        puts("End of input");
        return 0;
    }
    if (state == ROW_ERROR) {
        puts("Could not read input");
        return 1;
    }
    if (state == ROW_INVALID) {
        puts("Check the input line");
        return 1;
    }
    if (input.text[0] == '\0') {
        puts("Blank line");
        return 0;
    }
    struct DeskKey key;
    if (!desk_key(input.text, &key)) {
        puts("Check the caption");
        return 1;
    }
    printf("Search key  %s\n", key.text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-caption.c row.c desk-key.c -o read-caption.exe
.\read-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-caption.c row.c desk-key.c -o read-caption
./read-caption
```

## 4. Type the request

After the prompt, type `West door` and press Enter. Compare your terminal with this example.

```text
Type one caption
West door
Search key  west door
```

The middle line is your typing. Here `stdin` means the input stream the program reads. A successful read gives you one complete line without its line ending. A blank line is a successful read with no letters. End of input means there was no next line to read. The program checks the result before looking inside `input`.

![A complete two-word caption becomes a lower-case key. Enter alone yields a blank line.](../../../assets/illustrations/office-video/desk-read-caption-result.png)

## 5. Try one change

Run again and press Enter without typing anything. Next, try `West door` in quotes. This time the two quote marks become characters in the received text and the key includes them. A command argument and a typed input line reach C by different routes.

[Previous](09-part-of-caption.md) · [Next](11-try-another.md) · [Course contents](index.md) · [Office conversation 253](../../../videos/scripts/meet-umicom/253-read-caption.md)
