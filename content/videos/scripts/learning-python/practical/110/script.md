<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/110/script.md

PURPOSE:
  Demonstrate the Python exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 110 · Link an operation to its operands

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson110.py](lesson110.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson110.py
```

**Ubuntu Bash**

```bash
python3 lesson110.py
```

## 0:00–0:33 · Follow the index to the right of the plus

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, where does multiplication appear in the tree for `1 + 2 * 3`?

**Sammy.** Take the expression we’ve got on the monitor and put your finger under the multiplication sign. Which two numbers does it connect? Draw those two links first. Now take a step back. What connects that entire multiplication to the one on the left?

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.*

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**Adam.** If multiplication comes first, why is the plus sign at the top?

**Sammy.** Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson110.py. Highlight the following line.*

```python
branch = nodes[root.right]
```

**Adam.** Why don’t we write `root.right.text`?

**Sammy.** In this design the right field contains an integer. It tells us which entry to read in `nodes`. When we put that number between square brackets we get the actual node. Only then can we ask for the text stored in that node.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson110.py and the first result.](screen.svg)

```text
Root +
Right *
Inputs 2 3
```

**Sammy.** The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 2:32–3:24 · Try the change

**Adam.** Would I notice if the star’s two links were the wrong way round?

**Sammy.** Let’s try it. Which line tells you whether the two links changed?

*On @image1, show the edit. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`. Save the change and run the command again.*

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

```plaintext
Root +
Right *
Inputs 3 2
```

**Sammy.** Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

## Source for the recording

**lesson110.py**

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Node:
    text: str
    left: int = -1
    right: int = -1


nodes = [Node("1"), Node("2"), Node("3"),
         Node("*", 1, 2), Node("+", 0, 3)]
root = nodes[4]
branch = nodes[root.right]
print("Root", root.text)
print("Right", branch.text)
print("Inputs", nodes[branch.left].text, nodes[branch.right].text)
```

[Practise the example](lesson.md) · [Previous script](../109/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../111/script.md)
