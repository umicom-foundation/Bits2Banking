<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/074/lesson.md

PURPOSE:
  Teach the Python exercise “Queue only the lines that need attention”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 074 · Queue only the lines that need attention

[Video script](script.md) · [lesson74.py](lesson74.py) · [brackets.py](../069/brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The first error in this list says line two. Did we accidentally skip the first line?**

The checker supplies a column within a line. The caller knows the line number. Combine both pieces before storing a problem in the queue.

## 1. Keep a line number with its error

Draw four numbered lines. Write `()`, `x]`, `[]` and `f(x` in that order. Next to each one, write OK or its error. Copy only the lines with errors into a second column, keeping the original numbers.

![The first queued problem is from line 2. Looking at it leaves two problems waiting.](trace.svg)

**There are two entries in that second column. Can’t I call them one and two?**

You can number the messages that way, but it won’t tell you where to edit the original file. The first message points to line two. The second belongs to line four. Keep the source location with each message.

## 2. Save the line and result as one problem

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson74.py](lesson74.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```python
from collections import deque
from brackets import check

lines = ["()", "x]", "[]", "f(x"]
waiting = deque()
for line, text in enumerate(lines, start=1):
    result = check(text)
    if result.column:
        waiting.append((line, result))
print("Waiting", len(waiting))
if waiting:
    line, error = waiting[0]
    print("First", line, error.message)
```

**Read this line again**

```python
waiting.append((line, result))
```

A positive column signals a problem. The inner parentheses in `append((line, result))` create a tuple. The outer parentheses call `append` with that single item.

**How do we get two values out of waiting at position zero?**

We appended one tuple containing the line number and its result. Index zero selects the oldest tuple. The two names on the left unpack its contents. We can read `error.message` without removing anything from the deque.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson74.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson74.py
```

**Bash on Ubuntu**

```bash
python3 lesson74.py
```

![Editor and PowerShell mock-up for lesson74.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Waiting 2
First 2 unexpected ]
```

The output says two problems are waiting. We inspect the first one and see the unexpected closing square bracket on line 2. Looking at the first item doesn’t remove it, so we can show the same message again.

## 5. Try a change

**What happens to the second error if I fix the first one?**

1. Change the second string from `x]` to `x[]`. Keep the last string as `f(x`.
2. Cross out the problem on line 2. What is the source line of the oldest problem that remains?
3. Save the change and repeat the run command.

![The remaining error keeps its original line number.](practice.svg)

**Expected output after the change**

```plaintext
Waiting 1
First 4 unclosed (
```

**Check your answer.** One problem remains. It’s first in the queue now, but it still says line 4. You could open the original file at that line without having to work out which earlier lines were correct.

**One more check.** Try closing the parenthesis in `f(x` as well. Expect `Waiting 0` with no First line. Check the queue for an item before trying to inspect it.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../073/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../075/lesson.md)
