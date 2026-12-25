<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/106/lesson.md

PURPOSE:
  Teach the Python exercise “Test the conversion before the arithmetic”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 106 · Test the conversion before the arithmetic

[Video script](script.md) · [lesson106.py](lesson106.py) · [infix.py](../101/infix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Could the final answer look right even if the operators were in the wrong order?**

A conversion test compares the exact postfix text with an expected string written by hand. This lets us check precedence, grouping and spaces independently of the arithmetic. A **test case** is one input and the result it should produce.

## 1. Write the expected token order before running the tests

1. Work out the first two rows. In row 1 the multiplication comes first. In row 2 the parentheses put addition first.
2. Check row 3. Subtract 3 from 8 before you read the last 2.
3. In row 4, check that 12 remains one token and the output contains exactly two separating spaces.

![Case three must subtract three before reading the final two. A wrong expectation moves the minus sign.](trace.svg)

**If both versions of a calculation give five, how can a test tell them apart?**

Remember what happened when we subtracted zero at the end? Both ways gave five. Compare the order of the instructions instead. In one version the first subtraction takes place before the final number appears. In the other, all three numbers arrive before either subtraction.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

1. Save [infix.py](../101/infix.py) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson106.py](lesson106.py). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson106.py**

```python
from infix import convert

cases = [
    ("2+3*5", "2 3 5 * +"),
    ("(2+3)*5", "2 3 + 5 *"),
    ("8-3-2", "8 3 - 2 -"),
    ("12 / 3", "12 3 /"),
]
for number, (text, expected) in enumerate(cases, start=1):
    plan = convert(text)
    if not plan.ok() or plan.postfix != expected:
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
```

**Read this line again**

```python
if not plan.ok() or plan.postfix != expected:
```

**How does the program know to print three when a case fails?**

The counter comes from `enumerate`, starting at one. The other two names receive the input and the expected string from that row. If the comparison fails, `SystemExit` carries the message with the row number and stops the loop.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson106.py
```

**Ubuntu Bash**

```bash
python3 lesson106.py
```

![Editor and PowerShell mock-up showing lesson106.py and the first result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

Four cases passed means the converter accepted four expressions and each output matched the text we wrote for it. We haven’t checked every possible input. We’ve checked four specific decisions that a later change might disturb.

## 5. Try a change

**How can I check that a failure will point to the right row?**

1. In case 3 only, change the expected text to `8 3 2 - -`. Keep the input unchanged.
2. Which operation did the edited expectation move?
3. Save the change and run the command again.

![The third case detects the change in grouping.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 3
```

Move the first minus sign in the expected text for the third row. The expression still asks for left grouping. Your edited expectation asks for right grouping. The test should stop on row three. Restore the original expectation and run the program again.

**One more check.** Restore `8 3 - 2 -` before moving on. Then try changing only the space between `12` and `3` in the fourth expectation. Two spaces should fail the exact comparison.

**Restore the original expectation.** Repeat the first run and check that all four cases pass.

If you see `ModuleNotFoundError`, check that `infix.py` is beside `lesson106.py`.

[Previous lesson](../105/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../107/lesson.md)
