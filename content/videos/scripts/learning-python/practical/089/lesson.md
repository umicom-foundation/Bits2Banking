<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/089/lesson.md

PURPOSE:
  Teach the Python exercise “Point to the failing token”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 089 · Point to the failing token

[Video script](script.md) · [lesson89.py](lesson89.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the error says token three. If I count three characters, all I see is a space.
Copy the line with three spaces between `10` and `0`, then one space before `/`. Number all eight columns. Circle just the starts of tokens. The dots on the diagram stand for ordinary spaces.
-->

**Why is token 3 in column 8?**

A token number counts items. A column number counts positions on the screen. Use plain ASCII characters and spaces for this exercise. A caret `^` on the following line marks the first character of the failing token.

## 1. Mark the original column

1. Mark columns 1 and 2 for `10`. The next three columns are spaces.
2. Put `0` in column 6, a space in column 7 and `/` in column 8.
3. On a new line, type seven spaces followed by `^`. Check that the caret sits below `/`.

![Token three is the slash. It starts in column eight after seven characters.](trace.svg)

**Could we join the tokens with one space and count from there?**

Let’s try that on paper. You’ve just lost two spaces. Your marker would point two places to the left of the slash in the original line. We have to keep the original text and count our way across it.

## 2. Locate the token in the original text

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson89.py](lesson89.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```python
from postfix import evaluate

text = "10   0 /"
result = evaluate(text)
print(text)
if result.ok():
    print("Answer", result.value)
elif result.token == 0:
    print("End:", result.problem)
else:
    seen = 0
    for start, ch in enumerate(text):
        if ch != " " and (start == 0 or text[start - 1] == " "):
            seen += 1
            if seen == result.token:
                break
    print(" " * start + "^ " + result.problem)
```

**Read this line again**

```python
if seen == result.token:
```

`enumerate` starts the character index at zero. `seen` increases only at a token start. When the two token numbers agree, `break` leaves the index available for the final `print`.

**Why test for the start when Python allows a negative index?**

At position zero, looking one place back would give you the last character of the whole string. That’s a real character, but it’s the wrong neighbour. The first condition lets us recognise a token at the start without looking backwards.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson89.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson89.py
```

**Bash on Ubuntu**

```bash
python3 lesson89.py
```

![Editor and PowerShell mock-up for lesson89.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
10   0 /
       ^ division by zero
```

The slash begins in column eight. The program prints seven spaces, then a caret, the little upward point. That puts it directly below the slash. The message explains why the operation at that position can’t run.

## 5. Try a change

**If I put an x where the zero is, will the marker stay under the slash?**

1. Replace only the digit `0` in the second token with `x`. Leave the three spaces after `10`.
2. Count from the start of the original line. Where should the caret appear?
3. Save the change and repeat the run command.

![The second token starts in column 6. The slash is never evaluated.](practice.svg)

**Expected output after the change**

```plaintext
10   x /
     ^ invalid number
```

**Check your answer.** The x starts in column six. This time the calculator stops as soon as it finds an invalid number. The caret shifts two places left. The division is still in the text, but we never reach it.

**One more check.** Use a fixed-width font and ordinary spaces. A tab can occupy several display cells. Type two spaces before the original line and watch the marker shift two columns.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../088/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../090/lesson.md)
