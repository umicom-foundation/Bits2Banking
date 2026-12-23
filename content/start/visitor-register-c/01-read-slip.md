<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/01-read-slip.md

PURPOSE:
Explain step 1 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the input come from?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

A temporary stream lets us write known values and read them back in one run. The pointer is null if creation fails.

~~~c
{
    FILE *in = tmpfile();
    if (!in) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-1.svg)

**Why doesn’t the program wait for me to type the scores?**

Look at the first argument of the input call. It reads from a temporary stream. This program supplies the text itself before going back to read it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `FILE *in = tmpfile();` in `scan_stream.c`.
3. Find the first return. Trace which operations would be skipped if the stream could not open.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program exits before writing or reading.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 725](../../videos/scripts/meet-umicom/725-read-slip.md)

[Set up the program](00-practice.md) · [Next · Where does each number end?](02-three-lines.md)

<!-- The original description is retained with the earlier lesson below.

Open the practice file and check the first line before attempting the rest of the request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read just the first reference

If I give you a sheet of requests, you can cover the bottom half with your hand and read the first line. We'll do the same thing with the file.

## 1. Check where the computer will look

Prepare [register.txt](00-practice.md#make-the-register-file). In PowerShell, type `Get-Location` and then `Get-ChildItem -Name register*`. In Bash, use `pwd` and `ls register*`. You should see your practice folder and the name `register.txt`.

The path in `fopen` has no folder name. The program looks in the folder from which you run it. The letter `r` means we want to read the file.

![Only the first line goes into the reference. The name and quantity remain in the file.](../../assets/illustrations/visitor-register/read-slip-start.png)

## 2. Save `read-slip.c`

Keep `answer.c` and `answer.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "reference.h"
#include "answer.h"

int main(void)
{
    FILE *input = fopen("register.txt", "r");
    if (!input) {
        perror("register.txt");
        return 1;
    }
    char key[REFERENCE_SIZE];
    enum Answer status = read_answer(input, key, sizeof key);
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    if (status == IO_FAILURE) {
        puts("Could not read the file.");
        return 1;
    }
    if (status != COMPLETE || !valid_reference(key)) {
        puts("Check line 1.");
        return 1;
    }
    printf("First reference: %s\n", key);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra read-slip.c answer.c reference.c -o read-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\read-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra read-slip.c answer.c reference.c -o read-slip && ./read-slip
```

Look at the first six characters in the editor and compare them with the answer. There is no keyboard question here.

![The terminal reports R-0042, including both zeros.](../../assets/illustrations/visitor-register/read-slip-result.png)

## 4. Read the result

`input` lets us read the open file. `read_answer` copies characters into `key` and consumes the end of the line. Closing the file ends our access through `input`. The copy in `key` still belongs to the program.

A message about line 1 can also mean the file was saved with an invisible marker at the beginning. In VS Code, click the encoding in the status bar and choose **Save with Encoding → UTF-8**.

## 5. Try one change

Change just the first line to `R-042` and save. Run the existing program again. You should see `Check line 1.` Put both zeros back, save and try once more. You changed the input file, so you don't have to compile again.

## Read the number after closing the file

Take a slip of paper and write `R-0042` on it. Close the editor. Can you still read the number on your paper? The array called `key` plays the part of your slip.

![The input stream is closed after the six characters have been copied to key.](../../assets/illustrations/visitor-register/first-line-copy.png)

1. Find the call to `read_answer`. Write the six characters in six boxes, including the hyphen and both zeros.
2. Draw a seventh box. Write `\0` there. This ends the string in the array. There is no need to type that character in the file.
3. Find `fclose`. Underline the name between its brackets. It says `input`.
4. Now find `printf` and underline `key`. The program can still read this local array after closing `input`.

If the first line contains a space after the four digits, there are seven visible or typed characters before the line ending. They won't all fit alongside the terminator. Check the end of the line as well as the beginning.

[Previous](00-practice.md) · [Next](02-three-lines.md) · [Course contents](index.md) · [Office conversation 725](../../videos/scripts/meet-umicom/725-read-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the first return. Trace which operations would be skipped if the stream could not open.
-->
