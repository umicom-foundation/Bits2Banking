<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/128/script.md

PURPOSE:
  Present the Python demonstration. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 128 · Evaluate a tree with a recursive function

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson128.py](lesson128.py) · [expression_tree.py](../113/expression_tree.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson128.py
```

**Ubuntu Bash**

```bash
python3 lesson128.py
```

## 0:00–0:34 · A number ends the current call

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, would you have to write a new program every time somebody moves the parentheses?

**Sammy.** That would be a lot of work. Let’s see how far we can get with one question. What’s the value at this position? If I’m looking at a number, I can tell you straight away. Now watch what I do when I’m looking at a sign.

## 0:34–1:23 · Wait for both children to return

*Zoom in on @image1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**. At an operator ask the same function for the left value. Keep it while a second call works out the right value. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.*

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Islam.** Won’t the function just keep calling itself?

**Sammy.** Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 1:23–2:22 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson128.py`.*

```python
left = value(nodes, node.left)
```

**Islam.** When does Python stop going down the left side?

**Sammy.** Follow the first two lines inside the function. We fetch a node and check its left link. At a leaf we return the integer immediately. We never use minus one as an index there. The waiting call can now move to its right child.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson128.py and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** I’m going to pause on the seven. Can you trace the three calls that returned numbers without asking another question? They finished at the leaves. The other two calls had to wait for answers.

## 2:22–3:24 · Try the change

**Islam.** If I move the plus below the star, do I have to change the function as well?

*On @image1 change the example. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`. Draw the operator at the root and calculate the left branch first. Run again.*

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**Sammy.** Before you close the editor, try a single number. You’ll be able to see where the function finishes when there are no other calls to make.

## Files for the demonstration

**lesson128.py**

```python
from expression_tree import build


def value(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return int(node.text)
    left = value(nodes, node.left)
    right = value(nodes, node.right)
    if node.text == "+":
        return left + right
    if node.text == "*":
        return left * right
    raise ValueError("expected + or *")


nodes = build("1 2 3 * +")
print("Value", value(nodes, len(nodes) - 1))
```

[Practise the example](lesson.md) · [Previous script](../127/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../129/script.md)
