<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/115/script.md

PURPOSE:
  Demonstrate the Python exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 115 · Measure the height of a tree

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson115.py](lesson115.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson115.py
```

**Ubuntu Bash**

```bash
python3 lesson115.py
```

## 0:00–0:33 · Count the edges along the longest route

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, is a tree with three rows two or three steps high?

**Sammy.** Start at the plus sign and put your finger on the screen. You haven’t moved yet. Take one step down to the star and another down to three. Count the moves you made. Now count the circles you touched. That’s where the difference comes from.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. From the plus, follow the link to 1. That route has one edge. Start again at the plus. Follow the star and then 3. That route has two edges. The longer route sets the height. At each operator take the larger child height and add one for the link to it.*

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Islam.** Why don’t we add the two branch heights like we did with the leaves?

**Sammy.** Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson115.py. Highlight the following line.*

```python
return 1 + max(left, right)
```

**Islam.** Could I use `len(nodes)` to find the height?

**Sammy.** The length tells us how many nodes we stored. Draw two trees with four leaves. Put two leaves on each side in one drawing, then keep extending one side in the other. Both can have seven nodes, but the longest routes differ.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson115.py and the first result.](screen.svg)

```text
Height 2
```

**Sammy.** You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 2:32–3:40 · Try the change

**Islam.** What height does a single number have?

**Sammy.** Let’s try it. How many edges can you follow in a tree with just one node?

*On @image1, show the edit. Replace the expression inside the quotes with `7`. Save the change and run the command again.*

![The root is also a leaf. Its height is zero.](practice.svg)

```plaintext
Height 0
```

**Sammy.** There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../114/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../116/script.md)
