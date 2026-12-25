<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/075/script.md

PURPOSE:
  Demonstrate the Python exercise “Show the next two diagnostics”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 075 · Show the next two diagnostics

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson75.py](lesson75.py) · [brackets.py](../069/brackets.py). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson75.py
```

**Bash on Ubuntu**

```bash
python3 lesson75.py
```

## 0:00–0:31 · Stop displaying after two messages

*At the Umicom office workstation, Sara points to @image1. The limit counts messages, not input lines.*

**Sara.** Suppose the editor has room for two messages. What happens to the third one?

**Sammy.** Let’s keep the display limit separate from the amount we check. We’ll check every input line, add each problem to the queue and then decide how many messages to take off it for this display.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Mark the problems in `x]`, `[]`, `f(x` and `}`. Write the numbers 1, 3 and 4 in a row. Set the display limit to 2. Cross out one number each time you print a message. Stop after two.*

![Display problems from lines 1 and 3. The problem on line 4 waits in the queue.](trace.svg)

**Sara.** Why is the second message from line three?

**Sammy.** Line two passed the check. The number of messages we’ve shown tells us how much room we’ve used. The number stored in each message tells us which line to edit. Keep those two numbers separate.

## 1:22–2:44 · Bound the display loop

**Sara.** What does waiting mean on its own after and?

**Sammy.** In a condition an empty deque counts as false. We enter the loop only while there’s room on the display and an item in the deque. That protects the call to `popleft`. We increase `shown` only after printing the message.

*Switch @image1 to the editor. Zoom to the line below. The condition combines a number comparison with a check for pending items. The pair from `popleft` supplies a line number and the corresponding diagnostic. Run the program and pause on the result.*

```python
while shown < limit and waiting:
```

![Editor and PowerShell mock-up for lesson75.py showing the initial result.](screen.svg)

```text
1 unexpected ]
3 unclosed (
Remaining 1
```

**Sammy.** The loop removes line 1 and then line 3. Now we’ve displayed two messages, so the loop stops. Line 4 is still waiting. In this short example the queue lives until the program ends. There’s no saved state between runs.

## 2:44–3:52 · Try the change

**Sara.** If I set the limit to zero, will the program still check all four lines?

**Sammy.** Look at the order of the two loops. The first loop has already collected every problem before the display limit comes into play. Follow the second loop with both the limit and shown set to zero.

*Pause for a prediction. Set `limit` to `0`. Keep all four input lines. Save the file and run it again.*

![With a limit of zero the loop removes nothing.](practice.svg)

**Sammy.** Zero is already the limit, so that loop doesn’t remove a single message. Remaining is three. Now try a limit of five. The queue will run out of items before we reach the limit.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../074/script.md) · [Recording guide](../index.md) · [Next script](../076/script.md)
