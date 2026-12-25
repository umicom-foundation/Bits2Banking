<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/089/script.md

PURPOSE:
  Demonstrate the Python exercise “Point to the failing token”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 089 · Point to the failing token

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson89.py](lesson89.py) · [postfix.py](../086/postfix.py). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson89.py
```

**Bash on Ubuntu**

```bash
python3 lesson89.py
```

## 0:00–0:31 · Mark the original column

*At the Umicom office workstation, Islam points to @image1. Count token starts in the original text. A dot marks a space.*

**Islam.** Sammy, the error says token three. If I count three characters, all I see is a space.

**Sammy.** Keep that space. It’s going to help us line up the message. Look at the first two characters together. They form ten. That’s one token occupying two columns. Now follow the spaces until you find the next number.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Copy the line with three spaces between `10` and `0`, then one space before `/`. Number all eight columns. Circle just the starts of tokens. The dots on the diagram stand for ordinary spaces.*

![Token three is the slash. It starts in column eight after seven characters.](trace.svg)

**Islam.** Could we join the tokens with one space and count from there?

**Sammy.** Let’s try that on paper. You’ve just lost two spaces. Your marker would point two places to the left of the slash in the original line. We have to keep the original text and count our way across it.

## 1:22–2:44 · Locate the token in the original text

**Islam.** Why test for the start when Python allows a negative index?

**Sammy.** At position zero, looking one place back would give you the last character of the whole string. That’s a real character, but it’s the wrong neighbour. The first condition lets us recognise a token at the start without looking backwards.

*Switch @image1 to the editor. Zoom to the line below. `enumerate` starts the character index at zero. `seen` increases only at a token start. When the two token numbers agree, `break` leaves the index available for the final `print`. Run the program and pause on the result.*

```python
if seen == result.token:
```

![Editor and PowerShell mock-up for lesson89.py showing the initial result.](screen.svg)

```text
10   0 /
       ^ division by zero
```

**Sammy.** The slash begins in column eight. The program prints seven spaces, then a caret, the little upward point. That puts it directly below the slash. The message explains why the operation at that position can’t run.

## 2:44–3:52 · Try the change

**Islam.** If I put an x where the zero is, will the marker stay under the slash?

**Sammy.** Keep every space in place and change just the second token. Read the line from the beginning. Which item will the calculator have to reject first?

*Pause for a prediction. Replace only the digit `0` in the second token with `x`. Leave the three spaces after `10`. Save the file and run it again.*

![The second token starts in column 6. The slash is never evaluated.](practice.svg)

**Sammy.** The x starts in column six. This time the calculator stops as soon as it finds an invalid number. The caret shifts two places left. The division is still in the text, but we never reach it.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../088/script.md) · [Recording guide](../index.md) · [Next script](../090/script.md)
