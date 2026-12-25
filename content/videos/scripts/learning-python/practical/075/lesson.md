<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/075/lesson.md

PURPOSE:
  Teach the Python exercise “Show the next two diagnostics”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 075 · Show the next two diagnostics

[Video script](script.md) · [lesson75.py](lesson75.py) · [brackets.py](../069/brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Suppose the editor has room for two messages. What happens to the third one?**

The collection loop finds problems. A second loop decides how many to show. These loops use different stopping conditions. A diagnostic is a message identifying a problem.

## 1. Stop displaying after two messages

Mark the problems in `x]`, `[]`, `f(x` and `}`. Write the numbers 1, 3 and 4 in a row. Set the display limit to 2. Cross out one number each time you print a message. Stop after two.

![Display problems from lines 1 and 3. The problem on line 4 waits in the queue.](trace.svg)

**Why is the second message from line three?**

Line two passed the check. The number of messages we’ve shown tells us how much room we’ve used. The number stored in each message tells us which line to edit. Keep those two numbers separate.

## 2. Bound the display loop

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson75.py](lesson75.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```python
from collections import deque
from brackets import check

lines = ["x]", "[]", "f(x", "}"]
waiting = deque()
for line, text in enumerate(lines, start=1):
    result = check(text)
    if result.column:
        waiting.append((line, result))
limit = 2
shown = 0
while shown < limit and waiting:
    line, error = waiting.popleft()
    print(line, error.message)
    shown += 1
print("Remaining", len(waiting))
```

**Read this line again**

```python
while shown < limit and waiting:
```

The condition combines a number comparison with a check for pending items. The pair from `popleft` supplies a line number and the corresponding diagnostic.

**What does waiting mean on its own after and?**

In a condition an empty deque counts as false. We enter the loop only while there’s room on the display and an item in the deque. That protects the call to `popleft`. We increase `shown` only after printing the message.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson75.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson75.py
```

**Bash on Ubuntu**

```bash
python3 lesson75.py
```

![Editor and PowerShell mock-up for lesson75.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unexpected ]
3 unclosed (
Remaining 1
```

The loop removes line 1 and then line 3. Now we’ve displayed two messages, so the loop stops. Line 4 is still waiting. In this short example the queue lives until the program ends. There’s no saved state between runs.

## 5. Try a change

**If I set the limit to zero, will the program still check all four lines?**

1. Set `limit` to `0`. Keep all four input lines.
2. Compare `shown` and `limit` before the loop begins. Does the check allow even one removal?
3. Save the change and repeat the run command.

![With a limit of zero the loop removes nothing.](practice.svg)

**Expected output after the change**

```plaintext
Remaining 3
```

**Check your answer.** Zero is already the limit, so that loop doesn’t remove a single message. Remaining is three. Now try a limit of five. The queue will run out of items before we reach the limit.

**One more check.** With a limit of `5` the last message should refer to line 4 and the last line should read `Remaining 0`. Check both conditions before removing an item.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../074/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../076/lesson.md)
