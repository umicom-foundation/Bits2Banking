<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/133/lesson.md

PURPOSE:
  Guide learners through the Python example. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 133 · Calculate a complete expression tree

[Video script](script.md) · [lesson133.py](lesson133.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](calculate.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we combine the tree walk with the checks on each operation?**

Open the tree from lesson 113 and the arithmetic helper from lesson 130. We can now give each call a **result** with a value, a node index and a message. On success the index identifies the node we just evaluated. On failure it identifies where the calculation stopped.

## 1. Pass an answer up one branch at a time

1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4.
2. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6.
3. Check that both branches succeeded. Apply addition. What should the caller print?

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**We got seven in lesson 128. What have we gained by writing another function?**

Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py) and [calculate.py](calculate.py) in that folder. Keep these files side by side. Create `lesson133.py` in the practice folder. Type the example or open [lesson133.py](lesson133.py).

**`calculate.py`**

Start at the line that checks for a leaf. On an operator, read the two child calls in order. The first problem returns immediately, along with the position that produced it.

```python
from dataclasses import dataclass
from operation import apply


@dataclass(frozen=True)
class Result:
    value: int
    index: int
    problem: str

    def ok(self):
        return self.problem == ""


def calculate(nodes, index):
    """Return the first failing node or the value at the requested root."""
    node = nodes[index]
    if node.left == -1:
        return Result(int(node.text), index, "")
    left = calculate(nodes, node.left)
    if not left.ok():
        return left
    right = calculate(nodes, node.right)
    if not right.ok():
        return right
    answer = apply(node.text, left.value, right.value)
    return Result(answer.value, index, answer.problem)
```

**lesson133.py**

```python
from calculate import calculate
from expression_tree import build

nodes = build("1 2 3 * +")
result = calculate(nodes, len(nodes) - 1)
if result.ok():
    print("Value", result.value)
else:
    print("Node", result.index, result.problem)
```

**Read this line again**

```python
result = calculate(nodes, len(nodes) - 1)
```

**Why do we pass `len(nodes) - 1` into the function?**

If the builder gave us five nodes their positions are zero through four. We want the actual position four in the report. Using minus one would fetch the same last item in Python, but it would leave the wrong index on a successful result.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson133.py
```

**Ubuntu Bash**

```bash
python3 lesson133.py
```

![Editor and PowerShell mock-up showing lesson133.py and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

The final addition succeeds at index 4. The program prints `Value 7`. To trace the two operations on paper, write 6 next to index 3 and 7 next to index 4.

## 5. Try a change

**Can I still use the two sets of parentheses we tried before?**

1. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`.
2. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128.
3. Save the file and repeat the command.

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**One more check.** Try `"8 3 - 2 /"`. The difference is 5. The quotient is 2. Expect `Value 2`. Each result passes through the helper.

## If you get a different result

If the answer is 6, check your starting index. Position 3 holds the product. Position 4 holds the final addition in the original tree.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson133.py`. Check for a hidden `.txt` extension.

[Previous lesson](../132/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../134/lesson.md)
