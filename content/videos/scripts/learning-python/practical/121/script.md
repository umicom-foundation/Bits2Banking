<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/121/script.md

PURPOSE:
  Demonstrate the Python exercise “Find the root in the original expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 121 · Find the root in the original expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson121.py](lesson121.py) · [expression_tree.py](../113/expression_tree.py) · [infix.py](../101/infix.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson121.py
```

**Ubuntu Bash**

```bash
python3 lesson121.py
```

## 0:00–0:33 · Use the node index to recover the source column

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we point to the root in the expression we originally typed?

**Sammy.** I’ve moved the plus from the middle of the line to the end of the instructions. Now suppose the editor needs to highlight it back where you typed it. We already saved one piece of information in the previous project that’ll help us do that.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write `1+2*3`. Number the five columns starting at 1. Convert it to `1 2 3 * +`. Under those five tokens write their original columns `1 3 5 4 2`. Give the entries indices 0 through 4. The final node has index 4. Look up index 4 in the column list. The result is 2, the position of the plus.*

![The final node has index 4. Its token came from the plus in column 2 of the original input.](trace.svg)

**Islam.** The root is at index four. Why does the report say column two?

**Sammy.** Think of the two rows on the screen. Index four means the last entry of the new list. The value stored in that entry is the original position of the plus. Put your finger at the beginning of the expression and count two characters. There it is.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson121.py. Highlight the following line.*

```python
print("Column", plan.columns[root])
```

**Islam.** Could we use `-1` to get the last position in both Python sequences?

**Sammy.** We could here. Writing the index once and using it twice makes the relationship clear. The node and the column come from the same token. Later, if we want to inspect a different node, we only need to change the index we select.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson121.py and the first result.](screen.svg)

```text
Root +
Column 2
```

**Sammy.** The program prints the root sign and its original column. It hasn’t searched the text for a plus sign. It used the position saved when the converter moved that particular sign to the output. That matters when the same sign appears twice.

## 2:32–3:40 · Try the change

**Islam.** What happens to the root when I put the addition inside parentheses?

**Sammy.** Let’s try it. Which operator is at the root and which column holds it?

*On @image1, show the edit. Change the infix text to `(1+2)*3` without spaces. Save the change and run the command again.*

![Adding parentheses makes the star in column 6 the root.](practice.svg)

```plaintext
Root *
Column 6
```

**Sammy.** Write out the changed line and count every character, including both parentheses. The addition now belongs to the left subtree. Multiplication connects that whole group to three, so the star is the root. It sits in column six of the new line.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../120/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../122/script.md)
