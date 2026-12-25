<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/120/lesson.md

PURPOSE:
  Teach the Python exercise “Replace recursive calls with a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 120 · Replace recursive calls with a stack

[Video script](script.md) · [lesson120.py](lesson120.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we remember that a sign still needs to be printed?**

A recursive call remembers where to continue when its children finish. We can store that work ourselves. Each **visit** holds a node index and a flag. A false flag asks us to explore a node. A true flag asks us to write its sign.

## 1. Leave a reminder to print the operator later

1. For a new operator, put a reminder for that same operator onto the stack. Mark the reminder true.
2. Put the right child on the stack, then the left child. Mark both false so the program explores them.
3. The left child comes off first. After both parts finish, the reminder brings us back to the operator. Print it once.

![The stack schedules the plus for a later visit. Its left and right subtrees finish before it.](trace.svg)

**Why put the right child on before the left when we want to visit the left first?**

Read the stack from the end where we take things off. The most recent job is the next one we’ll do. We saved the sign first, the right child second and the left child last. Reversing that order gives us left, right and finally the sign.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson120.py](lesson120.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson120.py**

```python
from expression_tree import build

nodes = build("1 2 3 * +")
pending = [(len(nodes) - 1, False)]
order = []
while pending:
    index, revisit = pending.pop()
    node = nodes[index]
    if revisit or node.left == -1:
        order.append(node.text)
    else:
        pending.append((index, True))
        pending.append((node.right, False))
        pending.append((node.left, False))
print(" ".join(order))
```

**Read this line again**

```python
pending.append((index, True))
```

**What do the two names before `pending.pop()` receive?**

Each entry is a pair. Python unpacks the first part into `index` and the second into `revisit`. The flag tells us whether the children have already been scheduled. If it’s true, it’s time to write the sign and finish that job.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson120.py
```

**Ubuntu Bash**

```bash
python3 lesson120.py
```

![Editor and PowerShell mock-up showing lesson120.py and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output should match lesson 118. A leaf goes straight to the result. An operator gets two visits, but only the second one writes anything. Count the signs on the screen. Each should appear just once.

## 5. Try a change

**How can we check that the two versions still agree on a less convenient example?**

1. Change the input to `8 3 - 2 -`, as in lesson 118.
2. Which node will the stack revisit last?
3. Save the change and run the command again.

![The last visit emits the outer minus sign.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use the two subtractions from our earlier test. Write down what you expect before you rerun the program. The first reminder finishes eight minus three. The outer reminder stays below the remaining work until the two has been written as well.

**One more check.** Trace just the three visits for `8 3 -` that produce output. You should write 8, 3 and the minus sign. The first visit to the minus schedules work without printing.

If you see `ModuleNotFoundError`, keep these files beside `lesson120.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../119/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../121/lesson.md)
