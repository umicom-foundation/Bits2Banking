<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/076/lesson.md

PURPOSE:
  Teach the Python exercise “Check an expression file”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 076 · Check an expression file

[Video script](script.md) · [lesson76.py](lesson76.py) · [brackets.py](../069/brackets.py) · [expressions.txt](expressions.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, my editor is showing five lines. The first number in the error list is two, then there’s a three. Where do I start?**

Use one plain text expression per line. The checker reports the first bracket error on each faulty line and displays the errors in file order. Each location uses `line:column`, counting both from one.

## 1. Read the location as line and column

Open `expressions.txt`. Keep the third line blank. Trace the first two lines by hand. Mark the first wrong character on line 2, the opening left on line 4 and the unmatched closing on line 5.

![The checker reports columns 3, 2 and 1 on lines 2, 4 and 5. The blank line is counted.](trace.svg)

**Do we have to stop reading the file when that first expression fails?**

We stop checking that particular line. We keep its first fault in the queue and carry on with a fresh stack for the next line. Once we’ve read the file we can show the messages in the same order you’ll find them in the editor.

## 2. Connect the checker to a text file

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson76.py](lesson76.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

Save [expressions.txt](expressions.txt) alongside the program. Copy these five lines as plain UTF-8 without a byte order mark. Leave line 3 empty. End line 5 with one newline. Do not copy line numbers into the file.

```text
a[i+(b)]
([)]

f(x
]
```

```python
import sys
from collections import deque
from brackets import check


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    waiting = deque()
    number = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for number, text in enumerate(source, start=1):
                result = check(text.removesuffix("\n"))
                if result.column:
                    waiting.append((number, result))
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    errors = len(waiting)
    while waiting:
        line, error = waiting.popleft()
        print(f"{line}:{error.column} {error.message}")
    print("Lines", number)
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

**Read this line again**

```python
errors = len(waiting)
```

The `with` block closes the file when reading finishes. `removesuffix` removes the newline without removing spaces that belong to the expression. Count the saved messages before calling `popleft`.

**Why set number to zero before the loop when enumerate supplies a number?**

Think of a completely empty file. The loop body never runs, so there’s no first value from `enumerate`. Starting at zero gives us the correct total in that case. For a nonempty file the last number we receive is the line count.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py`, `lesson76.py` and `expressions.txt`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson76.py expressions.txt
```

**Bash on Ubuntu**

```bash
python3 lesson76.py expressions.txt
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means bracket errors, 0 means no bracket errors and 2 means the command or the file could not be used. The first run should return 1.

![Editor and PowerShell mock-up for lesson76.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
2:3 expected ] got )
4:2 unclosed (
5:1 unexpected ]
Lines 5
Errors 3
```

The first location is `2:3`. The next is `4:2`, back on the opening parenthesis. The last is `5:1`. The blank third line explains why the final problem is on line five. We checked five lines and found three with bracket errors.

## 5. Try a change

**Can I correct the file and leave the checker exactly as it is?**

1. In `expressions.txt` replace line 2 with `([])`, line 4 with `f(x)` and line 5 with `[]`. Keep line 3 blank.
2. Check that line 3 is still blank and line 5 still exists. How many lines and how many problems should the summary report?
3. Save the file and use the same command again. Expect status 0 after all three repairs.

![The blank third line still counts. The file now has no bracket errors.](practice.svg)

**Expected output after the change**

```plaintext
Lines 5
Errors 0
```

**Check your answer.** The three messages disappear. We still count five lines and now we have zero bracket errors. That’s the check we set out to make. It doesn’t tell us whether any of these expressions would evaluate to the right value.

**One more check.** Keep the sample as five plain ASCII lines. The checker handles each one independently. It treats brackets in comments and quoted text literally and cannot validate a complete programming language.

### Follow the count through the queue

Three errors enter the queue on the original run. After printing the last one, the queue is empty. The program still reports three errors because it saved the count before removing anything.

### Try a missing filename

Run `py -3.14 lesson76.py` in PowerShell or `python3 lesson76.py` in Bash. Expect `Supply one filename` and status 2. Restore the filename on the next run.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../075/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../077/lesson.md)
