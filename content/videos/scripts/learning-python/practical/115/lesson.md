<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/115/lesson.md

PURPOSE:
  Teach the Python exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 115 · Measure the height of a tree

[Video script](script.md) · [lesson115.py](lesson115.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is a tree with three rows two or three steps high?**

An **edge** is a link between two nodes. Here the **height** of a tree is the largest number of edges on a path from its root to a leaf. Count links as you move down the drawing.

## 1. Count the edges along the longest route

1. From the plus, follow the link to 1. That route has one edge.
2. Start again at the plus. Follow the star and then 3. That route has two edges.
3. The longer route sets the height. At each operator take the larger child height and add one for the link to it.

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Why don’t we add the two branch heights like we did with the leaves?**

Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson115.py](lesson115.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson115.py**

```python
from expression_tree import build


def height(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return 0
    left = height(nodes, node.left)
    right = height(nodes, node.right)
    return 1 + max(left, right)


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print("Height", height(nodes, root))
```

**Read this line again**

```python
return 1 + max(left, right)
```

**Could I use `len(nodes)` to find the height?**

The length tells us how many nodes we stored. Draw two trees with four leaves. Put two leaves on each side in one drawing, then keep extending one side in the other. Both can have seven nodes, but the longest routes differ.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson115.py
```

**Ubuntu Bash**

```bash
python3 lesson115.py
```

![Editor and PowerShell mock-up showing lesson115.py and the first result.](screen.svg)

## 4. Read the result

```text
Height 2
```

You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 5. Try a change

**What height does a single number have?**

1. Replace the expression inside the quotes with `7`.
2. How many edges can you follow in a tree with just one node?
3. Save the change and run the command again.

![The root is also a leaf. Its height is zero.](practice.svg)

**Expected output after the change**

```plaintext
Height 0
```

There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

**One more check.** Try `1 2 + 3 + 4 +`. The final plus sits above two earlier additions. Expect a height of 3. Compare it with `1 2 + 3 4 + +`, whose height is 2.

If you see `ModuleNotFoundError`, keep these files beside `lesson115.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../114/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../116/lesson.md)
