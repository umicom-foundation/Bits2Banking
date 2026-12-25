<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/118/lesson.md

PURPOSE:
  Teach the Python exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 118 · Visit both children before the operator

[Video script](script.md) · [lesson118.py](lesson118.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we recover the original postfix instructions from the tree?**

In **postorder**, visit the left subtree, then the right subtree, then the operator. An evaluator reading the resulting line will have both operands available by the time it reaches their sign.

## 1. Write an operator after both of its children

1. Write 1 from the left of the plus. Leave room for the right side.
2. At the star, write its two children before the sign. That gives `2 3 *`.
3. Write the plus last. Compare `1 2 3 * +` with the original input.

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**If we’re going to end up with the same expression, why go through the tree?**

It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson118.py](lesson118.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson118.py**

```python
from expression_tree import build


def postfix(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = postfix(nodes, node.left)
    right = postfix(nodes, node.right)
    return left + " " + right + " " + node.text


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(postfix(nodes, root))
```

**Read this line again**

```python
return left + " " + right + " " + node.text
```

**Could I just join the labels in the order they appear in `nodes`?**

For this particular builder, yes. It appends one node for each postfix token. But suppose the nodes were stored in a different order and their links were updated to match. Following the links would still work. Reading straight through the list would depend on its storage order.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson118.py
```

**Ubuntu Bash**

```bash
python3 lesson118.py
```

![Editor and PowerShell mock-up showing lesson118.py and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 5. Try a change

**What would show up if we accidentally reversed the children?**

1. Replace the input with `8 3 - 2 -`.
2. Where should the first minus sign appear?
3. Save the change and run the command again.

![The first subtraction finishes before the final 2 is visited.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

**One more check.** Try `12 3 /`. The output should preserve the number twelve as a single token. Compare tokens if you vary the spaces in the input. The output uses one space between items.

If you see `ModuleNotFoundError`, keep these files beside `lesson118.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../117/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../119/lesson.md)
