<!--
Umicom Bits2Banking
File: content/lessons/learning-c/24-status-values-and-complete-results.md

PURPOSE:
Explain the lesson: Return a status and publish one complete result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return a status and publish one complete result

## Separate the answer from the outcome

A function may be unable to produce an answer. A status value tells the caller whether the operation completed. The checksum is a separate output. This is useful when an empty or zero-like answer could otherwise be confused with failure.

## Setup recap

Open the checksum lab in a text editor. The [lab guide](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/README.md) explains compiler setup, the required Framework SDK, configuration, building and tests. You can trace this chapter on paper before installing tools.

## Read the contract first

~~~c
UmiStatus BtbChecksumStream(FILE *stream,
    char output[UMI_SHA256_HEX_CAPACITY]);
~~~

`UmiStatus` is Framework's shared result type. `UMI_STATUS_OK` means success. The caller supplies a writable buffer of 65 characters: 64 hexadecimal digits and one terminating zero.

The array notation in a C parameter does not check the caller's buffer size at runtime. It documents a requirement; the caller still has to allocate enough space. Both `main.c` and the tests use the named capacity rather than guessing.

## Decide when the caller may print

Trace a caller that has space for one complete answer. You can make the decision on paper without calculating any digits.

1. Draw a row with positions 0 to 64. Reserve position 64 for the terminating zero.
2. Imagine the file opens and the first read succeeds. Write “waiting” beside the row. The next read reports an error.
3. At the return to the caller, check the status before using the row. Repeat with a clean end of file and a successful final calculation.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Caller view · one decision after the call</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">read error      status is an error   report failure
clean finish    UMI_STATUS_OK        use the result</pre></figure>

The right place to decide whether to use the output is where you still have the return status. A buffer address tells you where storage is. It cannot tell you whether this operation finished.

### Try it yourself

What could go wrong if the caller printed the buffer first and checked the status afterwards? How would you order these operations?

<details markdown="1">
<summary>Check your answer</summary>

After failure the caller has no new result it can rely on. The buffer might contain an earlier answer or lack a terminator. Check for success first and keep the string operation inside that branch. Report the error on the other path.

</details>

## Trace the publication point

The adapter calculates into local storage. After reading and finalising succeed, it copies the complete result into the caller's buffer. An earlier return leaves that output untouched.

~~~text
caller output: "unchanged"
invalid input -> return INVALID_ARGUMENT -> output still "unchanged"
valid input   -> calculate locally       -> copy result -> return OK
~~~

This promise applies to the output, not every object involved. The stream may already have advanced. Good contracts say exactly which state is preserved.

### Try the same rule with just two digits

Save this as `complete_result.c`. Here we check the first two characters of a string and copy them together only when both are decimal digits. We supply a valid string and three writable places for the answer on each call.

```c
#include <stdio.h>

static int pair(const char *digits, char output[3])
{
    char local[3];
    for (int i = 0; i < 2; ++i) {
        if (digits[i] < '0' || digits[i] > '9')
            return 0;
        local[i] = digits[i];
    }
    local[2] = '\0';
    for (int i = 0; i < 3; ++i)
        output[i] = local[i];
    return 1;
}

int main(void)
{
    char answer[3] = "--";
    int ok = pair("4?", answer);
    printf("Accepted %d, stored %s\n", ok, answer);
    ok = pair("42", answer);
    printf("Accepted %d, stored %s\n", ok, answer);
    return 0;
}
```

<details markdown="1">
<summary>Build and run complete_result.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra complete_result.c -o complete_result.exe
.\complete_result.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 complete_result.c
complete_result.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra complete_result.c -o complete_result
./complete_result
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

The first line should be `Accepted 0, stored --`. The first digit was valid, but the question mark stopped the copy. The second line should be `Accepted 1, stored 42`. Here it is safe to inspect the buffer after refusal because it started as a string and the function promises to leave it untouched.

Reverse the inputs and predict the two lines. This time the second call returns 0 and the stored text still reads `42`. That is the earlier result. Which part of the printout tells you whether it belongs to the current call?

## Lab

1. Find each return in `checksum.c`.
2. Mark which returns occur before the output copy.
3. Inspect the test that passes a null stream and a buffer containing `unchanged`.
4. Explain why that test checks both the status and the buffer.
5. Build and run the checks from the lab guide.
6. Add an exercise assertion that the successful string has length 64.

Do not remove status checks merely because the happy path works. An invalid SDK context or file error still needs a meaningful outcome.

## Troubleshooting

A linker error for `umi_status_text` means the declaration was visible but its implementation was not linked correctly. Check the Framework base library and SDK revision. A compiler warning about incompatible pointers is not fixed by an arbitrary cast; compare the declaration with the actual argument.

## Connect to applications

A desktop label, a web response or a command line can display the same model result. The presentation decides how to explain the status. Reusable result semantics belong to Framework; interfaces should not invent different meanings for the same error.

## Exercise and explanation

A file read fails after one chunk. The output buffer still contains its old value. Can the caller retry from the same position without seeking? No. The promise preserves the output buffer, but reading may already have advanced the stream. A retry needs a deliberate stream-position policy and another error check.

## Source for this lesson

[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/checksum.h). Keep the source revision with your exercise notes so later changes can be compared.

[Course contents](index.md) · [Previous lesson](23-chunks-eof-and-read-errors.md) · [Next lesson](25-check-file-digests-independently.md)

