<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/check-changes.md

PURPOSE:
Check predicted results, incomplete input and the limits of each check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify a calculation after closing the program

The total is 178. The nearest value to two decimal places for the mean is 59.33. Start with that calculation on paper so you can check each program independently.

## 1. Check each stage

| Program | What to check | If the result differs |
| --- | --- | --- |
| `division.c` | 59.00 and 59.33 | Check the type of the divisor in each expression. |
| `condition.c` | Two conversions for `72 73 c` | Check that the calculation is inside the success branch. |
| `repeat.c` | Exactly three prompts with good input | Check the initial count, comparison and update. |
| `scores.c` | 73 in the second position | Check the index. The first is zero. |
| `iterate.c` | Totals 72, 145 and 178 | Check that the initialisation occurs before the loop. |
| `mean.c` | 59.33 | Check where the caller determines the length. |

## 2. Check the file separately

Run the [writer](07-revise-reopen.md) in a fresh directory. Read the file with `Get-Content .\scores.txt` or `cat scores.txt`. Write down the three lines before running the [reader](08-revise-repeat.md). Compare both the count and the mean.

## 3. Explain what the result proves

If you read the same scores in reverse order, will the mean change? No. A matching mean alone won’t tell you that the order was preserved. To check the order, compare each line with the corresponding array element.

A file that ends after two scores can be readable and still be incomplete. The reader checks the count as well as the stream. It accepts spaces and newlines between values. To enforce a specific layout, read complete lines and validate each one.

## Build the two programs together

The array example and the reader use the same three scores. [Start with the header](09-mean-header.md) to see how they can also use the same calculation. If you already work with several source files, continue to command-line arguments.

[Next · Read command-line arguments](../visitor-snapshot-c/index.md) · [Return to Learning C](../../lessons/learning-c/index.md)

[Previous](08-revise-repeat.md) · [Contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the correction exercises and detect an accidental change to a separate draft.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Did the preview change a file?

Sara runs a preview and closes the program. When she returns to the folder she sees two files. Did someone approve the change or was one file already there? We can answer that question by repeating the steps in an empty folder.

## 1. List the two checks

Use a local copy of Bits2Banking with GCC, CMake and Ninja. If you have the offline reading pack alone, follow the pictures and work through the questions on paper.

1. Open a terminal in the project folder. Look for `mkdocs.yml`, `content` and `labs`. In PowerShell use `Get-ChildItem -Name`. In Bash use `ls`.
2. Open `labs/native/visitor-checks` in your editor. Look for `saved_books.cmake`, `run_saved_books.cmake` and `test_saved_changes.c`. Leave your terminal in the project folder.
3. Choose an unused build folder. Both selections are needed. The first provides the programs for saving books. The second adds the change exercises.
4. Type one command at a time in PowerShell or Bash. Stop if a command fails. If a tool is missing, see the [compiler and CTest setup](../visitor-verify-c/repeat-checks.md).

```text
cmake -S labs/native/visitor-checks -B build/orders -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON -DBTB_VISITOR_SAVED_BOOKS=ON -DBTB_VISITOR_BOOK_CHANGES=ON
cmake --build build/orders --parallel 2
ctest --test-dir build/orders -N -L order-changes
```

![The order-changes label selects the revision walkthrough and a C check for changed orders.](../../assets/illustrations/visitor-revision/edit-list.png)

`-N` asks for a list. A list of two tells you CTest has found the exercises. To see the programs run, use the next command.

## 2. Compare the files after each decision

```text
ctest --test-dir build/orders -R "saved[.]revision$" -V --no-tests=error
```

![The preview has only the original. Approval creates revised.txt with order 38 changed to four.](../../assets/illustrations/visitor-revision/edit-files.png)

1. Find the line beginning `Practice files`. The program works in a different folder on each run. Keep that path so you can examine the result.
2. Read the section for `revision` in `run_saved_books.cmake`. Notice the run with no argument, then `safe` and `save extra`. None of these should create a new file.
3. Find the first run with the single word `save`. This is when `revised.txt` should appear. Read both files in the practice folder. Only the quantity following 38 and Adam should differ.
4. The last save is a repeat. The comparison checks the refusal and the bytes in both files. A write to the original would be easy to overlook if we only read the revision.

If the check stops on a message about unexpected bytes, open the folder named in the report. Check the last quantity first, then the line endings. An editor can change the line endings when you save. Leave the two files as you found them while investigating.

## 3. Protect somebody else’s draft

```text
ctest --test-dir build/orders -R "saved[.]changes$" -V --no-tests=error
```

![Kim’s unsaved order remains in the draft when the proposed change to Adam’s order is refused.](../../assets/illustrations/visitor-revision/edit-waiting.png)

Read `refusals` in `test_saved_changes.c`. Why does it give Kim an order before checking Adam’s request?

An empty draft would still look empty if the function accidentally cleared it. A draft identical to the original could hide an accidental copy. Kim’s order makes both mistakes visible. The test also enters the expected book in reverse order so a comparison based on position would fail.

Find `Check refusal` in the source. If that message appears in your report, use its number to count down the rows of `cases` starting at one. Compare the requested quantity and the expected answer with the return value in `change_preview`.

## 4. Run both checks again

```text
ctest --test-dir build/orders -L order-changes --output-on-failure --no-tests=error
```

Look for two results. One covers the eight short programs. The other checks the C functions directly. If you changed a source file, rebuild before repeating this command.

[Return to the old request](08-revise-repeat.md) · [Chapter contents](index.md)

-->
