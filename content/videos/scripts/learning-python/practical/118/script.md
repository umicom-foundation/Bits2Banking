<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/118/script.md

PURPOSE:
  Demonstrate the Python exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 118 · Visit both children before the operator

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson118.py](lesson118.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson118.py
```

**Ubuntu Bash**

```bash
python3 lesson118.py
```

## 0:00–0:33 · Write an operator after both of its children

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we recover the original postfix instructions from the tree?

**Sammy.** Here’s our original calculator again. It wants the numbers before the operator. We already have the drawing, so let’s use it. Start with a blank line. Every time you finish working through a branch, write down the sign that connects its two sides.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write 1 from the left of the plus. Leave room for the right side. At the star, write its two children before the sign. That gives `2 3 *`. Write the plus last. Compare `1 2 3 * +` with the original input.*

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**Islam.** If we’re going to end up with the same expression, why go through the tree?

**Sammy.** It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson118.py. Highlight the following line.*

```python
return left + " " + right + " " + node.text
```

**Islam.** Could I just join the labels in the order they appear in `nodes`?

**Sammy.** For this particular builder, yes. It appends one node for each postfix token. But suppose the nodes were stored in a different order and their links were updated to match. Following the links would still work. Reading straight through the list would depend on its storage order.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson118.py and the first result.](screen.svg)

```text
1 2 3 * +
```

**Sammy.** The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 2:32–3:40 · Try the change

**Islam.** What would show up if we accidentally reversed the children?

**Sammy.** Let’s try it. Where should the first minus sign appear?

*On @image1, show the edit. Replace the input with `8 3 - 2 -`. Save the change and run the command again.*

![The first subtraction finishes before the final 2 is visited.](practice.svg)

```plaintext
8 3 - 2 -
```

**Sammy.** Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../117/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../119/script.md)
