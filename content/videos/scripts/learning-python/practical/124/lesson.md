<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/124/lesson.md

PURPOSE:
  Teach the Python exercise “Show the grouping in a file of expressions”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 124 · Show the grouping in a file of expressions

[Video script](script.md) · [lesson124.py](lesson124.py) · [expression_tree.py](../113/expression_tree.py) · [grouped.py](../117/grouped.py) · [infix.py](../101/infix.py) · [formulas.txt](formulas.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we show what a file of expressions means before calculating any answers?**

Each line goes through three functions. The converter puts the tokens in postfix order. The builder links the tokens into a tree. The formatter writes a pair of parentheses around each operation. This report shows grouping and syntax problems. It never performs the arithmetic.

## 1. Make the grouping visible before doing arithmetic

1. Compare the first two lines of `formulas.txt` below. Circle the part you would calculate first in each.
2. Read `8-3-2` on line 3. Place parentheses around the subtraction that comes first.
3. On line 4, mark the star after the plus. The converter expects a value at that position. Keep the line number beside the message.

![The third formula groups eight minus three first. The fourth has a star where a value is required.](trace.svg)

**Will this program catch division by zero like the calculator did?**

Let’s think about what we asked it to do. It can show that twelve is divided by the difference between three and three. It never subtracts those numbers. To find out that the divisor is zero we’d have to run the evaluation step from the earlier project.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [grouped.py](../117/grouped.py) from [lesson 117](../117/lesson.md) beside the builder.
3. Keep [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
4. Save the input file as [formulas.txt](formulas.txt).
5. Type the main example or save [lesson124.py](lesson124.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[formulas.txt](formulas.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
1+2*3
(1+2)*3
8-3-2
2+*3
```

**lesson124.py**

```python
import sys
from expression_tree import build
from grouped import grouped
from infix import convert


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
                    place = f"col {plan.column}" if plan.column else "end"
                    print(place, plan.problem)
                    errors += 1
                    continue
                try:
                    nodes = build(plan.postfix)
                    root = len(nodes) - 1
                    print(grouped(nodes, root))
                except ValueError as error:
                    print(error)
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
nodes = build(plan.postfix)
```

**Why does the Python loop print the line number before calling the converter?**

Every line should get a position in the report, including one that fails immediately. The `end` argument leaves the cursor on that row. The next print finishes it with either the formatted expression or the reason we couldn’t produce one.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson124.py formulas.txt
```

**Ubuntu Bash**

```bash
python3 lesson124.py formulas.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all lines can be formatted and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing lesson124.py and the first result.](screen.svg)

## 4. Read the result

```text
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  ((8 - 3) - 2)
4  col 3 expected value
Errors 1
```

Read the first two rows beside each other. Both use one, two and three, but their inner parentheses enclose different pairs. The third shows the usual left grouping. The fourth points to column three. We’ve got one line to correct.

## 5. Try a change

**Can we use the same file to check a deliberate change of grouping as well as the correction?**

1. Edit `formulas.txt`. Put `8-(3-2)` on line 3 and `2+3` on line 4.
2. Which pair of numbers will the third line group together?
3. Save the text file. Repeat just the run command and check the exit status.

![The last two numbers now form the inner subtraction. All four lines parse.](practice.svg)

**Expected output after the change**

```plaintext
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  (8 - (3 - 2))
4  (2 + 3)
Errors 0
```

Put the last subtraction in parentheses on the third line and correct the extra operator on the fourth. Save the file and run the same command. The first two lines should stay exactly as they were. Read the new third line aloud before looking at the error count.

**One more check.** Try a line containing `12/(3-3)`. Expect `(12 / (3 - 3))` and no syntax error for that line. Compare the purpose of this program with the calculation in lesson 108.

**Try a missing argument.** Omit `formulas.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If you see `ModuleNotFoundError`, keep these files beside `lesson124.py` in your practice folder. Check the spelling of `expression_tree.py`, `infix.py`, `grouped.py`.

[Previous lesson](../123/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../125/lesson.md)
