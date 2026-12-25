<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/140/lesson.md

PURPOSE:
  Guide learners through the Python example. Check a file and keep the valid answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 140 · Check a file and keep the valid answers

[Video script](script.md) · [lesson140.py](lesson140.py) · [infix.py](../101/infix.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [report.py](../139/report.py) · [checks.txt](checks.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we report two errors in a file and still keep the answers in between?**

A **line number** identifies a calculation in a file. A column tells you where to look within that line. Use the report function from lesson 139 on one line at a time. Keep the error count outside the loop.

## 1. Keep the line number with each result

1. Open `checks.txt`. Number the lines from 1. Underline the slash on line 2 and the star on line 4.
2. Write a prediction beside each line. The third line uses the signed quotient. The fifth changes the order of subtraction.
3. Read the report from top to bottom. Check that each expression gets a line, including the one after the second error.

![The second and fourth lines fail. The three other lines still have answers.](trace.svg)

**Wouldn’t it be simpler to stop as soon as the program finds a mistake?**

For one calculation it makes sense to stop when a value is missing. Now we’ve got five separate calculations. Nothing on line three depends on the answer to line two. I’d like to see which lines need my attention before I open the file to correct them.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [infix.py](../101/infix.py), [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py), [calculate.py](../133/calculate.py) and [report.py](../139/report.py) in that folder. Keep these files side by side. Create `lesson140.py` in the practice folder. Type the example or open [lesson140.py](lesson140.py).

**`checks.txt`**

Save these five lines as plain UTF-8 text without a byte order mark. Keep the parentheses and type a forward slash for division.

```text
1+2*3
12/(3-3)
(0-7)/3
100*100-1
8-(3-2)
```

**lesson140.py**

```python
import sys
from report import report


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for line, text in enumerate(source, start=1):
                row = report(text.rstrip("\n"))
                print(line, row.text, sep="  ")
                if not row.ok:
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file")
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

**Read this line again**

```python
if not row.ok:
```

**Why does the Python line use `row.ok` without parentheses this time?**

Open the report file. The row stores a Boolean field called ok. It’s already an answer. On the calculation result we wrote a method called ok that checks the message. Look at the two definitions before deciding whether to use parentheses.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson140.py checks.txt
```

**Ubuntu Bash**

```bash
python3 lesson140.py checks.txt
```

![Editor and PowerShell mock-up showing lesson140.py and the expected result.](screen.svg)

## 4. Read the result

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

Line 2 reports a zero divisor at column 3. Line 4 reports an oversized product at column 4. Check the good answers on lines 1, 3 and 5. A final count of two means the file was read and two expressions need attention.

## 5. Try a change

**If I edit the text file, do I have to change the calculator or build it again?**

1. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone.
2. Save the file and repeat only the run command. Compare each line with the first report.
3. Read the exit status immediately. Type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Check for 0 and compare it with the status of 1 from the first run.

![Practice mock-up. Only the corrected lines and the error total should change.](practice.svg)

**Expected output after the change**

```plaintext
1  = 7
2  = 4
3  = -2
4  = 9899
5  = 7
Errors 0
```

<!-- The written exercise now shows how to check the two answers by hand. The earlier wording is retained here for comparison.
No. Leave the program alone. Save the two corrections in the text file and run the very same command. I want you to compare the three answers we were happy with before. Those should stay exactly the same. Then check the new figures on lines two and four.
-->
You only edited the input file. The same program reads it again on each run. Check the two corrected answers by hand. The new divisor is 3, so line 2 gives 4. On line 4 the product is 9900. Taking 1 away gives 9899. Lines 1, 3 and 5 should still give 7, −2 and 7.

**One more check.** Try an empty line between the first and second calculations. It should get its own `end expected value` report. The following line numbers move down by one. Remove that blank line from your practice copy and run again.

## If you get a different result

Run `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately afterwards. Expect 1 for the original file, 0 after both changes and 2 if you omit the filename. If you get 2 unexpectedly, check the working folder, filename and read permissions.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson140.py`. Check for a hidden `.txt` extension.

[Previous lesson](../139/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../141/lesson.md)
