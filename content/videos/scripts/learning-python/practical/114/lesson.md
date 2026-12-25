<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/114/lesson.md

PURPOSE:
  Teach the Python exercise “Count the leaves recursively”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 114 · Count the leaves recursively

[Video script](script.md) · [lesson114.py](lesson114.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many numbers are there below the plus sign?**

A **recursive function** calls itself to solve a smaller instance of the same problem. A **base case** is the point where the function can answer without another call. For counting leaves, a number is the base case. It contributes one.

## 1. Add the counts returned by the two children

1. Start at the root of `1 2 3 * +`. Follow the left link. That number contributes one leaf.
2. Follow the right link. The star has two number children, each contributing one. Return 2 for that branch.
3. Add the left count and the right count to get 3.

![Each of the leaves 1, 2 and 3 returns one. The star returns two and the plus returns three.](trace.svg)

**We’re adding counts even though there’s a multiplication sign in the tree. Is that right?**

Yes. Ask the same question at every node. How many numbers are below me? The star has a two on one side and a three on the other. Each is one number. We add those two counts because we want to know how many leaves there are.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson114.py](lesson114.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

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

**Read this line again**

```python
return 1
```

**Why put `return 1` before either recursive call?**

At a leaf, the left and right links are our minus-one markers. In Python, indexing with minus one would take us back to the root. Returning one here stops us immediately and gives the parent the count it needs.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson114.py
```

**Ubuntu Bash**

```bash
python3 lesson114.py
```

![Editor and PowerShell mock-up showing lesson114.py and the first result.](screen.svg)

## 4. Read the result

```text
Leaves 3
```

Three is the number of leaves. The whole tree has five nodes. We didn’t count the two operators as numbers. Notice that the function checks for a leaf before following either link. That’s what brings each branch to an end.

## 5. Try a change

**Does the function still work when there’s no operator at all?**

1. Replace the entire expression inside the quotes with `12`.
2. Does a two-digit number need two leaves?
3. Save the change and run the command again.

![One token makes one leaf regardless of the number of digits.](practice.svg)

**Expected output after the change**

```plaintext
Leaves 1
```

Start the call at the only node. It has no children, so the function returns one immediately. There’s no second call. Choosing a single number for the input lets us check the stopping rule on its own.

**One more check.** Try `8 8 -`. Both leaves carry the same text, but each has its own position. Expect two leaves.

If you see `ModuleNotFoundError`, keep these files beside `lesson114.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../113/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../115/lesson.md)
