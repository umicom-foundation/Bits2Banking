<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/084/lesson.md

PURPOSE:
  Teach the Python exercise “Divide a negative result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 084 · Divide a negative result

[Video script](script.md) · [lesson84.py](lesson84.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, should minus seven divided by three give minus two or minus three?
Write `3 10 - 3 /`. Work out the subtraction to get −7. Mark −7 ÷ 3 between −3 and −2. Move along the line towards zero until you meet an integer.
-->

**Which integer should the calculator return for −7 ÷ 3?**

The quotient is the result of division. The divisor is the number on the right. Our answer must be an integer. Truncating towards zero means dropping the fractional part, including when the quotient is negative.

## 1. Choose the integer quotient

1. First calculate `3 - 10`. That gives the numerator, −7.
2. Find the two nearest multiples of three, −9 and −6. This puts the exact quotient between −3 and −2.
3. Follow the arrow towards zero. Stop at −2. Keep that choice in mind as you read the division code.

![Negative seven divided by three lies between negative three and negative two. The chosen quotient is negative two.](trace.svg)

**Is that the same as always rounding down?**

Watch the direction. Rounding down takes you to minus three, further left. Dropping the fractional part takes you to minus two. The two rules agree for seven divided by three. A negative example lets us tell them apart.

## 2. Divide only after checking the divisor

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson84.py` in your editor. Type the complete example below or save [lesson84.py](lesson84.py) in your practice folder.

```python
left = 3 - 10
right = 3
if right == 0:
    print("Division by zero")
else:
    magnitude = abs(left) // abs(right)
    different_signs = (left < 0) != (right < 0)
    quotient = -magnitude if different_signs else magnitude
    print("Quotient", quotient)
```

**Read this line again**

```python
magnitude = abs(left) // abs(right)
```

`abs` removes each sign. With nonnegative magnitudes, `//` gives the whole part we need. Compare the two sign tests with `!=`. Negate the magnitude only if one operand was negative.

**Why can’t I simply write `left // right`?**

With minus seven and three, Python’s floor division gives minus three. We want minus two. Divide seven by three first, using the absolute values. That gives two. The original signs differ, so put the minus sign back on the answer.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson84.py
```

**Bash on Ubuntu**

```bash
python3 lesson84.py
```

![Editor and PowerShell mock-up for lesson84.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Quotient -2
```

You should see a quotient of minus two. Multiply it by three and you get minus six. Subtract that from the original minus seven and the remainder is minus one. Put them back together and you recover minus seven.

## 5. Try a change

**What if the number on the right comes from a subtraction that gives zero?**

1. Set `right` to zero. Keep the numerator unchanged.
2. Find the first condition that stops division.
3. Save the change and repeat the run command.

![The guard stops the calculation before division.](practice.svg)

**Expected output after the change**

```plaintext
Division by zero
```

**Check your answer.** There’s a message in place of the quotient. The program checks the divisor first. A zero on the left would be fine with a nonzero divisor. It’s the value on the right that matters for this check.

**One more check.** Try `right` set to −3 using a plain minus sign. The two negative signs cancel and the integer quotient is 2.

[Previous lesson](../083/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../085/lesson.md)
