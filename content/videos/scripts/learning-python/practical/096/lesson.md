<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/096/lesson.md

PURPOSE:
  Teach the Python exercise “Break a tie from left to right”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 096 · Break a tie from left to right

[Video script](script.md) · [lesson96.py](lesson96.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which subtraction happens first in `8 - 3 - 2`?**

**Associativity** tells us how to group operators with equal precedence. The four arithmetic operators in this course group from the left when their priorities match. Subtraction makes the effect easy to see.

## 1. Follow the two subtractions

1. Calculate `(8 - 3) - 2`. Write 5 in place of the first group.
2. Calculate `8 - (3 - 2)`. This time write 1 in place of the group.
3. Compare both results with the expression without parentheses.

![The ordinary subtraction groups to the left and gives three. Grouping to the right gives seven.](trace.svg)

**If the two signs are identical, how can it matter which one I use first?**

Say what you’re taking away from eight. On the first line you take away three and later take away two more. In the second grouping you take away just the difference between three and two. That’s only one. Check how much of the original eight remains.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson96.py` in the practice folder. Type the example below or save [lesson96.py](lesson96.py) and open it in your editor.

**lesson96.py**

```python
last = 2
plain = 8 - 3 - last
left = (8 - 3) - last
right = 8 - (3 - last)
print("Plain", plain)
print("Left", left)
print("Right", right)
```

**Read this line again**

```python
plain = 8 - 3 - last
```

**Is `last` changed by either of the subtractions?**

Follow the names on the left. We assign a result to `plain`, then to `left` and finally to `right`. The name `last` stays bound to two throughout. That lets us compare the three groupings with the same inputs.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson96.py
```

**Ubuntu Bash**

```bash
python3 lesson96.py
```

![Editor and PowerShell mock-up showing lesson96.py and the first result.](screen.svg)

## 4. Read the result

```text
Plain 3
Left 3
Right 7
```

The plain expression agrees with the left grouping. When a second minus arrives, the earlier subtraction is ready to go to the output. That’s the tie rule we were missing in the previous lesson.

## 5. Try a change

**Could I choose numbers that hide a mistake in the grouping?**

1. Change the value of `last` to 0.
2. Will this input still reveal which pair was grouped?
3. Save the change and run the command again.

![With zero at the end, all three answers are five.](practice.svg)

**Expected output after the change**

```plaintext
Plain 5
Left 5
Right 5
```

With zero at the end both ways give five. Subtracting zero changes nothing, whether you take it from five or from three. Seeing the same answer once is a poor way to check a rule. Keep the example with two as well.

**One more check.** Try 4 for the final operand. The left grouping gives 1. The right grouping subtracts −1 from 8 and gives 9.

[Previous lesson](../095/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../097/lesson.md)
