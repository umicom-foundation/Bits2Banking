<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/check-saved-books.md

PURPOSE:
Check predicted results, incomplete input and the limits of each check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the input, sum and result

Open the [listing](02-recover-list.md#2-type-the-program) and find the three inputs, the sum and the mean. Have a piece of paper ready. You’ll use the same executable for each check.

## 1. Predict two results

| Type at the prompt | Sum in d | Expected mean |
| --- | --- | --- |
| `3.0 3.0 3.0` | 9 | 3 |
| `72 73 33` | 178 | 59 and one third |

The second row uses the scores from Harvard’s CS50 lesson on arrays. Why include different numbers? If a program read only the first value and displayed it, the first check would still look right.

## 2. Compare the display

Run `.\average.exe` in PowerShell or `./average` in Bash once for each row. Enter the numbers when asked. You should see `3.000000` for the first row. For the second, look for a value close to 59.3333. The last few digits can reflect the precision of a `float`.

## 3. Try incomplete input

Run it once more. Type `72 73 c` and press Enter. The last item cannot be read as a floating-point number. This program should finish without printing an average. Immediately check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1.

## 4. Explain the result

Point to the line that stops the calculation. Why is it there? The third variable has no usable value after the failed conversion. In the next chapter you’ll show exactly how many numbers the program read.

[Continue to arithmetic, loops and arrays](../visitor-revision-c/index.md)

[Previous](08-recover-close.md) · [Contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat five sets of saved receipt exercises and check the input limits.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Repeat the saved book exercises with CTest

How can a program finish with an error and still pass its test? Let’s repeat the inspection that stopped after Adam’s name. First decide what you want the program to do. It should tell you where it stopped and refuse to use the incomplete receipt.

## 1. Find the project

These checks use the local Bits2Banking repository. If you have only the reading pack, follow the three pictures and compare the predictions by hand.

1. Open a terminal in the folder containing `mkdocs.yml`, `content` and `labs`.
2. If you need CMake, GCC or Ninja, follow the [compiler and CTest setup](../visitor-verify-c/repeat-checks.md).
3. Look under `labs/native/visitor-checks` for `saved_books.cmake`, `run_saved_books.cmake` and `test_saved_fields.c`. Choose an unused build folder. This guide uses `build/books`.
4. Run each line separately in PowerShell or Bash. Wait until CMake has prepared the build folder before compiling. If you see an error, stop at the first one.

```text
cmake -S labs/native/visitor-checks -B build/books -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON -DBTB_VISITOR_SAVED_BOOKS=ON
cmake --build build/books --parallel 2
ctest --test-dir build/books -N -L saved-books
```

![The list has five chapter checks and one check for input limits.](../../assets/illustrations/visitor-recovery/practice-select.png)

Five tests follow the chapters. Each launches the eight examples in order and asks a few extra questions. The sixth checks number conversion, name length and the allowed quantities. If the list is empty, check the last option on the first command and the folder on the third.

## 2. Repeat the interrupted read

```text
ctest --test-dir build/books -R "saved[.]recovery$" -V --no-tests=error
```

The capital V shows more detail. Find the line that begins with `Practice files`. A new folder is used each time. This lets the programs create their own copies without disturbing your practice files.

![The comparison expects an unsuccessful inspection and a specific message about receipt three.](../../assets/illustrations/visitor-recovery/practice-exit.png)

Open `run_saved_books.cmake` in your editor. Find `expect_run(recover-where`. Read the 1 after the name and compare the next three lines of expected output with [the inspection](03-recover-where.md). A successful comparison reports `recover-where matched status 1`. A different message or a different status would fail the check.

## 3. Check what survived

![Three source files are checked before a new file is saved and opened to confirm order 38.](../../assets/illustrations/visitor-recovery/practice-order.png)

Open the folder shown in the detailed report. Look for `interrupted.txt`, `checked.txt` and `recovered.txt`. The interrupted copy should still end with Adam’s name. The recovered one should have a quantity of two and an END line. The final program opens the recovered file in a new process. It should still find order 38 and keep the count at three.

If the test stops at a comparison, read the first program name in the message. Compare the expected lines with the received lines. Keep that folder while you investigate. A later run uses another folder.

## 4. Check a limit you cannot type as an integer

```text
ctest --test-dir build/books -R "saved[.]limits$" -V --no-tests=error
```

Read `decimal_limit` in `test_saved_fields.c`. It writes the largest supported unsigned number as text and appends the character 0. The resulting string represents ten times the largest supported value. The program never tries to store that oversized value in an integer. A refusal should leave the old answer, 17, untouched.

## 5. Repeat all six checks

```text
ctest --test-dir build/books -L saved-books --output-on-failure --no-tests=error
```

If you change a C file, rebuild before repeating the checks. If an executable is missing, check the build output first. A problem creating a practice file needs a different investigation from a quantity mismatch.

[Return to the final enquiry](08-recover-close.md) · [Chapter contents](index.md)

-->
