<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/029/lesson.md

PURPOSE:
  Teach the Python exercise “Give each field a name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 029 · Give each field a name

[Video script](script.md) · [lesson29.py](lesson29.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**In `Write|4|3`, which number tells us how many checks we finished?**

The bars in `Write|4|3` separate the fields. In [lesson 28](../028/lesson.md) we checked that line. Here we start after the check, with a name and two integers. An object lets us keep those three values together.

## 1. From text to an object

Write the three headings `name`, `plan` and `done` on paper. Put the fields of `Write|4|3` underneath them, one field per column.

![A report row has three named fields.](trace.svg)

## 2. Create a data class

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Read `name: str` as “name is intended to hold text”. The two `int` hints describe whole numbers. A class is a description of a type. Calling `Row(...)` makes one object of that type.

Create `lesson29.py` in your editor. Type the complete program or open [lesson29.py](lesson29.py).

```python
from dataclasses import dataclass


@dataclass
class Row:
    name: str
    plan: int
    done: int


row = Row("Write", 4, 3)
print(row.name)
print("Plan", row.plan)
print("Done", row.done)
```

Find the line where we define the new type. That’s its declaration. Now move along the line where we create the row. Match each value with the field in the same position. We’ll start with those values already separated so we can concentrate on how the program stores them.

**Where did the instruction that stores the three values come from?**

The decorator above the class asks Python to prepare a few methods for us. One of them initialises the fields using the names and order we wrote down. The type hints explain what each value should be. Python doesn’t check those hints for us when we call Row.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson29.py
```

**Ubuntu Bash**

```bash
python3 lesson29.py
```

![Python editor and PowerShell mock-up with the expected result for lesson29.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write
Plan 4
Done 3
```

Read the three output lines as one record. Write identifies the check. The next line gives the plan of four. The final line shows the three already done. We haven’t calculated anything yet.

## 5. Try a change

**If I finish another check, do I have to change the four as well?**

Change only the last 3 to 4 where you create the row. Predict which output line will change, save and run again.

**In your editor** · Use `row = Row("Write", 4, 4)` and keep the three print calls.

**Check your answer.** The first two lines stay the same. The last now says Done 4. Both counts happen to be equal, but they still answer two different questions. To see the difference again, change just the plan to five.

**If you get stuck.** Use `from dataclasses import dataclass` with an s on the module name only. Keep all three field declarations indented inside the class.

Next time, let’s ask the row itself how many checks are left.

[Previous lesson](../028/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../030/lesson.md)
