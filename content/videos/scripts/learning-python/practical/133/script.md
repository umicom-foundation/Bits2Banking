<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/133/script.md

PURPOSE:
  Present the Python demonstration. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 133 · Calculate a complete expression tree

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson133.py](lesson133.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](calculate.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson133.py
```

**Ubuntu Bash**

```bash
python3 lesson133.py
```

## 0:00–0:34 · Return the child’s error unchanged

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, can we use the same checks for every operator in the tree?

**Sammy.** Yes. I’ll open two files so you can see how they fit together. One tells us which operation to do next. The other tells us whether that operation has given us a value we can use. We’ll start with the same tree we drew earlier.

## 0:34–1:23 · Pass an answer up one branch at a time

*Zoom in on @image1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6. Check that both branches succeeded. Apply addition. What should the caller print?*

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**Adam.** We got seven in lesson 128. What have we gained by writing another function?

**Sammy.** Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson133.py`.*

```python
result = calculate(nodes, len(nodes) - 1)
```

**Adam.** Why do we pass len(nodes) - 1 into the function?

**Sammy.** If the builder gave us five nodes their positions are zero through four. We want the actual position four in the report. Using minus one would fetch the same last item in Python, but it would leave the wrong index on a successful result.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson133.py and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** At the star we got six. Look at its position, then at the position of the plus. That’s how we know where each answer came from. Let’s move the parentheses and see which operation takes place first this time.

## 2:33–3:40 · Try the change

**Adam.** Can I still use the two sets of parentheses we tried before?

*On @image1 change the example. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128. Run again.*

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**Sammy.** Now try a subtraction followed by a division. You’ll be able to use the same function for both operations and check each answer on paper.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../132/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../134/script.md)
