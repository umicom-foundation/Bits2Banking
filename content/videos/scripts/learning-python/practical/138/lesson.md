<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/138/lesson.md

PURPOSE:
  Guide learners through the Python example. Test values and errors together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 138 · Test values and errors together

[Video script](script.md) · [lesson138.py](lesson138.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a test tell the difference between a correct zero and an error?**

A **test case** records an input and the outcome we expect before running the program. Use one row per calculation. The expected index matters as much as the message when two operators could fail.

## 1. Check the result and its position

1. Check the first two rows by hand. The subtraction gives zero. The signed division gives −2.
2. In row three the slash fails at index 2. In row four the product is outside the range. Both rows have a message.
3. Check the message and index in every case. Compare the numerical value only on success. Mark the first row where the actual and expected results differ.

![Case 3 fails at the slash, node 2. Case 2 checks a quotient of minus two.](trace.svg)

**There’s a zero in the third row as well. Are we saying that eight divided by zero equals zero?**

No. Cover the value column for a moment. Read the message and the position beside it. That’s what we expect from this row. The zero just fills the space we use for a numerical answer on successful rows. Look at the condition that decides when to compare it.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py) and [calculate.py](../133/calculate.py) in that folder. Keep these files side by side. Create `lesson138.py` in the practice folder. Type the example or open [lesson138.py](lesson138.py).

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

**Read this line again**

```python
or (got.ok() and got.value != value)):
```

**Why start `enumerate` at one when the node positions start at zero?**

The line we print is for someone counting test cases on the page. It’s natural to call the first row case one. Inside the tree we use positions starting at zero. They describe different things, so we keep the two counts separate.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson138.py
```

**Ubuntu Bash**

```bash
python3 lesson138.py
```

![Editor and PowerShell mock-up showing lesson138.py and the expected result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

The count increases only after the checks for a row have succeeded. The last line should show four cases. If you see a failure, start by reading the input and expected result on that row.

## 5. Try a change

**How can we tell if the checks themselves are doing anything?**

1. In the second test row only, change the expected `-2` to `-3`.
2. Leave the input and the helper files alone. Predict the first failed case.
3. Save the file and repeat the command.

![Practice mock-up. Restore the expected quotient to minus two after this check.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Let’s put a wrong answer into the second row on purpose. Keep the input and the calculator exactly as they are. If the program stops at case two, we know that changing the expected quotient made a difference. Put the correct answer back and repeat the check.

**One more check.** Restore −2 in row two. Now change the expected index in the third row from 2 to 4. Expect `Failed case 3`. Restore 2 and check all four rows again.

## If you get a different result

The deliberate failure should return status 1. Restore the correct expectation and run again for status 0. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after the program.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson138.py`. Check for a hidden `.txt` extension.

[Previous lesson](../137/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../139/lesson.md)
