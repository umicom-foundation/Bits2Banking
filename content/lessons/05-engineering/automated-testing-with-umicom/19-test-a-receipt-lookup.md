<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/19-test-a-receipt-lookup.md

PURPOSE:
Teach unit tests and continuous integration with the same lookup in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the same receipt lookup in five languages

[Course contents](index.md) · [Write the expected result](01-write-the-expected-result.md)

Imagine a receipt viewer that keeps a sorted index of recorded receipt numbers. Its lookup answers one question. Where is this receipt in the list? A wrong answer could open the wrong record, so agree on the answer before running the program.

## Before you start

1. Open PowerShell on Windows or Bash on Linux. If you need an editor or terminal setup, start with [the tools guide](../265-install-powershell-git-github-cli-and-editor.md).
2. Use a local C23 compiler, CMake and Ninja. Check `cmake --version` and `ninja --version`. In a GNU-based Windows terminal, check `gcc --version`. In Bash, check `cc --version`. If a command is missing, install the tool for your operating system, open a new terminal and check it again.
3. Save the [C source](../../../labs/native/receipt-lookup-tests/receipt_lookup.c) and [CMakeLists.txt](../../../labs/native/receipt-lookup-tests/CMakeLists.txt) in one practice folder. Open that folder in the terminal. You can compare the other languages after the C tests. You only need their tools if you choose to run them.

## Decide what the lookup should do

| Position | 0 | 1 | 2 | 3 |
| --- | ---: | ---: | ---: | ---: |
| Receipt number | 17 | 43 | 68 | 92 |

Positions start at zero. Return the position if the receipt is present. Return `-1` if it is missing. Never use `-1` as a position in the list.

The numbers are sorted. Check 68 to decide which half can contain your receipt. For 60, look only at 17 and 43. Neither matches, so the answer is `-1`. For 92, look only at 68 and 92. The match is at position 3. This is a fixed, four-item example of dividing the search in half. [See how the general binary-search loop works](../../02-programming/learning-algorithms/03-binary-search-and-preconditions.md).

<figure>
<pre>                  Receipt number
                        │
                 Is it below 68?
                  ╱             ╲
               Yes               No
         Check 17 and 43    Check 68 and 92
                  ╲             ╱
             Use the position or −1</pre>
<figcaption>One comparison chooses which two receipt numbers to check.</figcaption>
</figure>

```text
IF receipt is below 68
    IF receipt equals 17, give back 0
    IF receipt equals 43, give back 1
ELSE
    IF receipt equals 68, give back 2
    IF receipt equals 92, give back 3
GIVE BACK -1
```

## Run the unit tests

A unit test checks one small part of a program. Here, the unit is the lookup function. Each test passes a number to the function, reads its answer and compares it with an expected value. The named cases are `first`, `left`, `split`, `last`, `gap`, `before` and `after`. The `split` case checks what happens at exactly 68.

1. In PowerShell or Bash, run each line from the practice folder. Stop if a line fails.

    ```text
    cmake -S . -B build -G Ninja
    cmake --build build
    ctest --test-dir build --output-on-failure --no-tests=error
    ```

2. Look for seven passing cases. `--no-tests=error` makes an empty run fail instead of looking like a clean result.

    <figure>
    <pre>Test #1: receipt.lookup.first  … Passed
Test #3: receipt.lookup.split  … Passed
Test #5: receipt.lookup.gap    … Passed
100% tests passed, 0 tests failed out of 7</pre>
    <figcaption>Terminal mock-up showing three of the seven rows and the summary.</figcaption>
    </figure>

3. In a practice copy, change only `if (target < 68)` to `if (target <= 68)` in `receipt_lookup.c`. Build again. Run the line below and find `split: 68 -> -1 (expected 2)`. The changed comparison sent 68 into the wrong half. Restore `<`, rebuild and run all seven cases again.

    ```text
    ctest --test-dir build -R '^receipt[.]lookup[.]split$' --output-on-failure --no-tests=error
    ```

## Compare the same decision in each language

Read the lookup first. The code around it either supplies the test inputs or displays the result. Each version should give the same answer for the same receipt, even though the syntax and the way it runs differ.

| Language | The comparison that selects the lower half |
| --- | --- |
| C | `if (target < 68) {` |
| Java | `if (target < 68) {` |
| Umicom C | `if (input < 68) {` |
| Python | `if target < 68:` |
| RV64 Assembly | `li t0, 68` followed by `blt a0, t0, .Llower` |

| Version | Where the decision happens | How to try it |
| --- | --- | --- |
| [C](../../../labs/native/receipt-lookup-tests/receipt_lookup.c) | `ReceiptIndex` compares integers. `return` sends the answer to the test driver. | Run the seven CTest cases above. |
| [Java](../../../labs/native/receipt-lookup-tests/ReceiptLookup.java) | `receiptIndex` is a static method. The Java launcher runs the program with a JDK 11 or newer. | Save the file and run `java ReceiptLookup.java` in either shell. |
| [Umicom C](../../../labs/native/receipt-lookup-tests/receipt_lookup.uc) | `umicom_run` receives one signed integer. It sets `index` inside branches and returns once at the end. | Use the two commands below with the signed-input compiler profile. |
| [Python](../../../labs/native/receipt-lookup-tests/receipt_lookup.py) | `receipt_index` uses indentation to mark each branch. | Run `python receipt_lookup.py` in PowerShell or `python3 receipt_lookup.py` in Bash. |
| [RV64 Assembly](../../../labs/native/receipt-lookup-tests/receipt_lookup_rv64.S) | `blt` chooses the half, `beq` checks a match and `a0` carries the input and answer. | Run it on RV64 Linux with the C driver and the two Bash commands below. |

In PowerShell or Bash, use a build directory that already exists. The second command should report `Result: 2`. Run it again with `60` to check `Result: -1`.

```text
umicom-c compile-input receipt_lookup.uc build/receipt-lookup.umcb
umicom-c exec-input build/receipt-lookup.umcb 68
```

For RV64 Linux, save the Assembly file beside `receipt_lookup.c`. Use an RV64 Linux C compiler in its C23 mode. The example below uses GCC's `c2x` spelling for that mode. The macro tells the C driver to call the Assembly function.

```bash
gcc -std=c2x -DBTB_USE_RV64_LOOKUP receipt_lookup.c receipt_lookup_rv64.S -o build/receipt-lookup-rv64
./build/receipt-lookup-rv64 split
```

Expect `split: 68 -> 2 (expected 2)`. On a different architecture, read the Assembly alongside the C code and trace which branch runs.

## Use the same check in continuous integration

Continuous integration, or CI, runs checks on a shared runner after a repository change. A runner is the computer assigned to the job. Set **the working directory** for the job to `content/labs/native/receipt-lookup-tests` after checkout. Use the same three CMake and CTest commands you ran locally. Configure, build and test are separate stages so the job can show which step failed. A unit test failure makes CTest return a failing exit code, which the CI job can use even when the printed summary is long.

**Recap.** Decide what each result means, including missing data. Test a boundary and a gap as well as an ordinary match. Run the same named cases locally and in CI.

[Continue with the workflow summary lesson](08-read-a-workflow-summary.md) · [Return to the course](index.md)
