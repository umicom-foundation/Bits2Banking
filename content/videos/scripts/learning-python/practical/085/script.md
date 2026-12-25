<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/085/script.md

PURPOSE:
  Demonstrate the Python exercise “Keep intermediate values in range”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 085 · Keep intermediate values in range

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson85.py](lesson85.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson85.py
```

**Bash on Ubuntu**

```bash
python3 lesson85.py
```

## 0:00–0:30 · Check the inputs and the product

*At the Umicom office workstation, Sara points to @image1. Check both operands before you compute the product.*

**Sara.** Sammy, if both numbers fit, can their product still be too large?

**Sammy.** Start with a hundred times ninety-nine. That’s nine thousand nine hundred. Now increase just the second number by one. You’ve added another hundred to the product. Look at the limit we’ve set and tell me whether the new result fits.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write the allowed interval from −9999 to 9999. Mark 100 and 99 as valid inputs. Multiply them. Compare the product with the same two limits before keeping it.*

![100 and 99 are within bounds. Their product 9900 also fits. 100 times 100 would exceed 9999.](trace.svg)

**Sara.** Why do we check the inputs if we’re going to check the answer as well?

**Sammy.** We want to know how large the multiplication could get before we do it. Once both inputs are within our limits, the largest possible magnitude is nine thousand nine hundred and ninety-nine squared. We can choose arithmetic wide enough for that calculation.

## 1:19–2:33 · Enforce a limit after multiplication

**Sara.** Does Python need this condition to store ten thousand?

**Sammy.** Python can store ten thousand without trouble. We chose a smaller range so the same input will be accepted or rejected consistently across our three calculators. Notice that we check both ends because a product can also be too far below zero.

*Switch @image1 to the editor. Zoom to the line below. Each chained comparison includes both endpoints. Read the condition as “if the product falls outside the interval”. Only the inner `else` prints an accepted product. Run the program and pause on the result.*

```python
if not -9999 <= product <= 9999:
```

![Editor and PowerShell mock-up for lesson85.py showing the initial result.](screen.svg)

```text
Product 9900
```

**Sammy.** The product is 9900. It passes the second check, so a later step could use it. We’re applying the same rule to every intermediate value. Even if we planned to divide later, a product outside the interval would stop this calculation.

## 2:33–3:37 · Try the change

**Sara.** Will one extra unit on the right really make the program stop?

**Sammy.** Change ninety-nine to a hundred. Check the inputs one at a time. Now multiply them and compare the result to the top of our interval. Which message are you expecting?

*Pause for a prediction. Change only `right` from 99 to 100. Save the file and run it again.*

![Each factor fits. Their product is one above the permitted maximum.](practice.svg)

**Sammy.** The inputs are both valid. Their product is ten thousand, exactly one above the permitted maximum. That’s why the message mentions the result. It’s a limit we chose for this calculator, and we can check it with a single small change.

## Source for the recording

```python
left = 100
right = 99
if not (-9999 <= left <= 9999 and -9999 <= right <= 9999):
    print("Input out of range")
else:
    product = left * right
    if not -9999 <= product <= 9999:
        print("Result out of range")
    else:
        print("Product", product)
```

[Practise the example](lesson.md) · [Previous script](../084/script.md) · [Recording guide](../index.md) · [Next script](../086/script.md)
