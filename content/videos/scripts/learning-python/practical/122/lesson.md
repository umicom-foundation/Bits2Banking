<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/122/lesson.md

PURPOSE:
  Teach the Python exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 122 · Check invalid expressions with a test table

[Video script](script.md) · [lesson122.py](lesson122.py) · [expression_tree.py](../113/expression_tree.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we check that the builder rejects the right input for the right reason?**

An **exception** reports that a function could not finish normally. We’ll supply four deliberately invalid postfix expressions, catch the input error and compare its message with the one written in the test. Run this exercise with the original builder unchanged.

## 1. Four ways a tree can fail to form

1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand.
2. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token.
3. Check the two strings in each row. The first is the input and the second is the expected message.

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**How will the test know if the builder accepts an expression that should have failed?**

Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [expression_tree.py](../113/expression_tree.py) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson122.py](lesson122.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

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

**Read this line again**

```python
if actual != expected:
```

**Why do we put the `try` inside the Python loop?**

Each expression deserves a separate result. If the first empty string caused us to leave the whole loop, we’d never check the other inputs. Here the handler records the message for just that row, and the comparison decides whether to continue.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson122.py
```

**Ubuntu Bash**

```bash
python3 lesson122.py
```

![Editor and PowerShell mock-up showing lesson122.py and the first result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 5. Try a change

**If I repair the expression, why should the test fail?**

1. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message.
2. How should a test react when the program accepts that line?
3. Save the change and run the command again.

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

**One more check.** Restore `8 -` before continuing. Change the fourth input to `12345`. It should still report `invalid token` because the builder accepts one to four digits per number.

**Restore the original second input.** Repeat the first run and check that all four cases pass.

If you see `ModuleNotFoundError`, keep these files beside `lesson122.py` in your practice folder. Check the spelling of `expression_tree.py`.

[Previous lesson](../121/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../123/lesson.md)
