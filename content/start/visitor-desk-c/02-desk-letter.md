<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/02-desk-letter.md

PURPOSE:
Teach read one character with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one character

[C fundamentals and data structures](index.md) · Lesson 2 of 22

The keyboard supplies characters. getchar reads one and returns it as an int so that the special end marker can also be detected.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save one_character.c](../../labs/native/c-workshop/one_character.c)

```c
#include <stdio.h>

int main(void)
{
    int c = getchar();
    if (c == EOF) return 1;
    printf("[%c]\n", c);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. When the program waits for input, type `HI!` and press Enter. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic one_character.c -o one_character.exe
.\one_character.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic one_character.c -o one_character
./one_character
echo $?
```

## 3. Follow the result

```text
HI!
[H]
```

![Expected terminal display for one_character.c](../../assets/illustrations/c-workshop/one_character/output.svg)

Type HI! and press Enter. The first line is your input. Only H appears between the brackets because the program calls getchar once.

## 4. Try one change

Start the program again and enter BYE!. Save any edits and compile again.

**Check your answer**

The first byte is now B. The other characters have not been printed by the program.

[Previous](01-desk-name.md) · [Next · Test a value with if](03-desk-if.md)

<!-- The original description is retained with the earlier lesson below.

Connect one keystroke with a stored input character and a displayed reply.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a single desk letter

The reception desks have letters beside them. Can we echo the letter a visitor types?

`getchar` reads one character from the input. Keep its result in an `int`. That gives us room for the ordinary input byte and a special result called `EOF` that can tell us there was no character to read.

## 1. Keep the letter until you need it

Create `desk-letter.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    puts("Enter the desk letter.");
    int letter = getchar();
    if (letter == EOF) {
        puts("No letter received.");
        return 1;
    }
    printf("You chose desk %c.\n", letter);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-letter.c -o desk-letter.exe
$LASTEXITCODE
.\desk-letter.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-letter.c -o desk-letter`. If it succeeds, run `./desk-letter`.

![The letter B came from the keyboard. The program wrote the words around it.](../../assets/illustrations/first-programs/desk-letter.png)

## 3. Follow the result

When you see the question, type `B` and press **Enter**. The terminal shows what you type. The next line comes from `printf`. Its `%c` puts one character into the message.

The short `if` block is a guard. It stops the program when the read could not supply a character. In the next lesson you’ll write a decision of your own.

## 4. Try one change

Run the same program again. Type `BC` before pressing **Enter**. Only the first character is used. This little program echoes one byte. Later you’ll [read a whole name](12-desk-input.md), including spaces.

[Previous](01-desk-name.md) · [Next · Use if to show a reminder](03-desk-if.md) · [Course contents](index.md)

-->
