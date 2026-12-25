<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/131/lesson.md

PURPOSE:
  Guide learners through the Python example. Check the divisor before dividing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 131 · Check the divisor before dividing

[Video script](script.md) · [lesson131.py](lesson131.py) · [operation.py](../130/operation.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a division fail when the expression contains no zero?**

In `12/(3-3)` the **divisor** is everything inside the parentheses. Work out that part before deciding whether division is possible. Use the checked operation from lesson 130 twice.

## 1. Check the answer from the right branch

1. Underline `3-3`. Apply subtraction first. Check that the subtraction succeeded before reading its value.
2. Pass the resulting value as the right input to division. In the helper find the test for a zero right input.
3. Follow the return statement. Does the program reach the line that divides the two integers?

![Subtracting 3 from 3 gives zero. Stop at the slash.](trace.svg)

**Couldn’t we look for a zero in the original line before we start?**

Read the line back to me. There’s a twelve and two threes. You won’t find a zero anywhere in the text. It only appears after the subtraction. That’s why the check belongs right beside the division, once we know the actual divisor.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [operation.py](../130/operation.py) in that folder. Create `lesson131.py` in the practice folder. Type the example or open [lesson131.py](lesson131.py).

**lesson131.py**

```python
from operation import apply

divisor = apply("-", 3, 3)
if not divisor.ok():
    print(divisor.problem)
else:
    answer = apply("/", 12, divisor.value)
    if answer.ok():
        print("Value", answer.value)
    else:
        print(answer.problem)
```

**Read this line again**

```python
answer = apply("/", 12, divisor.value)
```

**Why is the second call indented under `else` in Python?**

Follow the first test. If the subtraction failed, we print its problem and skip the whole indented block under else. If it succeeded, we’re allowed to read its value. That’s when we can ask the division to do its own check.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson131.py
```

**Ubuntu Bash**

```bash
python3 lesson131.py
```

![Editor and PowerShell mock-up showing lesson131.py and the expected result.](screen.svg)

## 4. Read the result

```text
division by zero
```

The subtraction succeeded and returned zero. The division refused that input. If you saw a runtime exception or the program stopped unexpectedly, check that you used the helper and kept the test before the division.

## 5. Try a change

**Can you change one digit so that the same division succeeds?**

1. Change the divisor calculation from `"-", 3, 3` to `"-", 3, 2`.
2. Calculate the new divisor first. Can you safely divide by it?
3. Save the file and repeat the command.

![Practice mock-up. Check the divisor after evaluating the subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Value 12
```

Three minus two gives one. This time the divisor passes the check and twelve divided by one gives twelve. We didn’t change the division rule. We changed the value that reaches it.

**One more check.** Change the numerator from 12 to 0, keeping `3 - 2` as the divisor. Expect `Value 0`. A zero numerator is allowed.

## If you get a different result

If your result is still a division error after the edit, check that the two subtraction inputs really are different. Print the divisor immediately after its success check.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson131.py`. Check for a hidden `.txt` extension.

[Previous lesson](../130/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../132/lesson.md)
