<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/108/lesson.md

PURPOSE:
  Teach the Python exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 108 · Read and correct a file of calculations

[Video script](script.md) · [lesson108.py](lesson108.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [expressions.txt](expressions.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we find two different kinds of error in the same file?**

Each line contains an independent expression. The first stage can report an invalid sequence of symbols. The second can report arithmetic that cannot be completed. The line number identifies the expression and the column identifies the symbol within it.

## 1. Distinguish the file line from the expression column

1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules.
2. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign.
3. Mark the third column on both lines. One contains a slash and the other contains a star.

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Why do both messages point to column three if the problems are different?**

Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Save the input file as [expressions.txt](expressions.txt).
4. Type the main example or save [lesson108.py](lesson108.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[expressions.txt](expressions.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
10 / 2 + 4
(3-4)*5
12/(3-3)
2+*3
```

**lesson108.py**

```python
import sys
from infix import convert
from postfix import evaluate


def report(column, problem):
    place = f"col {column}" if column else "end"
    print(place, problem)


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for line, text in enumerate(source, start=1):
                print(line, end="  ")
                plan = convert(text.rstrip("\n"))
                if not plan.ok():
                    report(plan.column, plan.problem)
                    errors += 1
                    continue
                answer = evaluate(plan.postfix)
                if answer.ok():
                    print(answer.value)
                else:
                    token = answer.token
                    column = plan.columns[token - 1] if token else 0
                    report(column, answer.problem)
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

**Read this line again**

```python
continue
```

**Why take the newline off but keep the spaces at the start?**

Reading the file includes the line ending. The converter expects one expression without that ending. We strip just the newline from the right. Spaces on the left still count towards the original columns, so removing them could move the reported position.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson108.py expressions.txt
```

**Ubuntu Bash**

```bash
python3 lesson108.py expressions.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing lesson108.py and the first result.](screen.svg)

## 4. Read the result

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 5. Try a change

**Will I have to rebuild the program each time I change a calculation?**

1. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`.
2. What should the two corrected answers and the new error count be?
3. Save the text file. Repeat just the run command and check the exit status.

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

**Expected output after the change**

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

**One more check.** Try a blank line between the first two expressions. Expect `end expected value` for that line and the remaining results one line further down. A blank line is still a line of input.

**Try a missing argument.** Omit `expressions.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If you see `ModuleNotFoundError`, check that `infix.py` and `postfix.py` are beside `lesson108.py`.

[Previous lesson](../107/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../109/lesson.md)
