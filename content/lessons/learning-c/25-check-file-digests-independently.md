<!--
Umicom Bits2Banking
File: content/lessons/learning-c/25-check-file-digests-independently.md

PURPOSE:
Explain the lesson: Check a result using known answers and another tool.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a result using known answers and another tool

## Why one matching result is not enough

A test compares observed behaviour with an expectation. If the expectation is calculated using the same defective path, both sides can agree incorrectly. This lesson separates independent known answers from tests of how pieces fit together.

## Setup recap

Follow the [checksum lab setup](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/README.md) with a C23 compiler, CMake, Ninja and the Framework base SDK. Tests use temporary files and do not need a network account. Keep a disposable text file for command-line comparisons.

## Prove which bytes you supplied

If two tools disagree, first check that you gave them identical input. An editor can add a line ending when it saves a file. Print the bytes of the two inputs below before comparing any results.

Create `show_input.c` in your practice folder. This exercise uses the C library alone. `%02X` prints at least two hexadecimal digits and adds a leading zero when needed.

```c
#include <stdio.h>

static void show(const unsigned char *data, size_t size)
{
    printf("%zu bytes:", size);
    for (size_t i = 0; i < size; ++i)
        printf(" %02X", (unsigned)data[i]);
    putchar('\n');
}

int main(void)
{
    const unsigned char plain[] = "abc";
    const unsigned char line[] = "abc\n";
    show(plain, sizeof plain - 1);
    show(line, sizeof line - 1);
    return 0;
}
```

<details markdown="1">
<summary>Build and run show_input.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra show_input.c -o show_input.exe
.\show_input.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 show_input.c
show_input.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra show_input.c -o show_input
./show_input
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Find the sizes of the two arrays. Subtract one for the zero C adds at the end of each literal.
2. Follow the loop once for each array. It prints one hexadecimal value for every byte you plan to supply.
3. Compare the last column. On a system using ASCII with a line feed for `\n` you should see the extra value `0A`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · input bytes in memory</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">3 bytes: 61 62 63
4 bytes: 61 62 63 0A</pre></figure>

The only extra byte in the second array before its terminator is the line feed. A file saved with Windows line endings can contain two extra bytes, `0D 0A`. A binary read preserves both.

### Try it yourself

Change the second literal to `"abc\r\n"`. How many data bytes will you supply now? Would a comparison against the three-byte example be a useful check?

<details markdown="1">
<summary>Check your answer</summary>

On these systems you should see five data bytes ending in `0D 0A`. Compare the same five bytes in both tools. Use exactly the original three bytes for the lab’s fixed three-byte answer.

</details>

## Read the two kinds of check

The test includes fixed SHA-256 answers for an empty input and the three bytes `abc`. These answers are not calculated by the function being checked.

It also creates a pattern of 8,193 bytes. For several lengths around the 4,096-byte chunk boundary, it compares the stream adapter against Framework's one-buffer call. Both use the same hash engine. Agreement checks the adapter's byte selection and chunking, not the independent correctness of all cryptographic arithmetic.

~~~text
known bytes -> fixed published answer       : known-answer check
same bytes  -> one buffer / stream chunks   : adapter comparison
same file   -> Umicom / operating-system tool: external comparison
~~~

## Lab

1. Read the two fixed-answer strings in `test_checksum.c`.
2. Trace why lengths 4095, 4096 and 4097 exercise different final-read cases.
3. Build and run the tests.
4. Run the executable on your disposable file.
5. Use `Get-FileHash -Algorithm SHA256` in PowerShell or `sha256sum` in Bash on the same file.
6. Change one byte, save, and compare again.

Copy the digest itself when comparing. Some tools print the filename too. Uppercase and lowercase hexadecimal letters represent the same values.

## What this does not establish

These checks do not demonstrate crash-safe storage, signature validation or trusted software provenance. They also do not simulate every filesystem read error. A test report should identify which behaviours were exercised and which remain untested.

## Troubleshooting

An unexpected answer can come from line endings, a final newline, a byte-order mark or reading a different path. The visible text `abc` plus a newline is not the three-byte known-answer input. Inspect byte counts before changing the hash implementation.

## Exercise with an answer

If two files have identical visible paragraphs but different digests, is the hash necessarily broken? No. Their encoded bytes may differ. Explain the distinction between what an editor displays and what the file stores, then inspect the files rather than dismissing the mismatch.

## Source for this lesson

[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/test_checksum.c). Keep the source revision with your exercise notes so later changes can be compared.

[Course contents](index.md) · [Previous lesson](24-status-values-and-complete-results.md)


<!-- Course metadata owns the reading order; retain the existing lesson and add its missing continuation. -->
[Next lesson](26-read-the-build-map.md)
