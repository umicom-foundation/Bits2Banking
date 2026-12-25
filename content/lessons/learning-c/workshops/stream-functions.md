<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/stream-functions.md

PURPOSE:
Practise C topics 86, 88–91 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Choose a file function and check its result

[C topic guide](outline.md) · Topics 86, 88–91

A line counter can miss the final line if the file ends without a newline. Follow the bytes reaching the program and decide when a line is complete.

## Choose a library function

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Task</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Functions</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">What to check</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Connect or close</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fopen</code>, <code>fclose</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A null pointer on open or a nonzero close result means failure.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">One character</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fgetc</code>, <code>fputc</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Keep the read result in an <code>int</code> until you check for <code>EOF</code>. Check writes for <code>EOF</code>.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Text</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fgets</code>, <code>fputs</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A null read needs an end or error check. A write can return <code>EOF</code>.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Fields</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fscanf</code>, <code>fprintf</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Check the number of assignments for input. A negative print result signals failure.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Blocks</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fread</code>, <code>fwrite</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Compare the returned item count with the requested count.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Position</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>ftell</code>, <code>fseek</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Look for <code>-1L</code> from <code>ftell</code> or a nonzero result from <code>fseek</code>.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Status</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>feof</code>, <code>ferror</code>, <code>clearerr</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Inspect the indicators after a read stops. Clearing them does not correct the cause.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Buffered output</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>fflush</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Check for <code>EOF</code>. A successful flush to the stream does not guarantee durable storage.</td></tr></tbody></table></div>

## Prepare the input

In your editor save `lines.txt` beside the program. Type the following two lines. If your editor ends the last line automatically, leave that setting alone for the first run.

```text
Read: pass
Write: pass
```

## Type the program

In your practice folder, create `count_lines.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Give one file name\n", stderr);
        return EXIT_FAILURE;
    }
    FILE *in = fopen(argv[1], "r");
    if (in == NULL) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }
    int ch;
    size_t lines = 0;
    int pending = 0;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n') {
            ++lines;
            pending = 0;
        } else {
            pending = 1;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("File read or close failed\n", stderr);
        return EXIT_FAILURE;
    }
    if (pending)
        ++lines;
    printf("Lines: %zu\n", lines);
    return EXIT_SUCCESS;
}
```

[Open count_lines.c](../../../labs/native/c-outline/count_lines.c)

## Build and run

Open a terminal in the folder where you saved `count_lines.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra count_lines.c -o count_lines.exe
.\count_lines.exe lines.txt
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra count_lines.c -o count_lines
./count_lines lines.txt
```

## Follow the result

1. The program name and the input path give `argc` a value of 2. The first supplied filename is `argv[1]`.
2. Each newline finishes one line and clears `pending`. Each ordinary character sets it.
3. After the loop, check the stream for errors before closing it. Count one extra line only when the final text was still pending.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Lines: 2</pre></figure>

The loop asks the read function whether a character arrived. A check such as `while (!feof(in))` would ask about the previous read and could let the body run after a failed read.

### If your result is different

If the program asks for one filename, check the run command. Use quotes around a path with spaces. If it prints three lines, look for a blank row in the file.

## Practise

**1.** Use a new empty file with no encoding mark. Why is the count zero?

<details markdown="1"><summary>Check your answer</summary>

<p>No character set the pending flag and no newline was counted. The first read reaches the end immediately.</p>

</details>

**2.** Put a blank line between the two entries. Does that line count?

<details markdown="1"><summary>Check your answer</summary>

<p>Yes. Its newline adds one even though there was no ordinary character on the line. You get three.</p>

</details>

[Previous · Which file mode keeps the earlier entries?](file-modes.md) · [All 120 topics](outline.md) · [Next workshop · Walk through an array of structures](record-pointers.md)
