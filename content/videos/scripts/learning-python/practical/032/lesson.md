<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/032/lesson.md

PURPOSE:
  Teach the Python exercise “Keep the previous version”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 032 · Keep the previous version

[Video script](script.md) · [lesson32.py](lesson32.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we retain an earlier reading after a correction?**

A snapshot keeps the values at a particular time. Use the simple row from lesson 29 with counts you’ve already checked. Today we’ll keep both versions in memory and compare them before working with two files.

## 1. Two versions of one check

Label two columns Before and After. Put three under Before. We’ll make the new completed count four while keeping the name and plan the same.

![The earlier version keeps its original count.](trace.svg)

## 2. Use replace on a frozen data class

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

The words `done=4` in the call to `replace` name the field we want to change. This is a keyword argument. It tells the reader exactly which of the two counts is changing.

Create `lesson32.py` in your editor. Type the complete program or open [lesson32.py](lesson32.py).

```python
from dataclasses import dataclass, replace


@dataclass(frozen=True)
class Row:
    name: str
    plan: int
    done: int


before = Row("Write", 4, 3)
after = replace(before, done=4)
print("Before", before.done)
print("After", after.done)
```

Find the line that creates the earlier row and stop there. We have only one version so far. Now follow the next step. We need the same name, the same plan and just one different count. Look at the two output statements before running them.

**If the row is frozen, how can replace change the completed count?**

It builds a new instance. We pass in the earlier object and name the field we want to supply differently. The name and plan are carried over to the new object. We use the result of the call for after. The earlier object keeps its original three.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson32.py
```

**Ubuntu Bash**

```bash
python3 lesson32.py
```

![Python editor and PowerShell mock-up with the expected result for lesson32.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Before 3
After 4
```

The first line still says three. The second says four. The example deliberately uses simple fields. If a row later holds an editable list, you’ll need to decide whether both versions should share that list.

## 5. Try a change

**What if I’m correcting the figure downwards?**

Set the revised count to 2. Leave the earlier 3 untouched. Save and run the example again.

**In your editor** · Write `after = replace(before, done=2)`.

**Check your answer.** Before still reads three and After now reads two. A correction can go either way. If we had simply changed the original, we’d have lost the number we need for the comparison.

**If you get stuck.** Import `replace` from `dataclasses`. An assignment to `before.done` would try to alter the frozen instance.

Try to explain which line gives you two versions before looking at the output.

[Previous lesson](../031/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../033/lesson.md)
