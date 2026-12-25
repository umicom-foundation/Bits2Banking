<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/119/script.md

PURPOSE:
  Demonstrate the Python exercise “Read a tree one level at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 119 · Read a tree one level at a time

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson119.py](lesson119.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson119.py
```

**Ubuntu Bash**

```bash
python3 lesson119.py
```

## 0:00–0:33 · Visit each row from left to right

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, what changes if we read across a row before moving down?

**Sammy.** Imagine reading the diagram one row at a time. Start at the top and move from left to right. When you reach the star, make a note of its two children. But keep your place on the current row until you’ve finished reading it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Put the root in a queue. Remove the plus, write it down and add its two children in order. Remove 1 and then the star. Only the star has children, so add 2 and 3. Read 2 and 3. The queue is now empty and the result is `+ 1 * 2 3`.*

![The first row contains plus. The second contains one and star. The third contains two and three.](trace.svg)

**Adam.** This looks exactly like our prefix expression. Have we done the same thing twice?

**Sammy.** In this particular drawing the left side ends at one. That lets both methods reach the star at the same point. Put a group on the left instead. Now one method will go down into that group while the other will finish reading the current row.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson119.py. Highlight the following line.*

```python
node = nodes[pending.popleft()]
```

**Adam.** Why bring in a deque if we already know how to use lists?

**Sammy.** A list is convenient when we remove the last item. Here we repeatedly need the first one. A deque supports that operation directly with `popleft`, without shifting every other element along the way a list removal at index zero would.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson119.py and the first result.](screen.svg)

```text
+ 1 * 2 3
```

**Sammy.** Read the first line of the diagram, then the second, then the third. You’ll get the printed sequence. We’re using it to inspect the shape of the tree. In general, feeding a level-order listing to a prefix calculator would be a mistake.

## 2:32–3:40 · Try the change

**Adam.** How can we find an example where the two orders are different?

**Sammy.** Let’s try it. Is the node beside the plus visited before or after its children?

*On @image1, show the edit. Use `1 2 + 3 *` as the postfix input. Save the change and run the command again.*

![The 3 shares a level with the plus. Both precede 1 and 2.](practice.svg)

```plaintext
* + 3 1 2
```

**Sammy.** Put the addition on the left of a multiplication. The root is now a star. Directly below it are a plus and a three. The queue reaches that three before the children of the plus. Preorder would have gone down to one and two first.

## Source for the recording

**lesson119.py**

```python
from collections import deque
from expression_tree import build

nodes = build("1 2 3 * +")
pending = deque([len(nodes) - 1])
order = []
while pending:
    node = nodes[pending.popleft()]
    order.append(node.text)
    if node.left != -1:
        pending.append(node.left)
        pending.append(node.right)
print(" ".join(order))
```

[Practise the example](lesson.md) · [Previous script](../118/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../120/script.md)
