<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/136/lesson.md

PURPOSE:
  Guide learners through the Python example. Calculate the nodes in list order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 136 · Calculate the nodes in list order

[Video script](script.md) · [lesson136.py](lesson136.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Do we have to call the function recursively to get the answer?**

Look at how the builder created the list. Each operator was added after both of its children. We can work down the list once and keep an answer beside each node. This is a **bottom-up** calculation.

## 1. Store one answer per node

1. Draw two columns. Copy the five tokens `1 2 3 * +` down the first. Number the rows from 0.
2. Write each leaf’s integer in the second column. At row 3 multiply the answers from rows 1 and 2.
3. At row 4 use rows 0 and 3. Write the sum and check it against the result of the recursive walk.

![Row 3 reads rows 1 and 2. Row 4 reads rows 0 and 3.](trace.svg)

**If we have a list already, why do we need the links at all?**

Look at the last row. If I took the two answers just above it I’d be adding three and six. That would give me nine. The plus actually points to rows zero and three. Those links tell us which of the answers we’ve kept to use next.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py) and [operation.py](../130/operation.py) in that folder. Keep these files side by side. Create `lesson136.py` in the practice folder. Type the example or open [lesson136.py](lesson136.py).

**lesson136.py**

```python
from expression_tree import build
from operation import apply

nodes = build("1 2 3 * +")
values = []
for index, node in enumerate(nodes):
    if node.left == -1:
        values.append(int(node.text))
    else:
        answer = apply(node.text, values[node.left], values[node.right])
        if not answer.ok():
            print(answer.problem)
            break
        values.append(answer.value)
    print(index, "->", values[-1])
```

**Read this line again**

```python
values.append(answer.value)
```

**How does Python keep the row numbers aligned with the answers?**

Enumerate gives us each position and its node together. We append exactly one answer for each successful row. If an operation fails we stop. Otherwise the newest entry, the one at minus one, belongs to the position we just printed.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson136.py
```

**Ubuntu Bash**

```bash
python3 lesson136.py
```

![Editor and PowerShell mock-up showing lesson136.py and the expected result.](screen.svg)

## 4. Read the result

```text
0 -> 1
1 -> 2
2 -> 3
3 -> 6
4 -> 7
```

The line `3 -> 6` means that node 3 produced 6. It isn’t a multiplication by three. The line `4 -> 7` gives the value at the root. This works because every child has a smaller index than its parent.

## 5. Try a change

**If the plus comes before the star, does the number on every row change?**

1. Set the builder input to `"1 2 + 3 *"`.
2. Copy the five rows. Mark which ones contain a sign before filling in the values.
3. Save the file and repeat the command.

![Practice mock-up. Index 2 now stores a sum. The final row stores a product.](practice.svg)

**Expected output after the change**

```plaintext
0 -> 1
1 -> 2
2 -> 3
3 -> 3
4 -> 9
```

Look at the third row, the one with index two. It used to hold the number three. It now holds the answer to one plus two. The number happens to be three again. Compare what each row means as well as the number it shows.

**One more check.** Try `"8 0 / 2 +"`. The first two rows show 8 and 0. Expect `division by zero` next. The program has no value to put beside the slash, so it stops.

## If you get a different result

If the first run ends at 9, check the input positions for the last row. The two most recent answers are 3 and 6. The two children we need are at 0 and 3.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson136.py`. Check for a hidden `.txt` extension.

[Previous lesson](../135/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../137/lesson.md)
