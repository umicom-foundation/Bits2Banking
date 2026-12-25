<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/134/lesson.md

PURPOSE:
  Guide learners through the Python example. Keep the first error in a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 134 · Keep the first error in a branch

[Video script](script.md) · [lesson134.py](lesson134.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If both branches have a problem, which one will we see first?**

Draw `(8/0) + (100*100)`. There are two independent problems. Our function visits the left branch first. As soon as a child reports a problem, its parent passes that result back unchanged.

## 1. Keep the failing node as you return

1. Number the tokens in `8 0 / 100 100 * +` from 0. Circle the slash at 2, the star at 5 and the plus at 6.
2. Follow the left branch. Mark the first operation that fails. Find the return immediately after the call for the left child.
3. Draw the path back to the root. Keep the original failing index with the message.

![Node 2 fails first. Node 6 returns the same error. The multiplication is skipped.](trace.svg)

**I can see a multiplication that’s too large. Why didn’t I get a message about that as well?**

Let’s put a finger on the call for the left child. It’s just returned a problem. The next line sends that result straight back. We haven’t even made the call on the right yet. If we want a list of all the problems, we’d have to visit both sides and save both reports.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py) and [calculate.py](../133/calculate.py) in that folder. Keep these files side by side. Create `lesson134.py` in the practice folder. Type the example or open [lesson134.py](lesson134.py).

**lesson134.py**

```python
from calculate import calculate
from expression_tree import build

nodes = build("8 0 / 100 100 * +")
print("Root", len(nodes) - 1)
result = calculate(nodes, len(nodes) - 1)
if result.ok():
    print("Value", result.value)
else:
    print("Node", result.index, result.problem)
```

**Read this line again**

```python
print("Node", result.index, result.problem)
```

**Why didn’t you use the position of the last node for the error message in Python?**

That position tells us where we started. The result tells us where the calculation stopped. We print both so you can compare them. Watch the first line stay at six when we change the divisor and the second line move to five.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson134.py
```

**Ubuntu Bash**

```bash
python3 lesson134.py
```

![Editor and PowerShell mock-up showing lesson134.py and the expected result.](screen.svg)

## 4. Read the result

```text
Root 6
Node 2 division by zero
```

`Root 6` identifies the whole expression. The second line points to node 2, where the division failed. The program doesn’t blame the plus at the top.

## 5. Try a change

**If I fix the division, have I fixed the expression?**

1. Replace the zero after 8 with 2 in `"8 0 / 100 100 * +"`.
2. Leave both hundreds unchanged. Predict the next failing index.
3. Save the file and repeat the command.

![Practice mock-up. Correcting the left branch lets us examine the right branch.](practice.svg)

**Expected output after the change**

```plaintext
Root 6
Node 5 out of range
```

Eight divided by two succeeds. Now we get to the right branch for the first time. One hundred times one hundred is outside our limit. The report has moved to node five. That problem was there before we corrected the divisor.

**One more check.** With the divisor still 2, change the second 100 to 99. Expect `Root 6` and `Value 9904`. Both branches now supply a value.

## If you get a different result

If the message names node 6, look for a newly constructed result in the error path. Pass the child’s result back unchanged.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson134.py`. Check for a hidden `.txt` extension.

[Previous lesson](../133/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../135/lesson.md)
