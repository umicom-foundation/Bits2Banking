<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/leave-a-function.md

PURPOSE:
Practise C topics 46–47 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Use one exit path to close a file

[C topic guide](outline.md) · Topics 46–47

If a program stops halfway through reading a file, who closes it? A short function can put the close operation in one place and send each path that owns an open stream there.

## Draw the two paths

A `goto` transfers control to a label in the same function. The jump itself has no test. Here an `if` decides whether to take it. The label ends with a colon.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Control flow · ownership of the file</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">open failed    → return immediately
open succeeded → read a byte
                   ├─ no byte → finish
                   └─ byte    → mark success → finish
finish         → close once → return status</pre></figure>

## Type the program

In your practice folder, create `close_file.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int status = EXIT_FAILURE;
    FILE *in = fopen("close_file.c", "rb");
    if (in == NULL) {
        perror("close_file.c");
        return status;
    }

    int first = fgetc(in);
    if (first == EOF) {
        puts(ferror(in) ? "Read error" : "Empty file");
        goto finish;
    }
    puts("Read one byte");
    status = EXIT_SUCCESS;

finish:
    if (fclose(in) != 0) {
        puts("Close failed");
        return EXIT_FAILURE;
    }
    return status;
}
```

[Open close_file.c](../../../labs/native/c-outline/close_file.c)

## Build and run

Open a terminal in the folder where you saved `close_file.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra close_file.c -o close_file.exe
.\close_file.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra close_file.c -o close_file
./close_file
```

## Follow the result

1. Run from the folder containing the source. The program opens the source itself for reading.
2. For a successful read, follow the next two statements until you reach `finish`. No jump is needed on this path.
3. Create a new empty file named `empty.txt`. Change both filename strings to `"empty.txt"`, save and rebuild.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Comparison of two terminal runs</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">First run    Read one byte
Second run   Empty file</pre></figure>

The second path skips the success assignment. It still closes the file. A failure to open returns before the label because there is no stream to close.

### If your result is different

If the empty example prints “Read one byte”, check for a saved newline or an encoding mark. A blank line takes up at least one byte.

## Practise

**1.** Change both filenames to a missing path. Why does the program return early?

<details markdown="1"><summary>Check your answer</summary>

<p>A failed open produces a null pointer. There is no stream to pass to <code>fclose</code>.</p>

</details>

**2.** Could you write this function without a jump?

<details markdown="1"><summary>Check your answer</summary>

<p>Yes. Put the success message and assignment in an <code>else</code> branch, remove the jump and let both paths reach the same close call. Compare the two versions with the same files.</p>

</details>

[Previous · Does register make a loop faster?](inspect-a-loop.md) · [All 120 topics](outline.md) · [Next workshop · Which part of a string can I change?](text-and-pointers.md)
