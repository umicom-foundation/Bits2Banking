<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/116/script.md

PURPOSE:
  Demonstrate the Python exercise “Read the root first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 116 · Read the root first

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson116.py](lesson116.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson116.py
```

**Ubuntu Bash**

```bash
python3 lesson116.py
```

## 0:00–0:33 · Write each operator before its children

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, which operation describes the whole calculation?

**Sammy.** Let me read this in a slightly different way. Add one to the product of two and three. What was the very first instruction you heard? Add. Let’s put that instruction first on the screen and see what follows it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Start at the plus and write `+`. The first child contributes `1`. Visit the star. Write `*` before you visit either of its children. Append `2` and `3`. Read the full prefix expression as `+ 1 * 2 3`.*

![The prefix sequence visits plus, one, star, two and three.](trace.svg)

**Adam.** Does printing the plus first mean we have to do the addition first?

**Sammy.** Imagine reading that line to someone. Add one to the product of two and three. You’ve named the addition first, but you still need the product before you can finish it. We’re describing how the expression is put together. We haven’t asked the computer to calculate it.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson116.py. Highlight the following line.*

```python
return node.text + " " + left + " " + right
```

**Adam.** Why return the text instead of printing inside the Python function?

**Sammy.** We want to choose where each smaller result goes. Returning strings lets the parent place its own sign first, the left text next and the right text last. We can then print the whole result once or keep it for a later comparison.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson116.py and the first result.](screen.svg)

```text
+ 1 * 2 3
```

**Sammy.** Each operator appears just before the two parts it connects. Here the plus has a single number on its left and an entire product on its right. You can see that product begin when you reach the star.

## 2:32–3:40 · Try the change

**Adam.** If I move the parentheses in the original calculation, what will the first sign tell me?

**Sammy.** Let’s try it. Which operator should appear first in prefix order?

*On @image1, show the edit. Change the postfix input to `1 2 + 3 *`. Save the change and run the command again.*

![Multiplication is now the outermost operation.](practice.svg)

```plaintext
* + 1 2 3
```

**Sammy.** Build the sum first, then multiply it by three. The outer operation is multiplication. That puts the star first, followed by the entire addition and then the three. The order of the numbers stays the same.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../115/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../117/script.md)
