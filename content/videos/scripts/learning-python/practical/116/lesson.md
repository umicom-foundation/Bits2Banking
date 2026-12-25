<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/116/lesson.md

PURPOSE:
  Teach the Python exercise “Read the root first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 116 · Read the root first

[Video script](script.md) · [lesson116.py](lesson116.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which operation describes the whole calculation?**

A **traversal** is an order for visiting the nodes. In **preorder**, write the root first, then the left subtree, then the right. The resulting expression is called **prefix** because each operator comes before its operands.

## 1. Write each operator before its children

1. Start at the plus and write `+`. The first child contributes `1`.
2. Visit the star. Write `*` before you visit either of its children.
3. Append `2` and `3`. Read the full prefix expression as `+ 1 * 2 3`.

![The prefix sequence visits plus, one, star, two and three.](trace.svg)

**Does printing the plus first mean we have to do the addition first?**

Imagine reading that line to someone. Add one to the product of two and three. You’ve named the addition first, but you still need the product before you can finish it. We’re describing how the expression is put together. We haven’t asked the computer to calculate it.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson116.py](lesson116.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson116.py**

```python
from expression_tree import build


def prefix(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = prefix(nodes, node.left)
    right = prefix(nodes, node.right)
    return node.text + " " + left + " " + right


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(prefix(nodes, root))
```

**Read this line again**

```python
return node.text + " " + left + " " + right
```

**Why return the text instead of printing inside the Python function?**

We want to choose where each smaller result goes. Returning strings lets the parent place its own sign first, the left text next and the right text last. We can then print the whole result once or keep it for a later comparison.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson116.py
```

**Ubuntu Bash**

```bash
python3 lesson116.py
```

![Editor and PowerShell mock-up showing lesson116.py and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Each operator appears just before the two parts it connects. Here the plus has a single number on its left and an entire product on its right. You can see that product begin when you reach the star.

## 5. Try a change

**If I move the parentheses in the original calculation, what will the first sign tell me?**

1. Change the postfix input to `1 2 + 3 *`.
2. Which operator should appear first in prefix order?
3. Save the change and run the command again.

![Multiplication is now the outermost operation.](practice.svg)

**Expected output after the change**

```plaintext
* + 1 2 3
```

Build the sum first, then multiply it by three. The outer operation is multiplication. That puts the star first, followed by the entire addition and then the three. The order of the numbers stays the same.

**One more check.** Try `8 3 - 2 -`. The result is `- - 8 3 2`. The first sign belongs to the outer subtraction. Every sign in this exercise has two operands.

If you see `ModuleNotFoundError`, keep these files beside `lesson116.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../115/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../117/lesson.md)
