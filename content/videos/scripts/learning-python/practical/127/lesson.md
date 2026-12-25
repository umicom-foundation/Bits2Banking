<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/127/lesson.md

PURPOSE:
  Guide learners through the Python example. Use the answer from a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 127 · Use the answer from a branch

[Video script](script.md) · [lesson127.py](lesson127.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do you add a number to a whole branch?**

Look at `1 + 2 * 3`. The right link from the plus leads to another operator. We need the answer from that branch before we can add 1. The program in this lesson follows this particular shape. Keep the plus at the top and the multiplication on the right.

## 1. Work from the star back to the plus

1. Draw the plus with 1 on its left. Put the star on its right and connect the star to 2 and 3.
2. Cover the plus. Look up both leaves below the star. Multiply those values and write the result beside the star.
3. Uncover the plus. Use the result you just wrote as its right input. Write down the sum.

![Multiply 2 by 3 and carry 6 up to the plus.](trace.svg)

**Why don’t you convert the text under the right link straight to a number?**

Let’s follow that link together. What do you see there? It’s a star. There’s no number to read from it. So I follow its two links, multiply the numbers I find and bring that answer back up to the plus.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py) in that folder. Create `lesson127.py` in the practice folder. Type the example or open [lesson127.py](lesson127.py).

**lesson127.py**

```python
from expression_tree import build

nodes = build("1 2 3 * +")
root = nodes[-1]
product = nodes[root.right]
a = int(nodes[product.left].text)
b = int(nodes[product.right].text)
branch = a * b
first = int(nodes[root.left].text)
print("Product", branch)
print("Sum", first + branch)
```

**Read this line again**

```python
branch = a * b
```

**Why give the product a name when Python can do this on one line?**

We could do that. But suppose the final answer is wrong. With a separate name for the product I can print it and check the multiplication first. If it’s six, I know to look at the addition or at the first number.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson127.py
```

**Ubuntu Bash**

```bash
python3 lesson127.py
```

![Editor and PowerShell mock-up showing lesson127.py and the expected result.](screen.svg)

## 4. Read the result

```text
Product 6
Sum 7
```

Read the product line first. It shows the value returned by the right branch. On the second line the addition uses that value once. The original star is still in the tree.

## 5. Try a change

**What would happen to the sum if we changed just the last number to zero?**

1. Change `"1 2 3 * +"` to `"1 2 0 * +"`. Leave both signs in place.
2. Predict the product first and the sum second.
3. Save the file and repeat the command.

![Practice mock-up. A zero product leaves the first term unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Product 0
Sum 1
```

The product becomes zero. Now read the top of the drawing as one plus zero. We still have the one on the left. Printing the two lines separately lets us see exactly where the answer changed.

**One more check.** Replace the first number with `10` in the original expression. Expect `Product 6` and `Sum 16`. The multiplication has the same two inputs.

## If you get a different result

If you see a conversion error, draw the right branch again. You should reach a number before asking for an integer. The example expects a plus with a product on its right.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson127.py`. Check for a hidden `.txt` extension.

[Previous lesson](../126/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../128/lesson.md)
