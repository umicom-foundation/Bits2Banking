<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/111/script.md

PURPOSE:
  Demonstrate the Python exercise “Take the right operand first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 111 · Take the right operand first

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson111.py](lesson111.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson111.py
```

**Ubuntu Bash**

```bash
python3 lesson111.py
```

## 0:00–0:33 · Put the first item removed on the right

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, why does the first number taken off the stack go on the right?

**Sammy.** Before we touch the keyboard, write eight minus three. Leave the minus sign there and cover the numbers. I’ll give you the three first and the eight second. Let’s see where you put each one when you fill those spaces in again.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Store `8` at index 0 and `3` at index 1. Push 0 and then 1. Remove index 1 first. Save it as the right link. Remove index 0 for the left link. Create a minus node with those links. Follow the left link, read the sign and follow the right link.*

![Eight belongs on the left and three on the right. Their node indices are zero and one.](trace.svg)

**Sara.** Why don’t we just store eight and three on the stack?

**Sammy.** We could do that if all we needed was the answer. Here we want to keep the original calculation. By saving a position, we can point back to a number or even a whole group of operations. Both take up just one position on our stack.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson111.py. Highlight the following line.*

```python
right = waiting.pop()
```

**Sara.** Why does `pop()` work without an index here?

**Sammy.** We used `append` to add each position at the end of the list. With no argument, `pop` removes that last item and returns it. Watch which list changes. The stack of positions shrinks. The two nodes themselves stay in place.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson111.py and the first result.](screen.svg)

```text
8 - 3
```

**Sammy.** The program prints eight minus three. The tree still has the two numbers and the operation connecting them. If we had subtracted straight away and stored only five, we couldn’t tell which two numbers produced it.

## 2:32–3:24 · Try the change

**Sara.** What if I put the two indices onto the stack in the opposite order?

**Sammy.** Let’s try it. Which number now appears on the left of the minus sign?

*On @image1, show the edit. Push index 1 before index 0. Leave both removals in their original order. Save the change and run the command again.*

![The first index pushed becomes the left child.](practice.svg)

```plaintext
3 - 8
```

**Sammy.** Watch the first removal. This time it gives us zero. Index zero contains eight, so eight becomes the right operand. Read the line again. Three minus eight gives minus five. That’s why we need a test where exchanging the two operands changes the answer.

## Source for the recording

**lesson111.py**

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Node:
    text: str
    left: int = -1
    right: int = -1


nodes = [Node("8"), Node("3")]
waiting = []
waiting.append(0)
waiting.append(1)
right = waiting.pop()
left = waiting.pop()
root = Node("-", left, right)
print(nodes[root.left].text, root.text, nodes[root.right].text)
```

[Practise the example](lesson.md) · [Previous script](../110/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../112/script.md)
