<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/41-command.md

PURPOSE:
Inspect the arguments the terminal gives to a program before searching.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pass a title to a program

You know which picture you want. Its title is `Bay 2`. You type it after the name of the program and get a message asking you to supply one title. Why?

![Bay and 2 arrive as two arguments.](../../../assets/illustrations/office-video/args-split.png)

## 1. Look at what arrived

An **argument** is a value supplied when you start a program. `argc` counts the arguments, including the program name in these examples. `argv` gives you their text. We start the loop at 1 to leave the program name out of the display.

Save `arguments.c` in the [practice folder](index.md).

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    for (int i = 1; i < argc; ++i) {
        printf("Argument %d: [%s]\n", i, argv[i]);
    }
    if (argc != 2) {
        puts("Supply one title");
        return 2;
    }
    puts("One argument received");
    return 0;
}
```

## 2. Try the words without quotation marks

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra arguments.c -o arguments.exe
.\arguments.exe Bay 2
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra arguments.c -o arguments
./arguments Bay 2
```

Expect `[Bay]` on one line and `[2]` on another. The terminal treated the space as a boundary. The program received three arguments in all, counting the name at position zero.

## 3. Group the words

Use straight single quotation marks on your keyboard.

**PowerShell 7**

```powershell
.\arguments.exe 'Bay 2'
```

**Ubuntu Bash**

```bash
./arguments 'Bay 2'
```

![Both terminals deliver the full title as one argument.](../../../assets/illustrations/office-video/args-one.png)

Now the brackets should enclose `Bay 2` together. The marks grouped the words in the command. The space is part of the value the C program receives.

Try a title of your own with three words. Run once without the marks and again with them. If the result surprises you, count the pairs of brackets before looking at the last message.

[Previous](40-csv-sheet.md) · [Next · Did the reader ask for picture 8 or picture 8x?](42-command-id.md) · [Course contents](index.md)

[Read the office conversation for episode 157](../../../videos/scripts/meet-umicom/157-two-words.md) · [Picture record reference](../../../wiki/picture-records.md)
