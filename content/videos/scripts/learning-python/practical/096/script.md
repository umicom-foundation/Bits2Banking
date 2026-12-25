<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/096/script.md

PURPOSE:
  Demonstrate the Python exercise “Break a tie from left to right”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 096 · Break a tie from left to right

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson96.py](lesson96.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson96.py
```

**Ubuntu Bash**

```bash
python3 lesson96.py
```

## 0:00–0:33 · Follow the two subtractions

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, which subtraction happens first in `8 - 3 - 2`?

**Sammy.** I’ll put eight minus three minus two on the top line. You put parentheses around the first subtraction. I’ll put them around the last one. Let’s work them out separately and see which one matches the line at the top.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Calculate `(8 - 3) - 2`. Write 5 in place of the first group. Calculate `8 - (3 - 2)`. This time write 1 in place of the group. Compare both results with the expression without parentheses.*

![The ordinary subtraction groups to the left and gives three. Grouping to the right gives seven.](trace.svg)

**Islam.** If the two signs are identical, how can it matter which one I use first?

**Sammy.** Say what you’re taking away from eight. On the first line you take away three and later take away two more. In the second grouping you take away just the difference between three and two. That’s only one. Check how much of the original eight remains.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson96.py. Highlight the following line.*

```python
plain = 8 - 3 - last
```

**Islam.** Is `last` changed by either of the subtractions?

**Sammy.** Follow the names on the left. We assign a result to `plain`, then to `left` and finally to `right`. The name `last` stays bound to two throughout. That lets us compare the three groupings with the same inputs.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson96.py and the first result.](screen.svg)

```text
Plain 3
Left 3
Right 7
```

**Sammy.** The plain expression agrees with the left grouping. When a second minus arrives, the earlier subtraction is ready to go to the output. That’s the tie rule we were missing in the previous lesson.

## 2:32–3:24 · Try the change

**Islam.** Could I choose numbers that hide a mistake in the grouping?

**Sammy.** Let’s try it. Will this input still reveal which pair was grouped?

*On @image1, make one change. Change the value of `last` to 0. Save the change and run the command again.*

![With zero at the end, all three answers are five.](practice.svg)

```plaintext
Plain 5
Left 5
Right 5
```

**Sammy.** With zero at the end both ways give five. Subtracting zero changes nothing, whether you take it from five or from three. Seeing the same answer once is a poor way to check a rule. Keep the example with two as well.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../095/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../097/script.md)
