<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/109/lesson.md

PURPOSE:
  Teach the Python exercise “Give a number a place in a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 109 · Give a number a place in a tree

[Video script](script.md) · [lesson109.py](lesson109.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many pieces of a calculation does `12` represent?**

A **tree** is a set of connected items called **nodes**. An expression tree stores the parts of a calculation. A number takes one node. We call a node with no children a **leaf**. Start with just one leaf.

## 1. One node can hold a whole number

1. Write `12` inside a circle. Both digits belong to one number.
2. Give the circle position 0. A position in a list is called an index.
3. Leave the left and right links empty. In this example we use `-1` in each field to mean there is no child.

![The leaf holds the text 12. Both child indices are minus one.](trace.svg)

**Why did you use minus one for the links? Couldn’t we put zero there?**

Zero is the position of our first node. If we put zero in a link, it could send us straight back to that node. We need a separate way to say that we’ve reached the end of a branch. We’ll check for minus one before we try to follow any link.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson109.py` in the practice folder. Type the example below or save [lesson109.py](lesson109.py) and open it in your editor.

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

**Read this line again**

```python
leaf = Node("12")
```

**Where did `left` and `right` get their values in Python?**

Look inside the data class. Both fields start at minus one unless we specify something else when creating the node. The data class supplies the initialisation method. We can read each field by putting its name after the dot.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson109.py
```

**Ubuntu Bash**

```bash
python3 lesson109.py
```

![Editor and PowerShell mock-up showing lesson109.py and the first result.](screen.svg)

## 4. Read the result

```text
Text 12
Left -1
Right -1
```

Read the three lines together. The text tells you what was written. The two negative ones tell you there’s nothing below this node. Neither of them is part of the number twelve.

## 5. Try a change

**Will the program remember exactly how I typed a number?**

1. Change the text `"12"` to `"007"`. Leave the quotation marks in place.
2. Will both leading zeros survive?
3. Save the change and run the command again.

![The text keeps all three digits. Both child positions remain empty.](practice.svg)

**Expected output after the change**

```plaintext
Text 007
Left -1
Right -1
```

We saved the characters inside quotation marks. That’s why the two zeros are still there. If we only wanted the numerical value, seven would be enough. When we want to show the expression someone typed, its spelling can be just as useful.

**One more check.** Try the text `"0"`. The label becomes 0. Both links stay at −1. Distinguish the text on a node from the position of that node.

If Python reports an indentation error, check that all three fields line up below `class Node`.

[Previous lesson](../108/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../110/lesson.md)
