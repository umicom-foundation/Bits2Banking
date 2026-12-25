<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/105/lesson.md

PURPOSE:
  Teach the Python exercise “Point to the operator that failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 105 · Point to the operator that failed

[Video script](script.md) · [lesson105.py](lesson105.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does a failure at token 5 lead us back to column 3?**

The converter keeps a list of **source columns** alongside the output. Each time it emits a token it saves that token’s original position. We can use the list to point back to the expression the reader actually typed.

![The slash in column 3 follows the highlighted line to token 5. Each arrow begins at the first character of its token.](../../../learning-cpp/practical/105/columns.svg)

Find the slash in the bottom row and follow its line upwards. Its position in the original text stays on record even after the operators move.

## 1. Match the fifth output token to its original column

1. Number the columns of `12/(3-3)` from 1 to 8. The slash sits in column 3.
2. Write `12 3 3 - /`. Beneath those five tokens write the starting columns `1 5 7 6 3`.
3. The division fails at token 5. Read the fifth entry in the column list to find the original slash.

![The slash moves from column 3 of the original text to token 5 of the postfix expression.](trace.svg)

**Why are we pointing at the slash when the subtraction produced zero?**

Zero is a valid answer to three minus three. We could multiply twelve by that zero without any problem. The operation that fails is division. Moving the slash to the end of the postfix expression changed its position, so we kept its original column as well.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson105.py](lesson105.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson105.py**

```python
from infix import convert
from postfix import evaluate

plan = convert("12/(3-3)")
if not plan.ok():
    print(plan.problem)
else:
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    elif answer.token > 0:
        column = plan.columns[answer.token - 1]
        print("Token", answer.token)
        print("Column", column, answer.problem)
    else:
        print(answer.problem)
```

**Read this line again**

```python
column = plan.columns[answer.token - 1]
```

**Why guard against token zero before indexing the tuple?**

Subtracting one from zero would give minus one. Python would happily use that to read the last item of a nonempty tuple. That could point at a completely unrelated operator. An end-of-input problem needs its own message instead.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson105.py
```

**Ubuntu Bash**

```bash
python3 lesson105.py
```

![Editor and PowerShell mock-up showing lesson105.py and the first result.](screen.svg)

## 4. Read the result

```text
Token 5
Column 3 division by zero
```

The first number tells us where the evaluator stopped. The second tells us where to look in the original text. For a zero-based list, entry four is the fifth item. Its value is three, the column of the slash.

## 5. Try a change

**If I change the divisor, do I need to change that list of positions myself?**

1. Replace the last 3 with 1 to make `12/(3-1)`.
2. Does the new divisor allow the calculation to finish?
3. Save the change and run the command again.

![The divisor is two. Twelve divided by two is six.](practice.svg)

**Expected output after the change**

```plaintext
Answer 6
```

No. The converter builds it again every time it reads a line. This time three minus one gives two, and twelve divided by two gives six. The successful path prints the answer without looking up an error position.

**One more check.** Restore the first expression and insert one ordinary space before `/`. The token number stays at 5. The column should move to 4. Avoid tabs when counting screen columns.

If you see `ModuleNotFoundError`, check that `infix.py` and `postfix.py` are beside `lesson105.py`.

[Previous lesson](../104/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../106/lesson.md)
