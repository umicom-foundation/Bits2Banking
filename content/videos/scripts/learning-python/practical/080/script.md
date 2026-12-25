<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/080/script.md

PURPOSE:
  Demonstrate the Python exercise “Subtract in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 080 · Subtract in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson80.py](lesson80.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson80.py
```

**Bash on Ubuntu**

```bash
python3 lesson80.py
```

## 0:00–0:30 · Choose the left and right operands

*At the Umicom office workstation, Islam points to @image1. The first value removed belongs on the right of subtraction.*

**Islam.** Sammy, I’ve put three in first. Why do we take four out first?

**Sammy.** Remember the stack we used for brackets? We always had to deal with the most recent opening bracket first. Now we’re storing numbers. Put three on the stack, then put four above it. Which one can you reach straight away?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 4 -`. Draw a stack with 3 at the bottom and 4 above it. Leave two spaces on paper for the subtraction. Fill in the right space first.*

![Push 3, then 4. Remove 4 as the right operand, then 3 as the left. Three minus four gives minus one.](trace.svg)

**Islam.** If four comes out first, why don’t I write four minus three?

**Sammy.** Go back to the expression you started with. Read three, four, subtract. You want three minus four. The four came in second, so the first value you take out belongs on the right. Give it that name before touching the next value.

## 1:19–2:33 · Remove two values from a stack

**Islam.** Why haven’t we written a position inside `pop`?

**Sammy.** When we leave the position out, Python removes the last item in the list. That’s exactly where `append` put four. If we used position zero instead, we’d remove the oldest item and reverse the order of this subtraction.

*Switch @image1 to the editor. Zoom to the line below. `append` places the new value at the end of a list. `pop()` removes that last item and gives it back. After assigning `right` the list contains only 3. Run the program and pause on the result.*

```python
right = values.pop()
```

![Editor and PowerShell mock-up for lesson80.py showing the initial result.](screen.svg)

```text
Right 4
Left 3
Answer -1
```

**Sammy.** The first two lines let us check the order before we look at the answer. Right is four and left is three. Read the calculation as left minus right. The result is minus one. A positive one would tell us to check the order.

## 2:33–3:37 · Try the change

**Islam.** Would addition have exposed a mistake here?

**Sammy.** Try adding three and four both ways. You’ll get seven each time. Now keep subtraction and reverse just the two numbers we put in. Predict the sign of the answer.

*Pause for a prediction. Exchange the positions of 3 and 4 when putting them on the stack. Save the file and run it again.*

![Reversing the inputs changes the sign of the difference.](practice.svg)

**Sammy.** Three now comes out first. It goes on the right, leaving four on the left. Four minus three gives one. A pair of unequal values and an operation that depends on order make this a useful check.

## Source for the recording

```python
values = []
values.append(3)
values.append(4)
right = values.pop()
left = values.pop()
print("Right", right)
print("Left", left)
print("Answer", left - right)
```

[Practise the example](lesson.md) · [Previous script](../079/script.md) · [Recording guide](../index.md) · [Next script](../081/script.md)
