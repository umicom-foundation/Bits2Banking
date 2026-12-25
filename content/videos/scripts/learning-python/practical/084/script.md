<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/084/script.md

PURPOSE:
  Demonstrate the Python exercise “Divide a negative result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 084 · Divide a negative result

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson84.py](lesson84.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson84.py
```

**Bash on Ubuntu**

```bash
python3 lesson84.py
```

## 0:00–0:30 · Choose the integer quotient

*At the Umicom office workstation, Adam points to @image1. The integer quotient moves towards zero.*

**Adam.** Sammy, should minus seven divided by three give minus two or minus three?

**Sammy.** Both answers are close to the exact value. Let’s put them on a number line. Minus seven thirds sits a little to the left of minus two. Our calculator keeps the whole part by moving towards zero. Watch which integer we reach first.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 10 - 3 /`. Work out the subtraction to get −7. Mark −7 ÷ 3 between −3 and −2. Move along the line towards zero until you meet an integer.*

![Negative seven divided by three lies between negative three and negative two. The chosen quotient is negative two.](trace.svg)

**Adam.** Is that the same as always rounding down?

**Sammy.** Watch the direction. Rounding down takes you to minus three, further left. Dropping the fractional part takes you to minus two. The two rules agree for seven divided by three. A negative example lets us tell them apart.

## 1:19–2:33 · Divide only after checking the divisor

**Adam.** Why can’t I simply write `left // right`?

**Sammy.** With minus seven and three, Python’s floor division gives minus three. We want minus two. Divide seven by three first, using the absolute values. That gives two. The original signs differ, so put the minus sign back on the answer.

*Switch @image1 to the editor. Zoom to the line below. `abs` removes each sign. With nonnegative magnitudes, `//` gives the whole part we need. Compare the two sign tests with `!=`. Negate the magnitude only if one operand was negative. Run the program and pause on the result.*

```python
magnitude = abs(left) // abs(right)
```

![Editor and PowerShell mock-up for lesson84.py showing the initial result.](screen.svg)

```text
Quotient -2
```

**Sammy.** You should see a quotient of minus two. Multiply it by three and you get minus six. Subtract that from the original minus seven and the remainder is minus one. Put them back together and you recover minus seven.

## 2:33–3:37 · Try the change

**Adam.** What if the number on the right comes from a subtraction that gives zero?

**Sammy.** Let’s give the program that zero directly. Find the check that runs before the division. We want a clear explanation and we want to stop before trying to divide.

*Pause for a prediction. Set `right` to zero. Keep the numerator unchanged. Save the file and run it again.*

![The guard stops the calculation before division.](practice.svg)

**Sammy.** There’s a message in place of the quotient. The program checks the divisor first. A zero on the left would be fine with a nonzero divisor. It’s the value on the right that matters for this check.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../083/script.md) · [Recording guide](../index.md) · [Next script](../085/script.md)
