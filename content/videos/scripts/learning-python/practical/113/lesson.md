<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/113/lesson.md

PURPOSE:
  Teach the Python exercise “Build a tree from postfix tokens”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 113 · Build a tree from postfix tokens

[Video script](script.md) · [lesson113.py](lesson113.py) · [expression_tree.py](expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we turn `1 2 3 * +` into the five nodes we drew?**

The **tree builder** reads one token at a time. It stores each new node in a list and keeps the root indices of unfinished trees on a stack. When it succeeds, the last node in the list is the root of the whole tree.

## 1. Join the most recent two roots at each operator

1. Write down indices 0, 1 and 2 for the three numbers. Put all three indices on the stack.
2. At `*`, remove 2 for the right side and 1 for the left. Save the new star at index 3. The stack now holds 0 and 3.
3. At `+`, remove 3 and 0. Save the new plus at 4 with left index 0 and right index 3.

![Index 3 joins nodes 1 and 2. Index 4 joins nodes 0 and 3.](trace.svg)

**How can one number on the stack stand for the whole multiplication?**

Look at index three. That node remembers both children. Each of those children already has its own place in the list. When the plus sign arrives, it only needs the address in our list where the product starts. Nothing underneath the star has to be copied.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](expression_tree.py) from the listing below in the same folder as the short program.
2. Type the main example or save [lesson113.py](lesson113.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson113.py**

```python
from expression_tree import build

nodes = build("1 2 3 * +")
root = nodes[-1]
print("Nodes", len(nodes))
print("Root", root.text)
print("Children", root.left, root.right)
```

**Read this line again**

```python
root = nodes[-1]
```

**Does minus one always mean there’s no child in Python?**

Only in the fields where we chose that convention. In the expression `nodes[-1]`, Python reads the last element of the sequence. That’s how we get the root. When you follow a child link, check for our marker before you use it as an index.

**How to read the tree builder**

1. Find the node definition. A leaf has two links set to minus one. All other nodes in this exercise have two children.
2. Find `build`. It starts with an empty list of nodes and an empty stack of roots. Each number must have one to four digits.
3. Trace a number. The builder saves the text and puts the new node index on the stack.
4. Trace the star. Find the check for two roots, the removal of the right and left indices and the creation of one parent.
5. At the end the builder requires exactly one root. Each valid token has produced a node. The 63-node limit keeps later recursive examples small.

**expression_tree.py**

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Node:
    text: str
    left: int = -1
    right: int = -1


def build(text):
    nodes = []
    roots = []
    for word in text.split():
        # Limit the depth of subsequent recursive walks.
        if len(nodes) >= 63:
            raise ValueError("too many nodes")
        if word in ("+", "-", "*", "/"):
            if len(roots) < 2:
                raise ValueError("need two operands")
            right = roots.pop()
            left = roots.pop()
            nodes.append(Node(word, left, right))
        else:
            if len(word) > 4 or not all("0" <= c <= "9" for c in word):
                raise ValueError("invalid token")
            nodes.append(Node(word))
        # One index stands for every node below the current root.
        roots.append(len(nodes) - 1)
    if not roots:
        raise ValueError("empty expression")
    if len(roots) != 1:
        raise ValueError("extra operands")
    return tuple(nodes)
```

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson113.py
```

**Ubuntu Bash**

```bash
python3 lesson113.py
```

![Editor and PowerShell mock-up showing lesson113.py and the first result.](screen.svg)

## 4. Read the result

```text
Nodes 5
Root +
Children 0 3
```

The first line counts all five nodes. The next line identifies the last one we made. The two child indices tell us where to start reading the left and right parts of the expression. Follow them back to one and the multiplication.

## 5. Try a change

**Could I keep the five nodes but put the multiplication at the top?**

1. Change the input in the main program to `1 2 + 3 *`.
2. Can the root change while the number of nodes stays the same?
3. Save the change and run the command again.

![The root now holds a star. The sum is its left child.](practice.svg)

**Expected output after the change**

```plaintext
Nodes 5
Root *
Children 2 3
```

Move the plus sign forward so it comes just after one and two. Now the builder makes a sum at index two. Three comes next at index three. The final star joins those two indices. Count the nodes again and compare the links.

**One more check.** Try `12 3 /`. Expect three nodes, a slash at the root and child indices 0 and 1. Use ordinary spaces between tokens. The builder rejects a number with more than four digits.

If you see `ModuleNotFoundError`, keep these files beside `lesson113.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../112/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../114/lesson.md)
