<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/102/script.md

PURPOSE:
  Demonstrate the Python exercise “Separate a missing sign from a long number”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 102 · Separate a missing sign from a long number

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson102.py](lesson102.py) · [infix.py](../101/infix.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson102.py
```

**Ubuntu Bash**

```bash
python3 lesson102.py
```

## 0:00–0:33 · Find the beginning of the offending number

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, is `12 34+5` a single number or two numbers with a missing operator?

**Sammy.** Read the first two digits, then stop at the space. You’ve just read twelve. The next thing you see is thirty-four. Try saying the calculation out loud. You’ll probably find yourself supplying a word that’s missing from the screen.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Count 1 and 2 as columns 1 and 2. The space occupies column 3. The first number is complete. The converter now expects an operator or the end of a group or expression. The next character starts another number at column 4. Report that column before doing arithmetic.*

![A space ends 12. The second number starts in column four. A five-digit number fails at its start.](trace.svg)

**Islam.** What if I meant twelve hundred and thirty-four?

**Sammy.** Then write those four digits together. With a space there, the converter has finished reading twelve. It can’t decide whether you meant to join the two numbers, add them or do something else. It can only tell you what was missing at that position.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson102.py. Highlight the following line.*

```python
elif plan.column == 0:
```

**Islam.** Is `plan.column` the same thing as `plan.columns`?

**Sammy.** Read the names carefully. The singular field gives us one location when conversion fails. The plural field keeps a position for every token after a successful conversion. Today we need the first one. We’ll use the whole collection when we track an arithmetic error.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson102.py and the first result.](screen.svg)

```text
Column 4 expected operator
```

**Sammy.** The message identifies the start of thirty-four. Go back one place and you’ll find the space. If you intended addition, replace the space with a plus. If you intended one number, join the digits.

## 2:32–3:40 · Try the change

**Islam.** What happens when we join too many digits?

**Sammy.** Let’s try it. Where does the first invalid token start?

*On @image1, make one change. Replace the expression with `12345+6`. Save the change and run the command again.*

![Five consecutive digits exceed the four-digit input limit.](practice.svg)

```plaintext
Column 1 number too long
```

**Sammy.** Five consecutive digits make a single token that breaks our length rule. The program reports the beginning of that number. Seeing column one tells you which number to edit even though it took a fifth digit to expose the problem.

## Source for the recording

**lesson102.py**

```python
from infix import convert

plan = convert("12 34+5")
if plan.ok():
    print(plan.postfix)
elif plan.column == 0:
    print("End", plan.problem)
else:
    print("Column", plan.column, plan.problem)
```

[Practise the example](lesson.md) · [Previous script](../101/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../103/script.md)
