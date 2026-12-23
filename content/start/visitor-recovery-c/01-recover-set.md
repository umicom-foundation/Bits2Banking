<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/01-recover-set.md

PURPOSE:
Distinguish a source file, an object file and a program you can run.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to a C program before it runs?

If you open `average.c` in a text editor, you can read the instructions. How does the computer get from those instructions to a program that asks you for three numbers?

## 1. Start with the problem

The arithmetic mean of three numbers is their sum divided by three. We’ll use the following steps throughout this chapter.

1. Ask for three numbers.
2. Read the numbers and add them together.
3. Divide the sum by three.
4. Display the result.

C lets us write those instructions in small groups called **functions**. Breaking a calculation into a sequence of instructions is an example of procedural programming.

![Three inputs are added, the sum is divided by three and the result is displayed.](../../assets/illustrations/c-average/average-source-before.png)

*Write down the steps before typing the C statements.*

## 2. Follow the file

The text you write is the **source code**. You use an editor to enter it. Saving the file keeps the text on your computer.

A **compiler** translates the source code. With the tools we’ll use, the compiler can produce assembly instructions and an assembler can turn those instructions into an **object file**. That file can still contain references to functions supplied elsewhere.

The **linker** connects those references to the code or libraries the program needs. The result is an **executable**, a file the operating system can load and run. The `gcc` command can arrange all these steps for you.

An **interpreter** runs instructions through another program. A language can have both compilers and interpreters. In these lessons we’ll use GCC to produce an executable.

![The editor opens average.c. PowerShell can run the compiled average.exe.](../../assets/illustrations/c-average/average-source-after.png)

*Windows example. The compiler and linker produce the executable from the source.*

## 3. Check your tools

Open the [setup guide](00-practice.md) if you haven’t used the terminal before. In PowerShell or Bash, type the following line and press Enter.

```text
gcc --version
```

Look for the name of the compiler and its version. Nothing has been compiled yet. If PowerShell cannot find GCC, [compare the two screens](00-practice.md#check-gcc-in-powershell).

## Check your understanding

If you want to change the calculation, which file should you open? Open `average.c`. Save the change and compile the file again before you run the program.

**Why don’t I see an object file beside `average.exe`?**

When you ask GCC for the executable in one command, intermediate files can be temporary. The [first build](../first-workspace/05-build-run.md) shows how the input and output names appear in that command.

[Previous exercise](../visitor-snapshot-c/08-desk-query.md) · [Set up the folder](00-practice.md) · [Contents](index.md) · [Next](02-recover-list.md) · [Video script 877](../../videos/scripts/meet-umicom/877-recover-set.md)

<!-- The original description is retained with the earlier lesson below.

Create two complete practice books and a deliberately interrupted third file under unused names.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# The latest copy won’t open. What can we keep?

The office closes at six. Amal, Ben and Adam each left a signed slip. The last file stops partway through Adam’s order. Before trying to recover anything, let’s recreate the problem in a separate folder.

## 1. Make the three practice copies

1. On paper write `17 Amal 2`, `23 Ben 1` and `38 Adam 2`. Keep this sheet as your record of what the visitors asked for.
2. Start in an empty practice folder. The program creates `early.txt` with two orders and `checked.txt` with three.
3. It writes one more file, `interrupted.txt`. Read the string in `make_short_file`. Find the last character written. We leave the quantity and end marker out on purpose.

![Amal requested two, Ben one and Adam two. Each has a separate order number.](../../assets/illustrations/visitor-recovery/recover-set-start.png)

## 2. Save `recover-set.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

static int make_short_file(void)
{
    FILE *out = fopen("interrupted.txt", "wbx");
    if (!out) {
        return 0;
    }
    const char text[] = "BOOK 1\n3\n17\nAmal\n2\n23\nBen\n1\n38\nAdam\n";
    int wrote = fputs(text, out) != EOF;
    int closed = fclose(out);
    return wrote && closed == 0;
}

int main(void)
{
    struct Book book = {0};
    if (submit_ticket(&book, 17, "Amal", 2) != ADDED ||
        submit_ticket(&book, 23, "Ben", 1) != ADDED ||
        book_save("early.txt", &book) != BOOK_OK) {
        puts("Check early.txt");
        return 1;
    }
    puts("Created early.txt");
    if (submit_ticket(&book, 38, "Adam", 2) != ADDED ||
        book_save("checked.txt", &book) != BOOK_OK) {
        puts("Check checked.txt");
        return 1;
    }
    puts("Created checked.txt");
    if (!make_short_file()) {
        puts("Check interrupted.txt");
        return 1;
    }
    puts("Created interrupted.txt");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-set.c book_file.c job_receipt.c slip_field.c -o recover-set.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-set.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-set.c book_file.c job_receipt.c slip_field.c -o recover-set && ./recover-set
```

Look for all three files. In PowerShell enter `Get-Content .\interrupted.txt` or in Bash enter `cat interrupted.txt`. The last visible line should read Adam.

![The terminal lists the three new practice files.](../../assets/illustrations/visitor-recovery/recover-set-result.png)

## 4. Read the result

The program was asked to make a short file and did so intentionally. A successful write can contain an incomplete list if that is what the writer supplied. The next exercise will ask the reader whether it can accept it.

## 5. Try one change

If the program stops before all three names appear, check which files already exist. Keep those copies and start in another unused folder. Never replace the files you are investigating with newly generated examples.

[Previous](00-practice.md) · [Next](02-recover-list.md) · [Course contents](index.md) · [Office conversation 877](../../videos/scripts/meet-umicom/877-recover-set.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
[Previous](00-practice.md)
-->
