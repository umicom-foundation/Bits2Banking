<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/11-endings-table.md

PURPOSE:
Run several checks against the same caption with different endings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Turn a decision table into C test cases

A colleague asks whether omitting the final newline will change the report. Instead of guessing, put the four endings side by side. Only the ending varies.

## 1. Fill in the table before you type

Our original is `"Lift\n"`. For each alternative write the result and the first different column. Use zero when there is no difference. A missing break belongs at position 5. A carriage return without a following line feed triggers a format error there too.

![Both complete endings agree. No ending and a lone CR are different cases.](../../../assets/illustrations/office-video/checks-endings-table-desk.png)

## 2. Save `endings-table.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

struct Case {
    const char *name;
    struct Sample copy;
    struct ExpectedLine prediction;
};

int main(void)
{
    const struct Sample original = PROOF_TEXT("Lift\n");
    const struct Case cases[] = {
        {"LF",      PROOF_TEXT("Lift\n"),   {REVIEW_EQUAL, 0}},
        {"CRLF",    PROOF_TEXT("Lift\r\n"), {REVIEW_EQUAL, 0}},
        {"Missing", PROOF_TEXT("Lift"),     {REVIEW_ENDING, 5}},
        {"Lone CR", PROOF_TEXT("Lift\r"),   {REVIEW_FAILURE, 5}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        int status = check_proof(test->name, original, test->copy,
                                 &test->prediction, 1);
        if (status == 2) return 2;
        if (status == 1) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra endings-table.c proof-check.c line-review.c line-cells.c sample-lines.c -o endings-table.exe
.\endings-table.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra endings-table.c proof-check.c line-review.c line-cells.c sample-lines.c -o endings-table
./endings-table
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  LF
PASS  CRLF
PASS  Missing
PASS  Lone CR
```

Each row bundles the name, the bytes and the prediction. `test` points at the current row. `&test->prediction` gives the helper the address of one expected result. The last two checks both involve column 5, but each expects a different reply.

![The deliberate mistake in the Missing prediction fails just that case.](../../../assets/illustrations/office-video/checks-endings-table-result.png)

## 5. Try one change

Change the Missing prediction to `REVIEW_FAILURE` and leave its column alone. Read the message for that row. The last case should still run. A later pass must not clear the earlier failure.

[Previous](10-far-column.md) · [Next](12-proof-suite.md) · [Course contents](index.md) · [Office conversation 539](../../../videos/scripts/meet-umicom/539-endings-table.md)
