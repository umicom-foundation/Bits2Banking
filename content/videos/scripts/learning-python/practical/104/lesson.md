<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/104/lesson.md

PURPOSE:
  Teach the Python exercise “Change the order of division”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 104 · Change the order of division

[Video script](script.md) · [lesson104.py](lesson104.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Does `8/4/2` mean eight divided by two?**

A slash can belong to either side of a group. Like subtraction, division groups from the left when the operators have equal priority. We’ll print the converted order and answer for two expressions side by side in the terminal.

## 1. Which division should run first?

1. Calculate `8/4` first. Divide that answer by 2.
2. For `8/(4/2)`, calculate `4/2` first. Use the result as the divisor of 8.
3. Locate the first slash in each postfix line. Name the two values it receives.

![The first expression starts with eight divided by four. The second begins with four divided by two.](trace.svg)

**I can see the same numbers and two slashes in both lines. What should I look for?**

Cover everything after the first slash in each postfix line. The first line gives you eight and four to divide. On the next line you can see three numbers before the slash. Take the last two, four and two. The eight waits for the second division.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson104.py](lesson104.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson104.py**

```python
from infix import convert
from postfix import evaluate


def show(text):
    plan = convert(text)
    if not plan.ok():
        print(plan.problem)
        return
    answer = evaluate(plan.postfix)
    if answer.ok():
        print(plan.postfix, "=", answer.value)
    else:
        print(answer.problem)


plain = "8/4/2"
grouped = "8/(4/2)"
show(plain)
show(grouped)
```

**Read this line again**

```python
print(plan.postfix, "=", answer.value)
```

**Would Python’s ordinary slash give the same kind of result here?**

Python’s slash on two ordinary integers gives a floating-point result. Look at this program. Both slashes are characters inside strings. The evaluator from lesson 86 decides how to divide and returns an integer. That’s why the output has no decimal point.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson104.py
```

**Ubuntu Bash**

```bash
python3 lesson104.py
```

![Editor and PowerShell mock-up showing lesson104.py and the first result.](screen.svg)

## 4. Read the result

```text
8 4 / 2 / = 1
8 4 2 / / = 4
```

The first line gives one and the second gives four. All the divisions in this example come out exactly. We can explain the whole difference just by reading where the first division takes place.

## 5. Try a change

**Can I put parentheses in and still get exactly the original calculation?**

1. Keep `plain` unchanged. Set the text in `grouped` to `(8/4)/2`.
2. Will just the answers agree or will the postfix lines match too?
3. Save the change and run the command again.

![Explicit left grouping produces the same two divisions as the original.](practice.svg)

**Expected output after the change**

```plaintext
8 4 / 2 / = 1
8 4 / 2 / = 1
```

Yes. Put them around eight divided by four. You’ve made the usual left grouping explicit. Compare the two output lines character by character. The conversion and the answer should now agree because both ask for the same two operations in the same order.

**One more check.** Try `7/2/2` and `7/(2/2)`. The integer evaluator drops the fractional part after each division. The answers are 1 and 7. Use the course evaluator in all three languages.

If you see `ModuleNotFoundError`, check that `infix.py` and `postfix.py` are beside `lesson104.py`.

[Previous lesson](../103/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../105/lesson.md)
