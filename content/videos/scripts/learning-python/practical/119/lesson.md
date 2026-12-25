<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/119/lesson.md

PURPOSE:
  Teach the Python exercise “Read a tree one level at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 119 · Read a tree one level at a time

[Video script](script.md) · [lesson119.py](lesson119.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What changes if we read across a row before moving down?**

A **queue** removes the item that has waited longest. That gives us **level order**, also called breadth-first traversal. We visit the root, then its children, then the next row. Add the left child before the right child.

## 1. Visit each row from left to right

1. Put the root in a queue. Remove the plus, write it down and add its two children in order.
2. Remove 1 and then the star. Only the star has children, so add 2 and 3.
3. Read 2 and 3. The queue is now empty and the result is `+ 1 * 2 3`.

![The first row contains plus. The second contains one and star. The third contains two and three.](trace.svg)

**This looks exactly like our prefix expression. Have we done the same thing twice?**

In this particular drawing the left side ends at one. That lets both methods reach the star at the same point. Put a group on the left instead. Now one method will go down into that group while the other will finish reading the current row.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson119.py](lesson119.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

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

**Read this line again**

```python
node = nodes[pending.popleft()]
```

**Why bring in a deque if we already know how to use lists?**

A list is convenient when we remove the last item. Here we repeatedly need the first one. A deque supports that operation directly with `popleft`, without shifting every other element along the way a list removal at index zero would.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson119.py
```

**Ubuntu Bash**

```bash
python3 lesson119.py
```

![Editor and PowerShell mock-up showing lesson119.py and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Read the first line of the diagram, then the second, then the third. You’ll get the printed sequence. We’re using it to inspect the shape of the tree. In general, feeding a level-order listing to a prefix calculator would be a mistake.

## 5. Try a change

**How can we find an example where the two orders are different?**

1. Use `1 2 + 3 *` as the postfix input.
2. Is the node beside the plus visited before or after its children?
3. Save the change and run the command again.

![The 3 shares a level with the plus. Both precede 1 and 2.](practice.svg)

**Expected output after the change**

```plaintext
* + 3 1 2
```

Put the addition on the left of a multiplication. The root is now a star. Directly below it are a plus and a three. The queue reaches that three before the children of the plus. Preorder would have gone down to one and two first.

**One more check.** For `1 2 + 3 *`, compare the level order `* + 3 1 2` with the prefix expression `* + 1 2 3` from lesson 116.

If you see `ModuleNotFoundError`, keep these files beside `lesson119.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../118/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../120/lesson.md)
