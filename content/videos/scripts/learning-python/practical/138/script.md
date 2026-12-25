<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/138/script.md

PURPOSE:
  Present the Python demonstration. Test values and errors together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 138 · Test values and errors together

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson138.py](lesson138.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson138.py
```

**Ubuntu Bash**

```bash
python3 lesson138.py
```

## 0:00–0:34 · Test the checker with a wrong answer

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, do we really have to type all those expressions again every time we change the calculator?

**Sammy.** Let me show you something I find useful. I’ll put each expression in a row with the answer I expect beside it. The program can go through the rows for us. We’ll give it a couple of right answers and a couple of calculations we expect it to refuse.

## 0:34–1:23 · Check the result and its position

*Zoom in on @image1. Check the first two rows by hand. The subtraction gives zero. The signed division gives −2. In row three the slash fails at index 2. In row four the product is outside the range. Both rows have a message. Check the message and index in every case. Compare the numerical value only on success. Mark the first row where the actual and expected results differ.*

![Case 3 fails at the slash, node 2. Case 2 checks a quotient of minus two.](trace.svg)

**Sara.** There’s a zero in the third row as well. Are we saying that eight divided by zero equals zero?

**Sammy.** No. Cover the value column for a moment. Read the message and the position beside it. That’s what we expect from this row. The zero just fills the space we use for a numerical answer on successful rows. Look at the condition that decides when to compare it.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson138.py`.*

```python
or (got.ok() and got.value != value)):
```

**Sara.** Why start enumerate at one when the node positions start at zero?

**Sammy.** The line we print is for someone counting test cases on the page. It’s natural to call the first row case one. Inside the tree we use positions starting at zero. They describe different things, so we keep the two counts separate.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson138.py and the expected result.](screen.svg)

```text
4 cases passed
```

**Sammy.** We’ve reached the end of the table. Four cases passed. Before I rely on that message I like to give the checker an answer I know is wrong. Keep your eye on the row with the negative division.

## 2:33–3:40 · Try the change

**Sara.** How can we tell if the checks themselves are doing anything?

*On @image1 change the example. In the second test row only, change the expected `-2` to `-3`. Leave the input and the helper files alone. Predict the first failed case. Run again.*

![Practice mock-up. Restore the expected quotient to minus two after this check.](practice.svg)

```plaintext
Failed case 2
```

**Sammy.** Let’s put a wrong answer into the second row on purpose. Keep the input and the calculator exactly as they are. If the program stops at case two, we know that changing the expected quotient made a difference. Put the correct answer back and repeat the check.

**Sammy.** Now restore the correct quotient and change just the position in the third case. There’s more to check than the answer.

## Files for the demonstration

**lesson138.py**

```python
from calculate import calculate
from expression_tree import build

cases = [
    ("8 8 -", 0, "", 2),
    ("0 7 - 3 /", -2, "", 4),
    ("8 0 / 2 +", 0, "division by zero", 2),
    ("100 100 *", 0, "out of range", 2),
]
for number, (text, value, problem, index) in enumerate(cases, start=1):
    nodes = build(text)
    got = calculate(nodes, len(nodes) - 1)
    if (got.problem != problem or got.index != index
            or (got.ok() and got.value != value)):
        print("Failed case", number)
        raise SystemExit(1)
print(len(cases), "cases passed")
```

[Practise the example](lesson.md) · [Previous script](../137/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../139/script.md)
