<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/file-modes.md

PURPOSE:
Practise C topics 83–85, 87 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Which file mode keeps the earlier entries?

[C topic guide](outline.md) · Topics 83–85, 87

You want to add a second result to a report. Open the file in the wrong mode and you can lose the first result before writing a single character. Practise with a fresh filename.

## Choose the behaviour before you open the file

A **stream** is the connection the C library uses to transfer data. A **file** can still exist after the stream closes. The mode string in `fopen` tells the library what you intend to do.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Mode</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">If the file exists</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">If missing</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Permitted operations</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>r</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Keep contents</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Fail</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Read</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>w</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Truncate to zero</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Create</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Write</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>a</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Keep contents</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Create</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Append writes at end</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>r+</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Keep contents</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Fail</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Read and write</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>w+</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Truncate to zero</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Create</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Read and write</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>a+</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Keep contents</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Create</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Read and append at end</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>wx</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Fail</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Create</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Write a new file only, C11 onwards</td></tr></tbody></table></div>

Add `b` for a binary stream, for example `rb`, `wb` or `r+b`. Text streams can translate line endings. Binary mode keeps the bytes as data. With an update stream, use a successful positioning call between writing and reading or vice versa. This example closes and reopens to make each step visible.

## Type the program

In your practice folder, create `modes.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#include <stdlib.h>

static int write_line(const char *mode, const char *line)
{
    FILE *out = fopen("mode-demo.txt", mode);
    if (out == NULL) {
        perror("mode-demo.txt");
        return 0;
    }
    int wrote = fputs(line, out) != EOF;
    int closed = fclose(out) == 0;
    return wrote && closed;
}

int main(void)
{
    if (!write_line("wx", "Read: pass\n"))
        return EXIT_FAILURE;
    if (!write_line("a", "Write: pass\n"))
        return EXIT_FAILURE;

    FILE *in = fopen("mode-demo.txt", "r");
    if (in == NULL)
        return EXIT_FAILURE;
    char line[64];
    while (fgets(line, sizeof line, in) != NULL)
        fputs(line, stdout);
    int failed = ferror(in);
    if (fclose(in) != 0 || failed)
        return EXIT_FAILURE;
    return EXIT_SUCCESS;
}
```

[Open modes.c](../../../labs/native/c-outline/modes.c)

## Build and run

Open a terminal in the folder where you saved `modes.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra modes.c -o modes.exe
.\modes.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra modes.c -o modes
./modes
```

## Follow the result

1. Use an empty practice folder. The first call asks for a new `mode-demo.txt` and refuses an existing file.
2. The second call reopens that file in append mode and writes one more line.
3. Inspect the file with `Get-Content .\mode-demo.txt` in PowerShell or `cat mode-demo.txt` in Bash. Compare its contents with the terminal.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Read: pass
Write: pass</pre></figure>

Each `fputs` writes a supplied newline. Reading with `fgets` keeps it when it fits. Printing with `fputs` preserves the spacing.

### If your result is different

A second run in the same folder is meant to stop at the first open. Keep that file. Use a fresh practice folder for another run. If the very first run fails, check write permission and support for exclusive create mode.

## Practise

**1.** What would `w` do in the second call? Predict the result on paper.

<details markdown="1"><summary>Check your answer</summary>

<p>It would discard the first line as soon as the second open succeeded. Only Write: pass would remain.</p>

</details>

**2.** Which mode would let you read and update a report while refusing a missing file?

<details markdown="1"><summary>Check your answer</summary>

<p>Use <code>r+</code> for a text file or <code>r+b</code> for binary data. Check each positioning operation before changing direction.</p>

</details>

[Previous · Choose how to print each result](choose-a-callback.md) · [All 120 topics](outline.md) · [Next workshop · Choose a file function and check its result](stream-functions.md)
