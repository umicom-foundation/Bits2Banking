<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/085/lesson.md

PURPOSE:
  Teach the Python exercise “Keep intermediate values in range”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 085 · Keep intermediate values in range

[Video script](script.md) · [lesson85.py](lesson85.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if both numbers fit, can their product still be too large?
Write the allowed interval from −9999 to 9999. Mark 100 and 99 as valid inputs. Multiply them. Compare the product with the same two limits before keeping it.
-->

**Can two permitted values produce a result outside the allowed range?**

Our calculator keeps every result between −9999 and 9999, including both endpoints. The largest product magnitude it might have to examine is `9999 * 9999`, or 99,980,001. We need enough room for that calculation before we check the result.

## 1. Check the inputs and the product

1. Calculate `100 × 99` as `100 × (100 - 1)`. The product is 9900.
2. Find how much room remains. `9999 - 9900` gives 99.
3. Increasing the second factor by one adds 100 to the product. Compare that change with the 99 still available.

![100 and 99 are within bounds. Their product 9900 also fits. 100 times 100 would exceed 9999.](trace.svg)

**Why do we check the inputs if we’re going to check the answer as well?**

We want to know how large the multiplication could get before we do it. Once both inputs are within our limits, the largest possible magnitude is nine thousand nine hundred and ninety-nine squared. We can choose arithmetic wide enough for that calculation.

## 2. Enforce a limit after multiplication

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson85.py` in your editor. Type the complete example below or save [lesson85.py](lesson85.py) in your practice folder.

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

**Read this line again**

```python
if not -9999 <= product <= 9999:
```

Each chained comparison includes both endpoints. Read the condition as “if the product falls outside the interval”. Only the inner `else` prints an accepted product.

**Does Python need this condition to store ten thousand?**

Python can store ten thousand without trouble. We chose a smaller range so the same input will be accepted or rejected consistently across our three calculators. Notice that we check both ends because a product can also be too far below zero.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson85.py
```

**Bash on Ubuntu**

```bash
python3 lesson85.py
```

![Editor and PowerShell mock-up for lesson85.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Product 9900
```

The product is 9900. It passes the second check, so a later step could use it. We’re applying the same rule to every intermediate value. Even if we planned to divide later, a product outside the interval would stop this calculation.

## 5. Try a change

**Will one extra unit on the right really make the program stop?**

1. Change only `right` from 99 to 100.
2. Which check will the two inputs pass? Which check will the product fail?
3. Save the change and repeat the run command.

![Each factor fits. Their product is one above the permitted maximum.](practice.svg)

**Expected output after the change**

```plaintext
Result out of range
```

**Check your answer.** The inputs are both valid. Their product is ten thousand, exactly one above the permitted maximum. That’s why the message mentions the result. It’s a limit we chose for this calculator, and we can check it with a single small change.

**One more check.** Use 10000 for the left input and zero for the right. The input check should stop you before multiplication, even though the mathematical product would be zero.

[Previous lesson](../084/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../086/lesson.md)
