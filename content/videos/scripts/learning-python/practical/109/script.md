<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/109/script.md

PURPOSE:
  Demonstrate the Python exercise “Give a number a place in a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 109 · Give a number a place in a tree

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson109.py](lesson109.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson109.py
```

**Ubuntu Bash**

```bash
python3 lesson109.py
```

## 0:00–0:33 · One node can hold a whole number

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how many pieces of a calculation does `12` represent?

**Sammy.** Let me put twelve on the screen. How many characters have I typed? Two. And how many numbers did I give you? Just one. Today I want to keep that number intact and give it a place in a drawing we can use in a program.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write `12` inside a circle. Both digits belong to one number. Give the circle position 0. A position in a list is called an index. Leave the left and right links empty. In this example we use `-1` in each field to mean there is no child.*

![The leaf holds the text 12. Both child indices are minus one.](trace.svg)

**Islam.** Why did you use minus one for the links? Couldn’t we put zero there?

**Sammy.** Zero is the position of our first node. If we put zero in a link, it could send us straight back to that node. We need a separate way to say that we’ve reached the end of a branch. We’ll check for minus one before we try to follow any link.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson109.py. Highlight the following line.*

```python
leaf = Node("12")
```

**Islam.** Where did `left` and `right` get their values in Python?

**Sammy.** Look inside the data class. Both fields start at minus one unless we specify something else when creating the node. The data class supplies the initialisation method. We can read each field by putting its name after the dot.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson109.py and the first result.](screen.svg)

```text
Text 12
Left -1
Right -1
```

**Sammy.** Read the three lines together. The text tells you what was written. The two negative ones tell you there’s nothing below this node. Neither of them is part of the number twelve.

## 2:32–3:24 · Try the change

**Islam.** Will the program remember exactly how I typed a number?

**Sammy.** Let’s try it. Will both leading zeros survive?

*On @image1, show the edit. Change the text `"12"` to `"007"`. Leave the quotation marks in place. Save the change and run the command again.*

![The text keeps all three digits. Both child positions remain empty.](practice.svg)

```plaintext
Text 007
Left -1
Right -1
```

**Sammy.** We saved the characters inside quotation marks. That’s why the two zeros are still there. If we only wanted the numerical value, seven would be enough. When we want to show the expression someone typed, its spelling can be just as useful.

## Source for the recording

**lesson109.py**

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Node:
    text: str
    left: int = -1
    right: int = -1


leaf = Node("12")
print("Text", leaf.text)
print("Left", leaf.left)
print("Right", leaf.right)
```

[Practise the example](lesson.md) · [Previous script](../108/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../110/script.md)
