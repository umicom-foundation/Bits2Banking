<!--
Umicom Bits2Banking
File: content/start/reading-input-c/17-compare-the-rule.md

PURPOSE:
Compare the boundary cases in read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the score calculation in five languages

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

The [input loop](14-copies-left.md) has already checked all three values. Keep the first two fixed at 72 and 73. Pass the third score to a function. These extracts show just the calculation. The caller supplies the input and prints the returned sum.

## Write the rule first

```text
Read the last validated score
Return 72 + 73 + the last score
```

## C

```c
int total(int last)
{
    return 72 + 73 + last;
}
```

## Java

Put the method inside a class. A caller in the class can use `total(33)`.

```java
static int total(int last) {
    return 72 + 73 + last;
}
```

## Umicom C

Use the [integer entry point](../../lessons/03-native-code/umicom-c-keyword-reference/04-call-the-checked-input-profile.md). Supply the argument through the caller.

```c
int umicom_run(int last)
{
    return 72 + 73 + last;
}
```

## Python

```python
def total(last):
    return 72 + 73 + last
```

## RISC-V assembly on RV64

The caller puts the last integer in `a0`. Add the constant sum of the first two scores, 145. The caller reads the return value from `a0`.

```asm
    .text
    .globl total
total:
    addiw a0, a0, 145
    ret
```

## Check three inputs

| Last score | Sum |
| --- | --- |
| 0 | 145 |
| 33 | 178 |
| 100 | 245 |

Only the sum is returned. Divide by three in floating point to obtain the mean in the [last exercise](16-badge-preview.md).

[Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the same capacity calculation with one accepted integer across five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare one rule in five languages

In [the quantity lesson](14-copies-left.md) we read `02`, checked it and got the integer `2`. Give each example that same **accepted integer**. If the desk allows five copies, the result should be `3`. You can follow the calculation on paper without installing all the tools.

## 1. Draw the boundary

```text
Read a complete answer
If the answer is not an allowed quantity, ask again
Otherwise
    requested = the accepted integer
    remaining = 5 minus requested
    display remaining
```

The C terminal and GTK examples do the reading and checking. The comparisons below start with `requested`. Use the values 1, 2 and 5. Don’t supply unchecked text to these small calculation examples.

## 2. C

The [complete C program](14-copies-left.md) uses this function. The caller has already checked the number.

```c
static int remaining(int requested)
{
    return 5 - requested;
}
```

## 3. Java

If you have [a JDK](../../lessons/03-native-code/learning-java/set-up-your-workspace.md) with Java 21, save this as `Remaining.java`. In PowerShell or Bash run `java Remaining.java`. Single-file source mode runs the class in the file.

```java
class Remaining {
    static int remaining(int requested) {
        return 5 - requested;
    }

    public static void main(String[] args) {
        System.out.println(remaining(2));
    }
}
```

## 4. Umicom C

Use the [checked integer input profile](../../lessons/03-native-code/umicom-c-keyword-reference/04-call-the-checked-input-profile.md). Save `remaining.uc`. This profile takes a number from the caller. The file does not read a line from the keyboard.

```c
int umicom_run(int requested)
{
    return 5 - requested;
}
```

Follow the [tool setup](../../lessons/03-native-code/umicom-c-keyword-reference/foundations/01-set-up-the-umicom-c-tools.md) to set `uc` in your terminal. Use a fresh output filename for the compiled program.

**PowerShell**

```powershell
& $uc compile-input remaining.uc remaining.umcb
& $uc exec-input remaining.umcb 2
```

**Bash**

```bash
"$uc" compile-input remaining.uc remaining.umcb
"$uc" exec-input remaining.umcb 2
```

Check the first command succeeded before using the second. To try another accepted number, change the last argument of `exec-input`.

## 5. Python

After [setting up Python](../../lessons/02-programming/learning-python/set-up-your-workspace.md), save `remaining.py`. Use `py remaining.py` with the Windows Python launcher or `python3 remaining.py` in Bash.

```python
def remaining(requested):
    return 5 - requested

print(remaining(2))
```

In Java and Python, change the 2 in the call and run the file again. The subtraction stays the same.

## 6. RISC-V assembly on RV64

This is a function to trace. A caller supplies the input in register `a0`. A register is a small storage location in the processor. `t0` holds the limit temporarily. Use the table below to see how the value changes.

```asm
    .text
    .globl remaining
remaining:
    li   t0, 5
    subw a0, t0, a0
    ret
```

| Step | `t0` | `a0` |
| --- | --- | --- |
| The function begins | Unused so far | 2 |
| Load the limit | 5 | 2 |
| Subtract the requested count | 5 | 3 |
| Return to the caller | No longer needed | 3 |

The caller must supply a return address. This fragment has no terminal or startup routine. `subw` subtracts the low 32-bit words and sign-extends the result to the register width. The small positive inputs and results in this exercise fit easily.

## 7. Check the same three cases

| Requested | Additional copies available |
| --- | --- |
| 1 | 4 |
| 2 | 3 |
| 5 | 0 |

If a visitor types `2x`, which row applies? None. The [quantity check](10-copy-count.md) must refuse that line before the calculation begins.

[Previous](16-badge-preview.md) · [Course contents](index.md)

-->
