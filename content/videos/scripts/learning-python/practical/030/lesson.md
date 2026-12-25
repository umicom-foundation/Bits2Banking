<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/030/lesson.md

PURPOSE:
  Teach the Python exercise “Calculate what remains”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 030 · Calculate what remains

[Video script](script.md) · [lesson30.py](lesson30.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why does the screen still show one check left after the last check finished?**

A method is a function we call on an object. This method uses the counts in that object. We can calculate the number left whenever we need it, so we have one less value to store.

## 1. One calculation for two rows

Write down two rows. Write has a plan of four and three completed. Read has the same plan and all four completed. Subtract the completed count from the plan for each row.

![The same method uses the counts of the row you selected.](trace.svg)

## 2. Use self in a method

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Look at the indentation of `def left(self)`. The definition belongs to `Row`. The two lines beginning with `write =` and `read =` start at the left margin because they create objects after the definition is complete.

Create `lesson30.py` in your editor. Type the complete program or open [lesson30.py](lesson30.py).

```python
from dataclasses import dataclass


@dataclass
class Row:
    name: str
    plan: int
    done: int

    def left(self):
        return self.plan - self.done


write = Row("Write", 4, 3)
read = Row("Read", 4, 4)
print(write.name, write.left())
print(read.name, read.left())
```

Put your finger on Write and follow the first call to left. Which two values can it see? Now move to Read and follow the second call. The calculation stays in one place. The row supplying the numbers changes.

**What value do I type for self when I call left?**

Leave the parentheses empty here. Python supplies the object on the left of the dot. For the first call self refers to write. On the second call it refers to read. That is how one method can read two different pairs of counts without needing a second definition.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson30.py
```

**Ubuntu Bash**

```bash
python3 lesson30.py
```

![Python editor and PowerShell mock-up with the expected result for lesson30.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write 1
Read 0
```

Write gives us four minus three, which is one. Read gives us four minus four, which is zero. There’s no extra value to remember to change the next time a check finishes.

## 5. Try a change

**Could we prove that changing Write leaves Read alone?**

Change the completed count for Write from 3 to 2. Keep its plan at 4. Leave Read alone and call the same calculation again.

**In your editor** · Use `write = Row("Write", 4, 2)`.

**Check your answer.** Write now has two checks left. Read still has zero. If both answers changed, look at which row you used on each output line. Calling the calculation twice on Write would give you the same answer twice.

**If you get stuck.** Indent the method inside Row and indent its return one level further. Write `read.left()`. Without the parentheses you’ll print a description of the method.

What would happen if someone entered five completed checks against a plan of four?

[Previous lesson](../029/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../031/lesson.md)
