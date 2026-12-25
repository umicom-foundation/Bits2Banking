<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/121/lesson.md

PURPOSE:
  Teach the Python exercise “Find the root in the original expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 121 · Find the root in the original expression

[Video script](script.md) · [lesson121.py](lesson121.py) · [expression_tree.py](../113/expression_tree.py) · [infix.py](../101/infix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we point to the root in the expression we originally typed?**

The converter from lesson 101 saves one original column per postfix token. Our builder appends one node in that same token order. Those two lists therefore share indices. This is a property of these programs. Another tree implementation might store its nodes differently.

## 1. Use the node index to recover the source column

1. Write `1+2*3`. Number the five columns starting at 1. Convert it to `1 2 3 * +`.
2. Under those five tokens write their original columns `1 3 5 4 2`. Give the entries indices 0 through 4.
3. The final node has index 4. Look up index 4 in the column list. The result is 2, the position of the plus.

![The final node has index 4. Its token came from the plus in column 2 of the original input.](trace.svg)

**The root is at index four. Why does the report say column two?**

Think of the two rows on the screen. Index four means the last entry of the new list. The value stored in that entry is the original position of the plus. Put your finger at the beginning of the expression and count two characters. There it is.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Keep [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
3. Type the main example or save [lesson121.py](lesson121.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson121.py**

```python
from expression_tree import build
from infix import convert

plan = convert("1+2*3")
if not plan.ok():
    print(plan.problem)
else:
    nodes = build(plan.postfix)
    root = len(nodes) - 1
    print("Root", nodes[root].text)
    print("Column", plan.columns[root])
```

**Read this line again**

```python
print("Column", plan.columns[root])
```

**Could we use `-1` to get the last position in both Python sequences?**

We could here. Writing the index once and using it twice makes the relationship clear. The node and the column come from the same token. Later, if we want to inspect a different node, we only need to change the index we select.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson121.py
```

**Ubuntu Bash**

```bash
python3 lesson121.py
```

![Editor and PowerShell mock-up showing lesson121.py and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Column 2
```

The program prints the root sign and its original column. It hasn’t searched the text for a plus sign. It used the position saved when the converter moved that particular sign to the output. That matters when the same sign appears twice.

## 5. Try a change

**What happens to the root when I put the addition inside parentheses?**

1. Change the infix text to `(1+2)*3` without spaces.
2. Which operator is at the root and which column holds it?
3. Save the change and run the command again.

![Adding parentheses makes the star in column 6 the root.](practice.svg)

**Expected output after the change**

```plaintext
Root *
Column 6
```

Write out the changed line and count every character, including both parentheses. The addition now belongs to the left subtree. Multiplication connects that whole group to three, so the star is the root. It sits in column six of the new line.

**One more check.** Use `8-3-2`. Both signs are identical. The second minus is the root because subtraction groups from the left. Expect column 4.

If you see `ModuleNotFoundError`, keep these files beside `lesson121.py` in your practice folder. Check the spelling of `expression_tree.py`, `infix.py`.

[Previous lesson](../120/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../122/lesson.md)
