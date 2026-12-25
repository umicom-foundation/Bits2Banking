<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/117/lesson.md

PURPOSE:
  Teach the Python exercise “Show every group with parentheses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 117 · Show every group with parentheses

[Video script](script.md) · [lesson117.py](lesson117.py) · [expression_tree.py](../113/expression_tree.py) · [grouped.py](grouped.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we print an expression so that every group is obvious?**

In **inorder**, the operator goes between its left and right subtrees. A plain list of those labels can lose the grouping. We’ll surround every binary operation with parentheses so the printed text shows exactly which parts belong together.

## 1. Enclose each complete operation

1. Write `1` for the left side of the root. A single number needs no parentheses.
2. Format the right side as `(2 * 3)`. Each child contributes its own text.
3. Join both parts with a plus and put parentheses around the whole expression. You get `(1 + (2 * 3))`.

![The pair around two times three stays inside the pair for the entire addition.](trace.svg)

**Do we really need the parentheses around the multiplication?**

For this particular expression the usual precedence rules already tell us what to do. But suppose I give you one plus two in a group and then ask you to multiply by three. Leaving out the parentheses there would change the answer. One rule works for both trees.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [grouped.py](grouped.py) from the formatter listing below beside the builder.
3. Type the main example or save [lesson117.py](lesson117.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson117.py**

```python
from expression_tree import build
from grouped import grouped

nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(grouped(nodes, root))
```

**Read this line again**

```python
print(grouped(nodes, root))
```

**Why does the Python example have two imports?**

Follow the names in the short file. The function called `build` creates the nodes. The function called `grouped` reads those nodes and returns the formatted expression. You can open either module and follow just the job you’re interested in.

**How the formatter works**

1. At a leaf, return the original text.
2. At an operator, format each child separately.
3. Place the operator between those two strings. Wrap the whole result in one pair of parentheses.

**grouped.py**

```python
def grouped(nodes, index):
    """Keep each binary operation together when the text is read again."""
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = grouped(nodes, node.left)
    right = grouped(nodes, node.right)
    return "(" + left + " " + node.text + " " + right + ")"
```

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson117.py
```

**Ubuntu Bash**

```bash
python3 lesson117.py
```

![Editor and PowerShell mock-up showing lesson117.py and the first result.](screen.svg)

## 4. Read the result

```text
(1 + (2 * 3))
```

The inner pair surrounds the product. The outer pair tells us we’ve finished formatting the whole addition. Look at the spacing around the signs. A number can contain several digits and the printed groups are still easy to read.

## 5. Try a change

**Can two trees have the same numbers and signs in the same order but mean different things?**

1. Set the short program’s input to `1 2 + 3 *`.
2. Where will the inner pair of parentheses appear?
3. Save the change and run the command again.

![The addition now forms the left side of the product.](practice.svg)

**Expected output after the change**

```plaintext
((1 + 2) * 3)
```

Read both lines again and cover just the parentheses. One plus two times three looks the same in both. Uncover them. The first version gives seven. The second gives nine. The extra marks preserve a difference we would otherwise lose.

**One more check.** Try `8 3 2 - -`. Expect `(8 - (3 - 2))`. Removing the inner pair would change the usual left grouping of subtraction.

If you see `ModuleNotFoundError`, keep these files beside `lesson117.py` in your practice folder. Check the spelling of `expression_tree.py`, `grouped.py`.

[Previous lesson](../116/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../118/lesson.md)
