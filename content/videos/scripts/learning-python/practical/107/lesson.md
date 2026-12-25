<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/107/lesson.md

PURPOSE:
  Teach the Python exercise “Check an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 107 · Check an intermediate result

[Video script](script.md) · [lesson107.py](lesson107.py) · [infix.py](../101/infix.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does the calculator reject `100*100-1` when the answer would be 9999?**

A limit can apply to every **intermediate result**. Lesson 86 accepts values from −9999 to 9999. Any operation that leaves this interval stops the calculation, even if a later step would return to the interval.

## 1. Check the limit after each operation

1. Convert `100*100-1` into `100 100 * 1 -`.
2. Stop at the star. Its product is 10000. Compare that number with the maximum of 9999.
3. The subtraction has not run. Find the star in the original input and record its column.

![The first product is 10000 and exceeds the limit. Subtracting one before multiplying gives 9900.](trace.svg)

**Could we do the subtraction first and avoid the error?**

You could write a different expression. But look at what that would mean. If you subtract one from the second hundred before multiplying, you’ve reduced the product by a hundred. In the original expression you wanted to reduce it by only one. Those are different calculations.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson107.py](lesson107.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson107.py**

```python
from infix import convert
from postfix import evaluate

plan = convert("100*100-1")
if not plan.ok():
    print(plan.problem)
else:
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    elif answer.token > 0:
        column = plan.columns[answer.token - 1]
        print("Column", column, answer.problem)
    else:
        print(answer.problem)
```

**Read this line again**

```python
answer = evaluate(plan.postfix)
```

**I thought Python could work with much larger numbers. Why does it stop?**

It can. Open the evaluator and find the comparison just before the result is appended. The program deliberately applies the same limit as our other two calculators. Multiplication succeeded in Python. The evaluator then decided it couldn’t keep that product.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson107.py
```

**Ubuntu Bash**

```bash
python3 lesson107.py
```

![Editor and PowerShell mock-up showing lesson107.py and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 out of range
```

Column four contains the star. Its two inputs are valid, and the converter arranged the signs correctly. The evaluator rejected the product. That tells us exactly which stage applied the limit.

## 5. Try a change

**What would the other calculation actually give us?**

1. Put parentheses around the subtraction to give `100*(100-1)`.
2. What is the largest value calculated now?
3. Save the change and run the command again.

![Computing 99 first keeps the new product within the limit.](practice.svg)

**Expected output after the change**

```plaintext
Answer 9900
```

Put the subtraction inside parentheses. One hundred minus one gives ninety-nine. Multiplying by one hundred now gives nine thousand nine hundred. We can accept that result, but we’ve changed the arithmetic. Don’t use a change of grouping as a general fix for a range error.

**One more check.** Use `9999*1-1`. The product is exactly at the permitted limit. The subtraction should then give 9998. Try `9999+1` to check the upper boundary.

If you see `ModuleNotFoundError`, check that `infix.py` and `postfix.py` are beside `lesson107.py`.

[Previous lesson](../106/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../108/lesson.md)
