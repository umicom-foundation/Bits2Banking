<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/126/lesson.md

PURPOSE:
  Guide learners through the Python example. Subtract the right value from the left.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 126 · Subtract the right value from the left

[Video script](script.md) · [lesson126.py](lesson126.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which number belongs on the left of a minus sign?**

Write `8 - 3`. The two numbers are its **operands**, the inputs to the subtraction. Our tree stores a position for each input. The number at that position is the one to subtract or subtract from. This first program expects a subtraction with two number leaves.

## 1. Follow the links before subtracting

1. Read `8 3 -` from left to right. In this postfix form the sign comes last. The builder puts 8 at position 0, 3 at position 1 and the minus at position 2.
2. Start at the minus. Follow its left link to position 0 and read the number there. Follow the right link to position 1.
3. Write the left value, the minus and the right value in that order. Calculate the answer before you run the example.

![The minus sign takes 8 on its left and 3 on its right.](trace.svg)

**When we built the tree, didn’t we take the three off the stack first?**

We did. The three was the last number we put on the stack. We took it off first and saved its position on the right. Now we can put the stack away. Follow the two lines from the minus sign and read the expression from left to right.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py) in that folder. Create `lesson126.py` in the practice folder. Type the example or open [lesson126.py](lesson126.py).

**lesson126.py**

```python
from expression_tree import build

nodes = build("8 3 -")
root = nodes[-1]
left = int(nodes[root.left].text)
right = int(nodes[root.right].text)
print(left, "-", right, "=", left - right)
```

**Read this line again**

```python
right = int(nodes[root.right].text)
```

**Why do we use minus one to find the root in Python?**

The builder adds the root last. Minus one in the square brackets selects the last item in the sequence. There’s another meaning for minus one in a child field. It means there’s no child. Here we know both children are leaves.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson126.py
```

**Ubuntu Bash**

```bash
python3 lesson126.py
```

![Editor and PowerShell mock-up showing lesson126.py and the expected result.](screen.svg)

## 4. Read the result

```text
8 - 3 = 5
```

Look at the complete line. The program shows the two values it found as well as their difference. If you see `0 - 1`, you have subtracted the positions. Go back and read the text stored at each position.

## 5. Try a change

**Could we use the same two numbers and get a negative answer?**

1. Replace `"8 3 -"` with `"3 8 -"`.
2. Circle the value on the left of the minus. Predict the sign of the result.
3. Save the file and repeat the command.

![Practice mock-up. Changing the order changes the sign of the answer.](practice.svg)

**Expected output after the change**

```plaintext
3 - 8 = -5
```

The order of the leaves changed. We now start with three and subtract eight. Notice that neither of the two leaves has a minus sign in front of it. It’s the operation that produces the negative value.

**One more check.** Try `"8 8 -"`. You should see `8 - 8 = 0`. Equal numbers can occupy different positions in the tree.

## If you get a different result

If you got the opposite sign, check which link supplies each value. Avoid swapping the names just to make this particular answer come out right.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson126.py`. Check for a hidden `.txt` extension.

[Previous lesson](../125/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../127/lesson.md)
