<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/114/script.md

PURPOSE:
  Demonstrate the Python exercise “Count the leaves recursively”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 114 · Count the leaves recursively

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson114.py](lesson114.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson114.py
```

**Ubuntu Bash**

```bash
python3 lesson114.py
```

## 0:00–0:33 · Add the counts returned by the two children

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, how many numbers are there below the plus sign?

**Sammy.** I could point to one, two and three and tell you the answer. But suppose the expression continued beyond the edge of the monitor. Let’s write one small function that can deal with a single number and then use it for each branch.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Start at the root of `1 2 3 * +`. Follow the left link. That number contributes one leaf. Follow the right link. The star has two number children, each contributing one. Return 2 for that branch. Add the left count and the right count to get 3.*

![Each of the leaves 1, 2 and 3 returns one. The star returns two and the plus returns three.](trace.svg)

**Sara.** We’re adding counts even though there’s a multiplication sign in the tree. Is that right?

**Sammy.** Yes. Ask the same question at every node. How many numbers are below me? The star has a two on one side and a three on the other. Each is one number. We add those two counts because we want to know how many leaves there are.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson114.py. Highlight the following line.*

```python
return 1
```

**Sara.** Why put `return 1` before either recursive call?

**Sammy.** At a leaf, the left and right links are our minus-one markers. In Python, indexing with minus one would take us back to the root. Returning one here stops us immediately and gives the parent the count it needs.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson114.py and the first result.](screen.svg)

```text
Leaves 3
```

**Sammy.** Three is the number of leaves. The whole tree has five nodes. We didn’t count the two operators as numbers. Notice that the function checks for a leaf before following either link. That’s what brings each branch to an end.

## 2:32–3:40 · Try the change

**Sara.** Does the function still work when there’s no operator at all?

**Sammy.** Let’s try it. Does a two-digit number need two leaves?

*On @image1, show the edit. Replace the entire expression inside the quotes with `12`. Save the change and run the command again.*

![One token makes one leaf regardless of the number of digits.](practice.svg)

```plaintext
Leaves 1
```

**Sammy.** Start the call at the only node. It has no children, so the function returns one immediately. There’s no second call. Choosing a single number for the input lets us check the stopping rule on its own.

## Source for the recording

**lesson114.py**

```python
from expression_tree import build


def leaves(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return 1
    left = leaves(nodes, node.left)
    right = leaves(nodes, node.right)
    return left + right


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print("Leaves", leaves(nodes, root))
```

[Practise the example](lesson.md) · [Previous script](../113/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../115/script.md)
