<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/12-desk-input.md

PURPOSE:
Teach read a complete line with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete line

[C fundamentals and data structures](index.md) · Lesson 12 of 22

A line can contain spaces. fgets reads up to the newline or the capacity of the destination, whichever comes first.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save read_text.c](../../labs/native/c-workshop/read_text.c)

```c
#include <stdio.h>

int main(void)
{
    char text[32];
    if (!fgets(text, sizeof text, stdin)) return 1;
    fputs(text, stdout);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. When the program waits for input, type `hello, world` and press Enter. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic read_text.c -o read_text.exe
.\read_text.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic read_text.c -o read_text
./read_text
echo $?
```

## 3. Follow the result

```text
hello, world
hello, world
```

![Expected terminal display for read_text.c](../../assets/illustrations/c-workshop/read_text/output.svg)

Type hello, world and press Enter. The first line is what you typed. The second comes from the program. The newline is already in this short input.

## 4. Try one change

Run again and type HI! with a space before it. Save any edits and compile again.

**Check your answer**

The leading space survives. This small example echoes a single buffer. Longer lines need a check for a missing newline.

[Previous](11-desk-report.md) · [Next · Remove the oldest value from a queue](13-desk-queue.md)

<!-- The original description is retained with the earlier lesson below.

Read a bounded line with spaces and distinguish empty input, an incomplete line and an unavailable stream.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a name from the keyboard

The visitor at the desk can now choose the name that appears on the badge. Try a name with a space, such as `Sara Ali`. We want the whole line.

The program will only read one line and then finish. Use an invented name. You won’t need to save any personal information.

## 1. Reserve room for the reply

Create `desk-input.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[64];
    puts("Name for the badge?");
    if (fgets(name, sizeof name, stdin) == NULL) {
        puts("No line received.");
        return 1;
    }

    char *end = strchr(name, '\n');
    if (end == NULL) {
        puts("Use at most 62 bytes and press Enter.");
        return 1;
    }
    *end = '\0';
    if (name[0] == '\0') {
        puts("Please enter a name.");
        return 1;
    }
    printf("Welcome, %s!\n", name);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-input.c -o desk-input.exe
$LASTEXITCODE
.\desk-input.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-input.c -o desk-input`. If it succeeds, run `./desk-input`.

![The second line is what you type. The space stays inside the name.](../../assets/illustrations/first-programs/desk-input.png)

## 3. Follow the result

When the question appears, type `Sara Ali` and press **Enter**. `stdin` is the input stream. Here it receives what you type. `fgets` takes the size of the array so it knows where to stop. If reading fails before it gets any text, the first `if` ends the program.

`strchr` finds the newline. The variable `end` holds its address. `*end = '\0';` replaces that newline with the end marker for a C string. This keeps the exclamation mark on the same line as the name.

In this example a complete line must fit in 64 bytes, including one newline and one end marker. That leaves 62 bytes for the name. Some letters take more than one byte.

## 4. Try one change

Run again and press **Enter** without typing a name. Expect `Please enter a name.` Try a line of 63 plain English letters. The newline no longer fits, so the program declines the incomplete line. A line containing only spaces still counts as text here.

[Previous](11-desk-report.md) · [Next · Take the next request in order](13-desk-queue.md) · [Course contents](index.md)

[Did the last letter fit?](../reading-input-c/06-short-field.md) Try a seven-byte field and read the next byte before rejecting a full answer.

-->
