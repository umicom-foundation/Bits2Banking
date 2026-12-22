<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/repeat-repairs.md

PURPOSE:
Compare the boundary cases in line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the line boundary

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

Replace only the string passed to fputs. Compile each version and record the displayed label and the process status.

| String in the source | Label | Status |
| --- | --- | --- |
| `""` | No output | 0 |
| `"\n"` | Line | 0 |
| `"BYE!"` | Final | 0 |
| `"BYE!\n"` | Line | 0 |
| `"BYE!!"` | Too long | 1 |

The two four-byte inputs need the same buffer. Only the extra read distinguishes a following newline from the end of the stream.

[Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the C practice examples with CTest and investigate a disagreement without losing the original evidence.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did CTest pass a failing program?

Go back to [the first request for five badges](../visitor-repair-c/01-five-refused.md). The program refuses the request and prints `FAIL: five badges`. If you see `Passed` underneath it, which message should you believe?

They answer two questions. The C program asks whether the desk accepted five. It didn't. The course check asks whether the example still demonstrates that exact mistake. It should.

![The original refusal matches the predicted message and status, so the CTest comparison passes.](../../assets/illustrations/visitor-lines/practice-verdict.png)

## 1. Find the project

Use a local copy of Bits2Banking for this exercise. If you only have the reading pack, work through the illustrated predictions on paper. The project files are in the repository.

1. Open the folder containing `content`, `labs` and `mkdocs.yml`.
2. Open a terminal there. Stay in this folder for the whole exercise. The terminal in the illustration uses a short sample path.
3. In PowerShell, type `Test-Path .\labs\native\visitor-checks\practice.cmake` and look for `True`. In Bash type `ls labs/native/visitor-checks/practice.cmake` and look for that path.
4. Type each of the following commands separately. You need GCC, Ninja and CMake with CTest 3.22 or later. If one is missing, [follow the tool setup](../visitor-verify-c/repeat-checks.md).

```text
gcc --version
cmake --version
ninja --version
ctest --version
```

## 2. Prepare a separate build folder

We used `build/visitor` for the first eleven checks. Use a fresh folder for this exercise. Leave the first one as it is. If `build/practice` already contains unrelated work, choose another unused name throughout.

In PowerShell or Bash, enter this as **one line**.

```text
cmake -S labs/native/visitor-checks -B build/practice -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON -DBTB_VISITOR_PRACTICE=ON
```

Look for the message that the build files have been written. The final switch asks for the four extra chapters. If configuration fails, read the first error and check the tools before continuing.

```text
cmake --build build/practice --parallel 2
```

Wait for the prompt. In PowerShell type `$LASTEXITCODE` straight away. In Bash type `echo $?`. Continue only after a zero status. Each example has its own program. The exercises that use files have separate working folders under `build/practice/practice`.

## 3. Count the checks before you run them

```text
ctest --test-dir build/practice -N -L repair-practice
```

The capital `N` lists tests. The capital `L` selects a label. Look for `32`. If you get zero, check the last switch in step 2 and the spelling of the label. If the switch was missing, repeat both commands in step 2 with the switch included.

![The list includes the first refusal and last line exercise. The practice label selects 32 tests.](../../assets/illustrations/visitor-lines/practice-selection.png)

## 4. Compare the two versions

Type the first command. Read the report before trying the second. The last part of each name picks out one example. The extra detail from `-V` lets you see the result inside the check.

```text
ctest --test-dir build/practice -R "exercise[.]five-refused$" -V --no-tests=error
ctest --test-dir build/practice -R "exercise[.]five-included$" -V --no-tests=error
```

![Both cases ask for five. One program refuses and returns one. The corrected program accepts and returns zero.](../../assets/illustrations/visitor-lines/practice-pair.png)

In the first case look for a matched status of one and the refusal. In the second look for a matched status of zero and the acceptance. Both checks should pass. Getting the wrong report, launching the wrong program or failing to open a file cannot substitute for the expected refusal.

## 5. Find the first unexpected line

Try [the edit that should leave four badges on the order](../visitor-fields-c/07-field-retain.md).

```text
ctest --test-dir build/practice -R "exercise[.]field-retain$" -V --no-tests=error
```

Look at the report on the left. The right side shows an example of a mistake you might encounter. Cover the last line of each report and find the first difference.

![A worked comparison where a rejected edit changed four to three. The first difference is the After line.](../../assets/illustrations/visitor-lines/practice-mismatch.png)

Both programs in this comparison claim the edit was refused. In the right column, the quantity has already changed to three. A later successful edit hides the problem if you check only the last line.

Write down the test name, the original four, the rejected text `3x` and the first line that disagreed. Look for where the output variable is written in `copies.c`. It should be updated only after the whole entry has passed its checks.

## 6. Repeat a check after a correction

After changing C source, save and build again. Repeat the command for the same case before you try anything else.

```text
cmake --build build/practice --parallel 2
ctest --test-dir build/practice -R "exercise[.]field-retain$" -V --no-tests=error
```

If your failure had a different name, use that name instead. An alternative after a failed CTest run is `ctest --test-dir build/practice --rerun-failed --output-on-failure`. It remembers the last set of failures and ignores selection options such as `-R`. It can repeat an older failure even after a later successful run. Use the explicit name above when you want to be sure which case you are looking at.

![Repeat the same case after a change, then run all 32 practice checks and the 11 earlier checks.](../../assets/illustrations/visitor-lines/practice-rerun.png)

Run the four practice chapters together, then include the earlier checks. The first selection should find 32. The second should find 43 in this standalone project with the practice option on.

```text
ctest --test-dir build/practice -L repair-practice --output-on-failure --no-tests=error
ctest --test-dir build/practice --output-on-failure --no-tests=error
```

## If your screen looks different

| What you see | Where to look |
| --- | --- |
| Missing executable | Make sure the build completed in the same folder you gave to CTest. |
| Check sample | Read the filename. A previous sample may differ. Keep it and use a new build folder for comparison. |
| Both reports look alike | Compare the exit statuses. Then look for different spaces, especially inside the square brackets in the field exercise. |
| The debugger never opened | These checks run the programs normally. [Open GDB yourself](../visitor-debug-c/01-queue-count.md) to practise pausing and reading variables. |

Try explaining the two results for the five badges to a colleague. Include what the visitor wanted, what the program actually did and what the course check was expecting to see.

[Return to the file exercise](08-line-desk.md) · [Chapter contents](index.md)

-->
