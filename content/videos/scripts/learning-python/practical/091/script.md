<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/091/script.md

PURPOSE:
  Demonstrate the Python exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 091 · Keep separate calculations independent

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson91.py](lesson91.py) · [postfix.py](../086/postfix.py). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson91.py
```

**Bash on Ubuntu**

```bash
python3 lesson91.py
```

## 0:00–0:31 · Keep a valid zero

*At the Umicom office workstation, Sara points to @image1. Keep successful answers, including zero.*

**Sara.** Sammy, the middle line failed. Can we still use the answer from the last line?

**Sammy.** Yes. Each line is a separate calculation. Let’s keep two lists on the screen. In the first we’ll put the expressions we’ve been given. In the second we’ll write down only the answers we can use. Look closely at the last subtraction.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.*

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**Sara.** A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?

**Sammy.** Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 1:22–2:44 · Collect successful answers

**Sara.** Could I shorten the condition to `if result.value`?

**Sammy.** Try reading it with the last answer. Zero is false in a Python condition. You’d silently skip a correct subtraction and count another error. The `ok` method checks the problem description, so a valid zero gets exactly the same treatment as ten.

*Switch @image1 to the editor. Zoom to the line below. `answers.append` is inside the success branch. The second loop runs after all the expressions have been read. Subtract the two list lengths to find the number skipped. Run the program and pause on the result.*

```python
if result.ok():
```

![Editor and PowerShell mock-up for lesson91.py showing the initial result.](screen.svg)

```text
Answer 10
Answer 0
Errors 1
```

**Sammy.** We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 2:44–3:52 · Try the change

**Sara.** If the middle line works now, where will its answer appear?

**Sammy.** Change just the divisor from zero to one. Leave the subtraction at the end. Read the answers in the same order as the original lines and tell me where the seven belongs.

*Pause for a prediction. Change the second expression to `7 1 /`. Leave the last expression alone. Save the file and run it again.*

![The valid zero still appears after the repaired division.](practice.svg)

**Sammy.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

## Source for the recording

```python
from postfix import evaluate

lines = ["4 6 +", "7 0 /", "7 7 -"]
answers = []
for line in lines:
    result = evaluate(line)
    if result.ok():
        answers.append(result.value)
for value in answers:
    print("Answer", value)
print("Errors", len(lines) - len(answers))
```

[Practise the example](lesson.md) · [Previous script](../090/script.md) · [Recording guide](../index.md) · [Next script](../092/script.md)
