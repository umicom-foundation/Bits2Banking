<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/128/lesson.md

PURPOSE:
  Guide learners through the Python example. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 128 · Evaluate a tree with a recursive function

[Video script](script.md) · [lesson128.py](lesson128.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can one function handle both `1 + 2 * 3` and `(1 + 2) * 3`?**

Previously we knew where the multiplication was. This time we’ll ask a function for the value at any node. A function that calls itself is **recursive**. Each call moves down one link. When the function finds a number it can answer immediately. Use the small examples here with `+` and `*` only. The range checks come in lesson 130.

## 1. Wait for both children to return

1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**.
2. At an operator ask the same function for the left value. Keep it while a second call works out the right value.
3. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Won’t the function just keep calling itself?**

Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py) in that folder. Create `lesson128.py` in the practice folder. Type the example or open [lesson128.py](lesson128.py).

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

**Read this line again**

```python
left = value(nodes, node.left)
```

**When does Python stop going down the left side?**

Follow the first two lines inside the function. We fetch a node and check its left link. At a leaf we return the integer immediately. We never use minus one as an index there. The waiting call can now move to its right child.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson128.py
```

**Ubuntu Bash**

```bash
python3 lesson128.py
```

![Editor and PowerShell mock-up showing lesson128.py and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

Start at the two lowest leaves. Two times three gives six. The waiting call already has one on its left, so it returns seven. The only line printed is the result of the outermost call.

## 5. Try a change

**If I move the plus below the star, do I have to change the function as well?**

1. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`.
2. Draw the operator at the root and calculate the left branch first.
3. Save the file and repeat the command.

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**One more check.** Try just `"12"`. Expect `Value 12`. A leaf can be the whole tree. Keep these inputs small because this introductory function has no check for oversized intermediate values.

## If you get a different result

If the program reports `expected + or *`, check the signs in your example. The first walk only handles these two operators. Use positive single digits and at most three leaves while you practise.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson128.py`. Check for a hidden `.txt` extension.

[Previous lesson](../127/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../129/lesson.md)
