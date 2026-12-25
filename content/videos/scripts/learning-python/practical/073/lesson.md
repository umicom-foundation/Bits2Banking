<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/073/lesson.md

PURPOSE:
  Teach the Python exercise “Compare a stack with a queue”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 073 · Compare a stack with a queue

[Video script](script.md) · [lesson73.py](lesson73.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The checker finds a problem on line one, then two, then three. If I put them on a stack, which one will I read first?**

A queue makes the earliest waiting item available first. This is called first in, first out, or FIFO. A stack uses last in, first out, or LIFO.

## 1. Choose which item should come out first

Write 1, 2 and 3 in a column, with 3 on top. Write the same numbers from left to right on another row. Remove from the top of the column and the left of the row. Cross out each number as you read it.

![A stack takes 3 first. A queue takes 1 first.](trace.svg)

**What do we call the one where line one comes out first?**

A queue. Add the next item at the back and take the oldest one from the front. We call that first in, first out. The stack and the queue both received the same three numbers. Watch the first line of output.

## 2. Read from the correct end

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson73.py` in your editor. Type the complete example below or save [lesson73.py](lesson73.py) in your practice folder.

```python
from collections import deque

latest = []
waiting = deque()
for line in range(1, 4):
    latest.append(line)
    waiting.append(line)
while waiting:
    print(f"Stack {latest.pop()}  Queue {waiting.popleft()}")
```

**Read this line again**

```python
print(f"Stack {latest.pop()}  Queue {waiting.popleft()}")
```

The list uses `pop()` on the right. The deque uses `popleft()` on the left. These two calls remove the values while building the displayed string.

**Why use a deque for waiting when we already have a list?**

We want to keep adding on the right and removing from the left. A deque supports both ends efficiently. Removing the first item of a list shifts the remaining items. Our stack only needs the right end, so an ordinary list works well there.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson73.py
```

**Bash on Ubuntu**

```bash
python3 lesson73.py
```

![Editor and PowerShell mock-up for lesson73.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Stack 3  Queue 1
Stack 2  Queue 2
Stack 1  Queue 3
```

The stack gives 3 while the queue gives 1. They both give 2 on the second pass. The last pass makes the difference clear again. One structure reverses this sequence and the other preserves it.

## 5. Try a change

**Is there a way to compare them without that middle number matching?**

1. Include line 4 in the input. Use `range(1, 5)` so the loop includes 4.
2. Write the insertion order twice. Circle the first value each structure will return.
3. Save the change and repeat the run command.

![The stack starts with 4. The queue still starts with 1.](practice.svg)

**Expected output after the change**

```plaintext
Stack 4  Queue 1
Stack 3  Queue 2
Stack 2  Queue 3
Stack 1  Queue 4
```

**Check your answer.** The stack now starts at 4 and counts down. The queue still starts at 1 and counts up. With four entries, none of the positions match. That doesn’t change how either structure works.

**One more check.** The example inserts one item into each structure on every pass and removes one from each together. That’s why checking the queue alone is enough here. Independent collections need independent checks.

[Previous lesson](../072/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../074/lesson.md)
