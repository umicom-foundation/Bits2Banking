<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/106/script.md

PURPOSE:
  Demonstrate the Python exercise “Test the conversion before the arithmetic”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 106 · Test the conversion before the arithmetic

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson106.py](lesson106.py) · [infix.py](../101/infix.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson106.py
```

**Ubuntu Bash**

```bash
python3 lesson106.py
```

## 0:00–0:33 · Write the expected token order before running the tests

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, could the final answer look right even if the operators were in the wrong order?

**Sammy.** Let me show you why I’ve kept the middle line of our calculator. Suppose we have two different sets of instructions and they happen to give us the same number. How could we tell which set of instructions the converter actually wrote?

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Work out the first two rows. In row 1 the multiplication comes first. In row 2 the parentheses put addition first. Check row 3. Subtract 3 from 8 before you read the last 2. In row 4, check that 12 remains one token and the output contains exactly two separating spaces.*

![Case three must subtract three before reading the final two. A wrong expectation moves the minus sign.](trace.svg)

**Adam.** If both versions of a calculation give five, how can a test tell them apart?

**Sammy.** Remember what happened when we subtracted zero at the end? Both ways gave five. Compare the order of the instructions instead. In one version the first subtraction takes place before the final number appears. In the other, all three numbers arrive before either subtraction.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson106.py. Highlight the following line.*

```python
if not plan.ok() or plan.postfix != expected:
```

**Adam.** How does the program know to print three when a case fails?

**Sammy.** The counter comes from `enumerate`, starting at one. The other two names receive the input and the expected string from that row. If the comparison fails, `SystemExit` carries the message with the row number and stops the loop.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson106.py and the first result.](screen.svg)

```text
4 cases passed
```

**Sammy.** Four cases passed means the converter accepted four expressions and each output matched the text we wrote for it. We haven’t checked every possible input. We’ve checked four specific decisions that a later change might disturb.

## 2:32–3:40 · Try the change

**Adam.** How can I check that a failure will point to the right row?

**Sammy.** Let’s try it. Which operation did the edited expectation move?

*On @image1, make one change. In case 3 only, change the expected text to `8 3 2 - -`. Keep the input unchanged. Save the change and run the command again.*

![The third case detects the change in grouping.](practice.svg)

```plaintext
Failed case 3
```

**Sammy.** Move the first minus sign in the expected text for the third row. The expression still asks for left grouping. Your edited expectation asks for right grouping. The test should stop on row three. Restore the original expectation and run the program again.

*Restore the original expectation and repeat the first run.*

## Source for the recording

**lesson106.py**

```python
from infix import convert

cases = [
    ("2+3*5", "2 3 5 * +"),
    ("(2+3)*5", "2 3 + 5 *"),
    ("8-3-2", "8 3 - 2 -"),
    ("12 / 3", "12 3 /"),
]
for number, (text, expected) in enumerate(cases, start=1):
    plan = convert(text)
    if not plan.ok() or plan.postfix != expected:
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
```

[Practise the example](lesson.md) · [Previous script](../105/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../107/script.md)
