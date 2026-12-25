<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/070/lesson.md

PURPOSE:
  Teach the Python exercise “Test the checker against six cases”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 070 · Test the checker against six cases

[Video script](script.md) · [lesson70.py](lesson70.py) · [brackets.py](../069/brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, the checker told me what was wrong. Does it really matter if the column is out by one?**

A regression test checks that a change hasn’t broken behaviour you already depend on. Each case supplies its own expression, expected position and expected message.

## 1. Test the location as well as the message

Read the six cases in the table. Start with an empty string. Next look for a correct nested pair, a stray closing character, crossed pairs, an unfinished opening and two separate groups. Predict each result without running the program.

![The first, second and sixth cases succeed. The others cover an unexpected closing, a mismatch and an unfinished opening.](trace.svg)

**How can a line with nothing on it be correct?**

We’re only checking brackets. An empty line hasn’t opened anything or tried to close anything. There’s no bracket fault to report. Whether a calculation needs an expression on that line is a separate question.

## 2. Compare the actual result with the expected one

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson70.py](lesson70.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```python
from brackets import check

cases = [
    ("", 0, "OK"),
    ("a[i+(b)]", 0, "OK"),
    ("]", 1, "unexpected ]"),
    ("([)]", 3, "expected ] got )"),
    ("f(x", 2, "unclosed ("),
    ("{x}[]", 0, "OK"),
]
for number, (text, column, message) in enumerate(cases, start=1):
    actual = check(text)
    if actual.column != column or actual.message != message:
        raise SystemExit(
            f"Case {number} failed\n"
            f"Column {actual.column} {actual.message}"
        )
print(len(cases), "cases passed")
```

**Read this line again**

```python
if actual.column != column or actual.message != message:
```

The triples in `cases` are the inputs and expected values. On a difference, `SystemExit` displays the diagnostic and stops the program. On success, only the last print runs.

**What are the parentheses after number doing in this loop?**

Each pass of `enumerate` gives us a case number and a tuple. The names in parentheses unpack that tuple into the input, the expected column and the expected message. Keeping the three together lets you add another case without changing the loop.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson70.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson70.py
```

**Bash on Ubuntu**

```bash
python3 lesson70.py
```

![Editor and PowerShell mock-up for lesson70.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
6 cases passed
```

The original cases agree on both fields. Case four is worth tracing by hand. The opening square bracket is at column 2. The wrong closing parenthesis is at 3. We want the test to notice if those numbers get confused.

## 5. Try a change

**How can I tell whether the test really checks that number?**

1. In the fourth test case change the expected column from `3` to `2`. Keep the expression and the message unchanged.
2. Check the fourth expected message against the original. Only the column should differ. Which case should the program report?
3. Save the change and repeat the run command.

![The check catches a wrong column even when the message agrees.](practice.svg)

**Expected output after the change**

```plaintext
Case 4 failed
Column 3 expected ] got )
```

**Check your answer.** The test run stops at case four. The program gives us the actual column, 3. Look back at the expression and verify it yourself before restoring the expected value. We changed the test on purpose, so this is a case where the test needs the repair.

**One more check.** Restore the fourth expected column to `3` and run the original six cases again. If case 1 fails, check that an empty string is still present as the first input.

The failed fourth case is deliberate. Restore the original expectation before moving on.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../069/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../071/lesson.md)
