<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/070/script.md

PURPOSE:
  Demonstrate the Python exercise “Test the checker against six cases”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 070 · Test the checker against six cases

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson70.py](lesson70.py) · [brackets.py](../069/brackets.py). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson70.py
```

**Bash on Ubuntu**

```bash
python3 lesson70.py
```

## 0:00–0:31 · Test the location as well as the message

*At the Umicom office workstation, Islam points to @image1. The message and the column must both agree.*

**Islam.** Sammy, the checker told me what was wrong. Does it really matter if the column is out by one?

**Sammy.** Imagine following that number in an editor. You’d land on the character next to the one you needed. Let’s write down the column and the message we expect before we call the checker. The test will compare both parts.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Read the six cases in the table. Start with an empty string. Next look for a correct nested pair, a stray closing character, crossed pairs, an unfinished opening and two separate groups. Predict each result without running the program.*

![The first, second and sixth cases succeed. The others cover an unexpected closing, a mismatch and an unfinished opening.](trace.svg)

**Islam.** How can a line with nothing on it be correct?

**Sammy.** We’re only checking brackets. An empty line hasn’t opened anything or tried to close anything. There’s no bracket fault to report. Whether a calculation needs an expression on that line is a separate question.

## 1:22–2:44 · Compare the actual result with the expected one

**Islam.** What are the parentheses after number doing in this loop?

**Sammy.** Each pass of `enumerate` gives us a case number and a tuple. The names in parentheses unpack that tuple into the input, the expected column and the expected message. Keeping the three together lets you add another case without changing the loop.

*Switch @image1 to the editor. Zoom to the line below. The triples in `cases` are the inputs and expected values. On a difference, `SystemExit` displays the diagnostic and stops the program. On success, only the last print runs. Run the program and pause on the result.*

```python
if actual.column != column or actual.message != message:
```

![Editor and PowerShell mock-up for lesson70.py showing the initial result.](screen.svg)

```text
6 cases passed
```

**Sammy.** The original cases agree on both fields. Case four is worth tracing by hand. The opening square bracket is at column 2. The wrong closing parenthesis is at 3. We want the test to notice if those numbers get confused.

## 2:44–3:52 · Try the change

**Islam.** How can I tell whether the test really checks that number?

**Sammy.** Let’s deliberately put the wrong expected column into case four. Leave the checker and the expected words alone. If the test checks only the message we’ll still see six passes.

*Pause for a prediction. In the fourth test case change the expected column from `3` to `2`. Keep the expression and the message unchanged. Run once with the changed test, then restore it and repeat the original run.*

![The check catches a wrong column even when the message agrees.](practice.svg)

**Sammy.** It stops at case four. The program gives us the actual column, 3. Look back at the expression and verify it yourself before restoring the expected value. We changed the test on purpose, so this is a case where the test needs the repair.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../069/script.md) · [Recording guide](../index.md) · [Next script](../071/script.md)
