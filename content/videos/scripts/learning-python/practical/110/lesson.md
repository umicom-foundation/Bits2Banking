<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/110/lesson.md

PURPOSE:
  Teach the Python exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 110 · Link an operation to its operands

[Video script](script.md) · [lesson110.py](lesson110.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does multiplication appear in the tree for `1 + 2 * 3`?**

The **root** is the top node. It represents the whole expression. The two nodes linked directly below an operator are its children. Each child can be another complete expression, called a **subtree**. An operator with two operands gives us two branches.

## 1. Follow the index to the right of the plus

1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2.
2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3.
3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**If multiplication comes first, why is the plus sign at the top?**

Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson110.py` in the practice folder. Type the example below or save [lesson110.py](lesson110.py) and open it in your editor.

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

**Read this line again**

```python
branch = nodes[root.right]
```

**Why don’t we write `root.right.text`?**

In this design the right field contains an integer. It tells us which entry to read in `nodes`. When we put that number between square brackets we get the actual node. Only then can we ask for the text stored in that node.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson110.py
```

**Ubuntu Bash**

```bash
python3 lesson110.py
```

![Editor and PowerShell mock-up showing lesson110.py and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Right *
Inputs 2 3
```

The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 5. Try a change

**Would I notice if the star’s two links were the wrong way round?**

1. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`.
2. Which line tells you whether the two links changed?
3. Save the change and run the command again.

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Root +
Right *
Inputs 3 2
```

Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

**One more check.** Restore the original indices. Follow the root’s left link on paper. It points to index 0, where the text is 1.

[Previous lesson](../109/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../111/lesson.md)
