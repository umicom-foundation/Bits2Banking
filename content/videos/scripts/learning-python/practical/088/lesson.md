<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/088/lesson.md

PURPOSE:
  Teach the Python exercise “Check the answer and the error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 088 · Check the answer and the error

[Video script](script.md) · [lesson88.py](lesson88.py) · [postfix.py](../086/postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if the result is zero, how do I know whether a calculation worked?
Find `7 7 -`, `4 +` and `4 6` in the test table. Read the fields after each expression in order. Compare the value, the token number and the problem text.
-->

**How can a test distinguish a valid zero from an error?**

Each test case pairs an expression with the three fields we expect the evaluator to return. Set the expectations by hand before calling the evaluator. A mismatch in any field should identify the case.

## 1. Write the result you expect

1. For `7 7 -` expect a value of 0, a token number of 0 and an empty message.
2. For `4 +` the operator at token 2 needs another value. Expect the message `need two values`.
3. For `4 6` the line ends before an operator arrives. Expect token 0 and the message `extra values`. Compare that with the first row.

![The successful subtraction and the two failed cases share a numeric field of zero. Only success has an empty problem field.](trace.svg)

**Could I get away with checking just the number and the token?**

Compare the subtraction with the last row on the screen. Both have zero for the value and zero for the token. Only the subtraction has an empty message. If we skipped the message, an unfinished calculation could pass as a correct answer.

## 2. Run a table of tests

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [postfix.py](../086/postfix.py) from [lesson 86](../086/lesson.md). Keep it beside [lesson88.py](lesson88.py) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```python
from postfix import evaluate

cases = [
    ("4 6 +", 10, 0, ""),
    ("3 4 -", -1, 0, ""),
    ("3 10 - 3 /", -2, 0, ""),
    ("7 7 -", 0, 0, ""),
    ("4 +", 0, 2, "need two values"),
    ("2x", 0, 1, "invalid number"),
    ("10 0 /", 0, 3, "division by zero"),
    ("100 100 *", 0, 3, "out of range"),
    ("4 6", 0, 0, "extra values"),
    ("", 0, 0, "empty expression"),
]
for number, (text, value, token, problem) in enumerate(cases, 1):
    got = evaluate(text)
    if (got.value, got.token, got.problem) != (value, token, problem):
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
```

**Read this line again**

```python
if (got.value, got.token, got.problem) != (value, token, problem):
```

Each row contains a string, two numbers and another string. The loop unpacks them into four names. It compares the tuple of actual fields with the tuple of expected fields, in the same order.

**Why are there two sets of parentheses in the loop heading?**

The outer pair of values from `enumerate` gives us a case number and a complete row. The four names inside the parentheses unpack that row. Put your finger on the fourth row and read each field into its matching name.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson88.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson88.py
```

**Bash on Ubuntu**

```bash
python3 lesson88.py
```

![Editor and PowerShell mock-up for lesson88.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
10 cases passed
```

The program compares all three fields for each of ten inputs. It stops at the first difference. If you see the full count, every row matched its expectation. That tells us exactly which examples we’ve checked. There are many more we could try.

## 5. Try a change

**How do I know the test would actually catch a mistake?**

1. Change only the expected value in case 4 from `0` to `1`. Leave the token field at zero.
2. Which case number should the test report?
3. Save the change and repeat the run command.

![The result is zero. Altering its expected value exposes a failed check.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 4
```

**Check your answer.** The fourth check catches the difference. Open the row, read the expression and work it out yourself. Seven minus seven really is zero. This time the incorrect part was our expectation. Put the zero back and run all ten cases again.

**One more check.** To test the location check, change the expected token for `4 +` from 2 to 1. You should see `Failed case 5`. Restore 2 afterwards.

The failed fourth case is deliberate. Restore the original expectation before moving on.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../087/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../089/lesson.md)
