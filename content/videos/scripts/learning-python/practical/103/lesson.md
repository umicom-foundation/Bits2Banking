<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/103/lesson.md

PURPOSE:
  Teach the Python exercise “Calculate the converted expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 103 · Calculate the converted expression

[Video script](script.md) · [lesson103.py](lesson103.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the calculator from lesson 86 use an expression with parentheses?**

The converter handles the order of the operations. The evaluator handles the arithmetic. The text passed between them consists of numbers and operators separated by spaces. You can inspect that text before either program performs a calculation.

## 1. Pass the converted text to the evaluator

1. Write `(3-4)*5`. Work inside the parentheses and predict the sign of the answer.
2. Convert the text to `3 4 - 5 *`. Read the first three tokens as a subtraction.
3. Use −1 and 5 for the multiplication. The result is −5.

![The first stage puts the subtraction before multiplication. The second computes minus five.](trace.svg)

**Why print that middle line when we only want an answer?**

Suppose we get minus seventeen. Look at the first sign in the converted text. If it’s a star, the program multiplied four by five before subtracting. If the minus is first, we can go straight to the evaluator and check the subtraction. The middle line gives us somewhere to start looking.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson103.py](lesson103.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson103.py**

```python
from infix import convert
from postfix import evaluate

plan = convert("(3-4)*5")
if not plan.ok():
    print(plan.problem)
else:
    print(plan.postfix)
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    else:
        print(answer.problem)
```

**Read this line again**

```python
answer = evaluate(plan.postfix)
```

**Why put the call to `evaluate` inside the `else`?**

The first branch handles a conversion problem. Only the other branch has a valid sequence of tokens to pass along. Keeping the evaluation indented under that branch prevents a second message about an empty expression from hiding the original problem.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson103.py
```

**Ubuntu Bash**

```bash
python3 lesson103.py
```

![Editor and PowerShell mock-up showing lesson103.py and the first result.](screen.svg)

## 4. Read the result

```text
3 4 - 5 *
Answer -5
```

The first line ends in a star. That means multiplication comes last. The second line gives minus five, exactly the value we predicted. We’ve used the same subtraction and multiplication code from the previous project.

## 5. Try a change

**Can we get minus seventeen just by changing the input?**

1. Remove the parentheses from the text so it reads `3-4*5`.
2. Which answer will change when multiplication happens first?
3. Save the change and run the command again.

![Four times five is twenty. Three minus twenty gives minus seventeen.](practice.svg)

**Expected output after the change**

```plaintext
3 4 5 * -
Answer -17
```

Take the parentheses away. Multiplication now binds four and five together. The first sign in the output becomes a star. Three minus twenty gives minus seventeen. Both stages did their jobs. We asked for a different calculation.

**One more check.** Enter `3-*5` in the short program. Expect `expected value`. The converter stops early, so the program should print neither a postfix line nor an answer.

If you see `ModuleNotFoundError`, check that `infix.py` and `postfix.py` are beside `lesson103.py`.

[Previous lesson](../102/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../104/lesson.md)
