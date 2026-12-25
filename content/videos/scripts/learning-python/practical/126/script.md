<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/126/script.md

PURPOSE:
  Present the Python demonstration. Subtract the right value from the left.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 126 · Subtract the right value from the left

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson126.py](lesson126.py) · [expression_tree.py](../113/expression_tree.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson126.py
```

**Ubuntu Bash**

```bash
python3 lesson126.py
```

## 0:00–0:34 · A link gives you a position

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, I got minus five for eight minus three. Can you see what I’ve done?

**Sammy.** Let’s find out. Show me which one you looked up first. I’m going to leave the answer covered and print both of the numbers beside the minus. That way we’ll be able to see whether the problem is in the arithmetic or in the order.

## 0:34–1:23 · Follow the links before subtracting

*Zoom in on @image1. Read `8 3 -` from left to right. In this postfix form the sign comes last. The builder puts 8 at position 0, 3 at position 1 and the minus at position 2. Start at the minus. Follow its left link to position 0 and read the number there. Follow the right link to position 1. Write the left value, the minus and the right value in that order. Calculate the answer before you run the example.*

![The minus sign takes 8 on its left and 3 on its right.](trace.svg)

**Sara.** When we built the tree, didn’t we take the three off the stack first?

**Sammy.** We did. The three was the last number we put on the stack. We took it off first and saved its position on the right. Now we can put the stack away. Follow the two lines from the minus sign and read the expression from left to right.

## 1:23–2:22 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson126.py`.*

```python
right = int(nodes[root.right].text)
```

**Sara.** Why do we use minus one to find the root in Python?

**Sammy.** The builder adds the root last. Minus one in the square brackets selects the last item in the sequence. There’s another meaning for minus one in a child field. It means there’s no child. Here we know both children are leaves.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson126.py and the expected result.](screen.svg)

```text
8 - 3 = 5
```

**Sammy.** There we are. Eight is on the left and three is on the right. Five is what we wanted. Now let me put the same numbers back in the order you had them and we’ll see where that minus five came from.

## 2:22–3:24 · Try the change

**Sara.** Could we use the same two numbers and get a negative answer?

*On @image1 change the example. Replace `"8 3 -"` with `"3 8 -"`. Circle the value on the left of the minus. Predict the sign of the result. Run again.*

![Practice mock-up. Changing the order changes the sign of the answer.](practice.svg)

```plaintext
3 - 8 = -5
```

**Sammy.** The order of the leaves changed. We now start with three and subtract eight. Notice that neither of the two leaves has a minus sign in front of it. It’s the operation that produces the negative value.

**Sammy.** Keep this example handy. If you used addition to check those two links, you could swap them and still get eleven. Subtraction makes the mistake visible.

## Files for the demonstration

**lesson126.py**

```python
from expression_tree import build

nodes = build("8 3 -")
root = nodes[-1]
left = int(nodes[root.left].text)
right = int(nodes[root.right].text)
print(left, "-", right, "=", left - right)
```

[Practise the example](lesson.md) · [Previous script](../125/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../127/script.md)
