<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/122/script.md

PURPOSE:
  Demonstrate the Python exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 122 · Check invalid expressions with a test table

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson122.py](lesson122.py) · [expression_tree.py](../113/expression_tree.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson122.py
```

**Ubuntu Bash**

```bash
python3 lesson122.py
```

## 0:00–0:33 · Four ways a tree can fail to form

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, how do we check that the builder rejects the right input for the right reason?

**Sammy.** Here are four lines I expect the program to reject. I don’t want to look at a general message saying something went wrong. I want to know whether the program can tell the difference between an extra number and a missing one.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token. Check the two strings in each row. The first is the input and the second is the expected message.*

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**Adam.** How will the test know if the builder accepts an expression that should have failed?

**Sammy.** Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson122.py. Highlight the following line.*

```python
if actual != expected:
```

**Adam.** Why do we put the `try` inside the Python loop?

**Sammy.** Each expression deserves a separate result. If the first empty string caused us to leave the whole loop, we’d never check the other inputs. Here the handler records the message for just that row, and the comparison decides whether to continue.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson122.py and the first result.](screen.svg)

```text
4 cases passed
```

**Sammy.** Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 2:32–3:40 · Try the change

**Adam.** If I repair the expression, why should the test fail?

**Sammy.** Let’s try it. How should a test react when the program accepts that line?

*On @image1, show the edit. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message. Save the change and run the command again.*

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

```plaintext
Failed case 2
```

**Sammy.** Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

*Restore the original input and repeat the first run.*

## Source for the recording

**lesson122.py**

```python
from expression_tree import build

cases = [
    ("", "empty expression"),
    ("8 -", "need two operands"),
    ("8 3", "extra operands"),
    ("2x", "invalid token"),
]
for number, (text, expected) in enumerate(cases, start=1):
    actual = "accepted"
    try:
        build(text)
    except ValueError as error:
        actual = str(error)
    if actual != expected:
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
```

[Practise the example](lesson.md) · [Previous script](../121/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../123/script.md)
