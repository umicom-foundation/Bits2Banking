<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/inspect-a-loop.md

PURPOSE:
Practise C topics 19, 44 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Does register make a loop faster?

[C topic guide](outline.md) · Topics 19, 44

Older C books recommend `register` for a loop counter. You can check what your compiler does with that suggestion by changing a single word and comparing the assembly.

A register is a small storage location in the processor. In C17 the compiler may ignore a register hint. It can also remove work if it can prove what the result will be.

## Type the program

In your practice folder, create `loop.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

unsigned sum(const unsigned *values, size_t count)
{
    unsigned total = 0;
    for (register size_t i = 0; i < count; ++i)
        total += values[i];
    return total;
}

int main(void)
{
    unsigned values[] = {2, 1, 3};
    printf("Total: %u\n", sum(values, 3));
    return 0;
}
```

[Open loop.c](../../../labs/native/c-outline/loop.c)

## Build and run

Open a terminal in the folder where you saved `loop.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra loop.c -o loop.exe
.\loop.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra loop.c -o loop
./loop
```

## Follow the result

1. Follow `i` from 0 through 2. Write down the total each time.
2. Stop when `i` reaches 3. No element at index 3 belongs to this array.
3. Build once to check the arithmetic. Then use the listing commands below.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Total: 6</pre></figure>

The running totals are 2, 3 and 6. A compiler can use registers for `total` as well, even though the declaration contains no hint.

## Make one controlled comparison

Use GCC in either terminal. Keep the same optimisation level for the first comparison.

```text
gcc -std=c17 -O2 -S loop.c -o with-hint.s
```

Save a second copy as `plain.c`. In that copy replace `register size_t i` with `size_t i`. Leave the rest alone.

```text
gcc -std=c17 -O2 -S plain.c -o without-hint.s
gcc -std=c17 -O0 -S plain.c -o unoptimised.s
```

Compare the instructions under `sum` in the two optimised files first. Ignore file names and line numbers. Then compare the files built from `plain.c`. That second comparison changes optimisation alone.

### If your result is different

If you cannot find a loop in `main`, look for the separate definition of `sum`. The compiler might already know the answer for this particular array.

## Practise

**1.** Do identical instructions prove that the hint makes the program faster?

<details markdown="1"><summary>Check your answer</summary>

<p>No. They show the compiler chose the same instructions for this build. A performance claim would need measurements on the intended machine.</p>

</details>

**2.** What must change if you want to take the address of `i` in C17?

<details markdown="1"><summary>Check your answer</summary>

<p>Use an ordinary declaration without <code>register</code>. C17 does not permit applying the address operator to a variable declared with that storage class.</p>

</details>

[Previous · Which operator goes first?](group-expressions.md) · [All 120 topics](outline.md) · [Next workshop · Use one exit path to close a file](leave-a-function.md)
