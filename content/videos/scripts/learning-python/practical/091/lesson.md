<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/091/lesson.md

PURPOSE:
  Teach the Python exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 091 · Keep separate calculations independent

[Video script](script.md) · [lesson91.py](lesson91.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the middle line failed. Can we still use the answer from the last line?
Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.
-->

**How can we count failures without dropping an answer of zero?**

We’ll evaluate three lines independently. A fresh stack belongs to each call. We want to keep every successful answer in order and count the failures.

## 1. Keep a valid zero

1. Evaluate `4 6 +`. Save 10 as the first answer.
2. Evaluate `7 0 /`. The division fails, so leave the answer list alone.
3. Evaluate `7 7 -`. Save 0. You now have two answers from three expressions.

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?**

Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 2. Collect successful answers

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson91.py](lesson91.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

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

**Read this line again**

```python
if result.ok():
```

`answers.append` is inside the success branch. The second loop runs after all the expressions have been read. Subtract the two list lengths to find the number skipped.

**Could I shorten the condition to `if result.value`?**

Try reading it with the last answer. Zero is false in a Python condition. You’d silently skip a correct subtraction and count another error. The `ok` method checks the problem description, so a valid zero gets exactly the same treatment as ten.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson91.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson91.py
```

**Bash on Ubuntu**

```bash
python3 lesson91.py
```

![Editor and PowerShell mock-up for lesson91.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 10
Answer 0
Errors 1
```

We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 5. Try a change

**If the middle line works now, where will its answer appear?**

1. Change the second expression to `7 1 /`. Leave the last expression alone.
2. How many answers will be stored? Which one is exactly zero?
3. Save the change and repeat the run command.

![The valid zero still appears after the repaired division.](practice.svg)

**Expected output after the change**

```plaintext
Answer 10
Answer 7
Answer 0
Errors 0
```

**Check your answer.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

**One more check.** Make the middle expression `4 6`. You should still keep 10 and 0. To find out which line failed, we’ll keep its line number in the next lesson.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../090/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../092/lesson.md)
