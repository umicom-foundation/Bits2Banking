<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/123/lesson.md

PURPOSE:
  Teach the Python exercise “Put a limit on the size of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 123 · Put a limit on the size of a tree

[Video script](script.md) · [lesson123.py](lesson123.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why can 32 numbers use all 63 places in our tree?**

For this exercise a complete expression contains numbers and binary operators. Each new number after the first needs an operator to join it to the running expression. Our builder limits the entire tree to 63 nodes to keep the example walks small.

## 1. Each extra term adds two nodes

1. Start with `1`. It takes one node. Append `1 +` to form `1 1 +`. The second number and the plus add two more nodes.
2. Append `1 +` once more. You now have three numbers and two signs. Count five nodes.
3. For 32 numbers there are 31 signs. Add 32 and 31 to find the total of 63.

![Starting at one leaf, two more terms create two addition nodes and two further leaves.](trace.svg)

**Why do we need a limit if the list can grow?**

The list can grow, but some of our functions call themselves for each branch. Keep adding to one side and the tree becomes deeper each time. We chose a small limit so the drawings, traces and recursive calls stay within the scope of this exercise.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson123.py](lesson123.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson123.py**

```python
from expression_tree import build

terms = 32
text = "1" + " 1 +" * (terms - 1)
try:
    nodes = build(text)
    print("Nodes", len(nodes))
except ValueError as error:
    print(error)
```

**Read this line again**

```python
text = "1" + " 1 +" * (terms - 1)
```

**What does the star do between a string and a number in Python?**

There it means repeat the string. With three terms the repeated piece appears twice after the first one. Look inside the quotes and you’ll see a plus sign. That plus is a character for the tree builder to read later.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson123.py
```

**Ubuntu Bash**

```bash
python3 lesson123.py
```

![Editor and PowerShell mock-up showing lesson123.py and the first result.](screen.svg)

## 4. Read the result

```text
Nodes 63
```

The builder accepts the tree at exactly sixty-three nodes. The number thirty-two counts the ones. The other thirty-one nodes are plus signs. If your total is sixty-five, check whether you added one more pair than you intended.

## 5. Try a change

**Does adding one more number mean we go over by just one place?**

1. Change the number of terms from 32 to 33 in the short program.
2. How many nodes would a complete tree need now?
3. Save the change and run the command again.

![The builder declines the 64th token. A complete tree would need 65 nodes.](practice.svg)

**Expected output after the change**

```plaintext
too many nodes
```

To finish the next addition we’d need two places, one for the number and one for the sign. The builder stops as soon as the next token would take it past sixty-three. It doesn’t need to finish the expression to tell us we’ve gone too far.

**One more check.** Use 31 terms. The answer should be 61 nodes. Keep the number of terms positive. This limit applies to tree nodes, not to the length of the input file.

If you see `ModuleNotFoundError`, keep these files beside `lesson123.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../122/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../124/lesson.md)
