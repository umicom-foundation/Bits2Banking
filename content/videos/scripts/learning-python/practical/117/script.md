<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/117/script.md

PURPOSE:
  Demonstrate the Python exercise “Show every group with parentheses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 117 · Show every group with parentheses

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson117.py](lesson117.py) · [expression_tree.py](../113/expression_tree.py) · [grouped.py](grouped.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson117.py
```

**Ubuntu Bash**

```bash
python3 lesson117.py
```

## 0:00–0:33 · Enclose each complete operation

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, how can we print an expression so that every group is obvious?

**Sammy.** I’ll type one plus two times three twice. Leave the numbers and signs exactly where they are. On the first line we’ll group the multiplication. On the second we’ll group the addition. Let’s see how a program can show that difference without calculating either answer.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write `1` for the left side of the root. A single number needs no parentheses. Format the right side as `(2 * 3)`. Each child contributes its own text. Join both parts with a plus and put parentheses around the whole expression. You get `(1 + (2 * 3))`.*

![The pair around two times three stays inside the pair for the entire addition.](trace.svg)

**Sara.** Do we really need the parentheses around the multiplication?

**Sammy.** For this particular expression the usual precedence rules already tell us what to do. But suppose I give you one plus two in a group and then ask you to multiply by three. Leaving out the parentheses there would change the answer. One rule works for both trees.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson117.py. Highlight the following line.*

```python
print(grouped(nodes, root))
```

**Sara.** Why does the Python example have two imports?

**Sammy.** Follow the names in the short file. The function called `build` creates the nodes. The function called `grouped` reads those nodes and returns the formatted expression. You can open either module and follow just the job you’re interested in.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson117.py and the first result.](screen.svg)

```text
(1 + (2 * 3))
```

**Sammy.** The inner pair surrounds the product. The outer pair tells us we’ve finished formatting the whole addition. Look at the spacing around the signs. A number can contain several digits and the printed groups are still easy to read.

## 2:32–3:40 · Try the change

**Sara.** Can two trees have the same numbers and signs in the same order but mean different things?

**Sammy.** Let’s try it. Where will the inner pair of parentheses appear?

*On @image1, show the edit. Set the short program’s input to `1 2 + 3 *`. Save the change and run the command again.*

![The addition now forms the left side of the product.](practice.svg)

```plaintext
((1 + 2) * 3)
```

**Sammy.** Read both lines again and cover just the parentheses. One plus two times three looks the same in both. Uncover them. The first version gives seven. The second gives nine. The extra marks preserve a difference we would otherwise lose.

## Source for the recording

**lesson117.py**

```python
from expression_tree import build
from grouped import grouped

nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(grouped(nodes, root))
```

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

[Practise the example](lesson.md) · [Previous script](../116/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../118/script.md)
