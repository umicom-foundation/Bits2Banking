<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/131/script.md

PURPOSE:
  Present the Python demonstration. Check the divisor before dividing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 131 · Check the divisor before dividing

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson131.py](lesson131.py) · [operation.py](../130/operation.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson131.py
```

**Ubuntu Bash**

```bash
python3 lesson131.py
```

## 0:00–0:34 · The right input can become zero

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, I thought there was nothing wrong with twelve divided by three minus three in brackets. Why does it fail?

**Sammy.** You’re remembering the program that put the brackets in for us. It could show us the grouping. Now let’s actually work out what’s inside those brackets. I’m going to leave the twelve alone until we’ve done that.

## 0:34–1:23 · Check the answer from the right branch

*Zoom in on @image1. Underline `3-3`. Apply subtraction first. Check that the subtraction succeeded before reading its value. Pass the resulting value as the right input to division. In the helper find the test for a zero right input. Follow the return statement. Does the program reach the line that divides the two integers?*

![Subtracting 3 from 3 gives zero. Stop at the slash.](trace.svg)

**Islam.** Couldn’t we look for a zero in the original line before we start?

**Sammy.** Read the line back to me. There’s a twelve and two threes. You won’t find a zero anywhere in the text. It only appears after the subtraction. That’s why the check belongs right beside the division, once we know the actual divisor.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson131.py`.*

```python
answer = apply("/", 12, divisor.value)
```

**Islam.** Why is the second call indented under else in Python?

**Sammy.** Follow the first test. If the subtraction failed, we print its problem and skip the whole indented block under else. If it succeeded, we’re allowed to read its value. That’s when we can ask the division to do its own check.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson131.py and the expected result.](screen.svg)

```text
division by zero
```

**Sammy.** Read that message with me. Division by zero. The subtraction is fine. Three minus three really is zero. It’s the next operation that can’t use the answer we’ve just worked out.

## 2:33–3:40 · Try the change

**Islam.** Can you change one digit so that the same division succeeds?

*On @image1 change the example. Change the divisor calculation from `"-", 3, 3` to `"-", 3, 2`. Calculate the new divisor first. Can you safely divide by it? Run again.*

![Practice mock-up. Check the divisor after evaluating the subtraction.](practice.svg)

```plaintext
Value 12
```

**Sammy.** Three minus two gives one. This time the divisor passes the check and twelve divided by one gives twelve. We didn’t change the division rule. We changed the value that reaches it.

**Sammy.** For one more check, put zero above the line and one below it. You’ll get zero. Where we put the zero makes all the difference.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../130/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../132/script.md)
