<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/06-reverse-the-proof.md

PURPOSE:
Reverse the inputs and keep the expected column while changing the side with an extra line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a comparison in both directions

A corrected proof has an extra caption on the last line. Reverse the comparison and ask which side should now contain that line.

## 1. Make two sets of predictions

Trace `20,North` and `20,South` in each direction. The first different letter stays at column 4. On the next line only one sheet has any text. That answer must change sides.

![Swapping inputs reverses which file has the extra caption.](../../../assets/illustrations/office-video/checks-reverse-the-proof-desk.png)

## 2. Save `reverse-the-proof.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample a = PROOF_TEXT("20,North\n");
    const struct Sample b = PROOF_TEXT("20,South\n31,Hall\n");
    const struct ExpectedLine forward[] = {
        {REVIEW_TEXT, 4}, {REVIEW_RIGHT, 1}
    };
    const struct ExpectedLine reverse[] = {
        {REVIEW_TEXT, 4}, {REVIEW_LEFT, 1}
    };

    int first = check_proof("Forward", a, b, forward, 2);
    if (first == 2) return 2;
    int second = check_proof("Reverse", b, a, reverse, 2);
    if (second == 2) return 2;
    return first || second;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reverse-the-proof.c proof-check.c line-review.c line-cells.c sample-lines.c -o reverse-the-proof.exe
.\reverse-the-proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reverse-the-proof.c proof-check.c line-review.c line-cells.c sample-lines.c -o reverse-the-proof
./reverse-the-proof
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Forward
PASS  Reverse
```

Every call prepares fresh streams. Both checks can run even if the first prediction is wrong. If either check cannot finish, status 2 takes priority. Otherwise `first || second` gives 1 if either prediction failed.

![Both directions find column four and classify the extra line on opposite sides.](../../../assets/illustrations/office-video/checks-reverse-the-proof-result.png)

## 5. Try one change

Use `forward` in the second call by mistake. The first position still works. The second should report `Expected  Copy only` and `Received  Original only`. Correct it and repeat.

[Previous](05-proof-expectations.md) · [Next](07-tab-at-the-desk.md) · [Course contents](index.md) · [Office conversation 534](../../../videos/scripts/meet-umicom/534-reverse-the-proof.md)
