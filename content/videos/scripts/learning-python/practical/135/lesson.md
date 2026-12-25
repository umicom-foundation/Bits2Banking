<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/135/lesson.md

PURPOSE:
  Guide learners through the Python example. Point to the sign that caused the error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 135 · Point to the sign that caused the error

[Video script](script.md) · [lesson135.py](lesson135.py) · [infix.py](../101/infix.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we point to the slash in the line that was typed?**

An **index** locates a node in a list starting at 0. A **column** locates a character on the original line starting at 1. The [converter from lesson 101](../101/lesson.md) keeps the source column of each token as it puts the tokens into postfix order.

## 1. Match each node to its original column

1. Write `12/(3-3)` and number each character from 1. The first two digits form one number. The slash occupies column 3.
2. Under that, write `12 3 3 - /`. Write the matching columns `1 5 7 6 3` below the tokens.
3. The failing slash has node index 4. Look up entry 4 in the column list. Which number do you find?

![The slash is the last postfix token. Its original column is 3.](trace.svg)

**Why don’t we just add one to the node number and call that the column?**

Look at the number twelve. There are two characters and only one node. Then we moved the slash to the end when we changed the order. Adding one would give us five. Count across to column five and you’ll find a three. We need the column we saved earlier.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [infix.py](../101/infix.py), [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py) and [calculate.py](../133/calculate.py) in that folder. Keep these files side by side. Create `lesson135.py` in the practice folder. Type the example or open [lesson135.py](lesson135.py).

**lesson135.py**

```python
from calculate import calculate
from expression_tree import build
from infix import convert

plan = convert("12/(3-3)")
if not plan.ok():
    print(plan.problem)
else:
    nodes = build(plan.postfix)
    result = calculate(nodes, len(nodes) - 1)
    if result.ok():
        print("Value", result.value)
    else:
        column = plan.columns[result.index]
        print("Column", column)
        print(result.problem)
```

**Read this line again**

```python
column = plan.columns[result.index]
```

**How does Python match a tuple of columns with a tree?**

There’s no automatic link. We set it up when we wrote the two functions. One appends a column for every token. The other appends one node for every token. If either one started skipping tokens, we’d need to change this lookup.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson135.py
```

**Ubuntu Bash**

```bash
python3 lesson135.py
```

![Editor and PowerShell mock-up showing lesson135.py and the expected result.](screen.svg)

## 4. Read the result

```text
Column 3
division by zero
```

The result contains index 4. At index 4 the converter saved column 3. Put your finger under the third character of the original line. That is where the program attempted division.

## 5. Try a change

**If I put two spaces before the slash, will it still be node four?**

1. Change `"12/(3-3)"` to `"12  /(3-3)"`. Put exactly two ordinary spaces before the slash.
2. Count from 1 and include both spaces.
3. Save the file and repeat the command.

![Practice mock-up. The column changes while the postfix position stays the same.](practice.svg)

**Expected output after the change**

```plaintext
Column 5
division by zero
```

The two spaces move the slash two places to the right. They don’t add any numbers or operators. The node stays in the same position in the list. Look at the first line of output to see which part of the report changed.

**One more check.** Try `"12/(3-2)"`. Expect `Value 12`. The success path never needs to look up an error column.

## If you get a different result

If your column is one place out, start counting at the first character and use ordinary spaces. The converter has already counted columns from 1.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson135.py`. Check for a hidden `.txt` extension.

[Previous lesson](../134/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../136/lesson.md)
