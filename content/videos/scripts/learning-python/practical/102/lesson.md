<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/102/lesson.md

PURPOSE:
  Teach the Python exercise “Separate a missing sign from a long number”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 102 · Separate a missing sign from a long number

[Video script](script.md) · [lesson102.py](lesson102.py) · [infix.py](../101/infix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is `12 34+5` a single number or two numbers with a missing operator?**

A space can separate tokens. Our scanner finishes a number at the first character outside `0` through `9`. The converter accepts up to four consecutive digits. It checks both the length of a number and whether a number is allowed here.

## 1. Find the beginning of the offending number

1. Count 1 and 2 as columns 1 and 2. The space occupies column 3.
2. The first number is complete. The converter now expects an operator or the end of a group or expression.
3. The next character starts another number at column 4. Report that column before doing arithmetic.

![A space ends 12. The second number starts in column four. A five-digit number fails at its start.](trace.svg)

**What if I meant twelve hundred and thirty-four?**

Then write those four digits together. With a space there, the converter has finished reading twelve. It can’t decide whether you meant to join the two numbers, add them or do something else. It can only tell you what was missing at that position.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson102.py](lesson102.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson102.py**

```python
from infix import convert

plan = convert("12 34+5")
if plan.ok():
    print(plan.postfix)
elif plan.column == 0:
    print("End", plan.problem)
else:
    print("Column", plan.column, plan.problem)
```

**Read this line again**

```python
elif plan.column == 0:
```

**Is `plan.column` the same thing as `plan.columns`?**

Read the names carefully. The singular field gives us one location when conversion fails. The plural field keeps a position for every token after a successful conversion. Today we need the first one. We’ll use the whole collection when we track an arithmetic error.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson102.py
```

**Ubuntu Bash**

```bash
python3 lesson102.py
```

![Editor and PowerShell mock-up showing lesson102.py and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 expected operator
```

The message identifies the start of thirty-four. Go back one place and you’ll find the space. If you intended addition, replace the space with a plus. If you intended one number, join the digits.

## 5. Try a change

**What happens when we join too many digits?**

1. Replace the expression with `12345+6`.
2. Where does the first invalid token start?
3. Save the change and run the command again.

![Five consecutive digits exceed the four-digit input limit.](practice.svg)

**Expected output after the change**

```plaintext
Column 1 number too long
```

Five consecutive digits make a single token that breaks our length rule. The program reports the beginning of that number. Seeing column one tells you which number to edit even though it took a fifth digit to expose the problem.

**One more check.** Try `12+34+5` to get `12 34 + 5 +`. Try `12+` to see `End expected value`. The latter problem becomes clear only at the end.

If you see `ModuleNotFoundError`, check that `infix.py` is beside `lesson102.py`.

[Previous lesson](../101/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../103/lesson.md)
