<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/41-command.md

PURPOSE:
Inspect each command argument before indexing it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a file name containing a space

Pass the name `my scores.csv` and position 2 to the program. It only displays its arguments, so no file with that name is required.

## 1. Count the arguments you supplied

In the first command keep the quotation marks around the filename. The shell groups those two words into one argument. `argv[0]` normally identifies the program in this terminal. Your own arguments start at index 1.

![Group the words. argv\[1\]               my scores.csv](../../../assets/illustrations/c-workshop/score-series/record-41-trace.svg)

## 2. Read `arguments.c`

Save [arguments.c](../../../labs/native/score-series/arguments.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(int argc, char **argv)
{
    printf("User arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i)
        printf("%d [%s]\n", i, argv[i]);
    return 0;
}
```

The loop prints each argument inside square brackets. The return value from `main` does not depend on the existence of the file. You are checking how the command was interpreted.

## 3. Build and check the result

Choose one terminal in the folder containing `arguments.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra arguments.c -o arguments.exe
.\arguments.exe "my scores.csv" 2
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra arguments.c -o arguments
./arguments "my scores.csv" 2
echo $?
```

![Remove the quotation marks. 2 \[scores.csv\]](../../../assets/illustrations/c-workshop/score-series/record-41-result.svg)

Repeat without quotation marks. You should see three user arguments. Put the quotes back around just the filename. If you include the position inside the same quotes, the program receives one combined argument.

[Practice guide](../../../simple-steps/search-picture-list.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](40-csv-sheet.md) · [Episode 157](../../../videos/scripts/meet-umicom/157-two-words.md) · [Next](42-command-id.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Inspect the arguments the terminal gives to a program before searching.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
