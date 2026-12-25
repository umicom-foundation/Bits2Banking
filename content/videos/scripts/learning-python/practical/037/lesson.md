<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/037/lesson.md

PURPOSE:
  Teach the Python exercise “Find added and missing rows”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 037 · Find added and missing rows

[Video script](script.md) · [lesson37.py](lesson37.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we spot a check that appears for the first time?**

Take the union of the two groups of names. The union contains a name if it appears on either side. A name shared by both occurs only once in the result.

## 1. All the names we need

Put Read, Save and Write on the left. Put Check, Read and Write on the right. Underline the two names shared by both columns. Copy each distinct name onto a third line.

![Save occurs only before and Check only after. Read and Write occur in both.](trace.svg)

## 2. Join two sets of names

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

The braces contain names without any colons. That makes each of these collections a set. A set holds distinct items. For an empty set use `set()`, because `{}` creates an empty dictionary.

Create `lesson37.py` in your editor. Type the complete program or open [lesson37.py](lesson37.py).

```python
before = {"Read", "Save", "Write"}
after = {"Check", "Read", "Write"}
for name in sorted(before | after):
    if name not in before:
        print(name, "added")
    elif name not in after:
        print(name, "removed")
    else:
        print(name, "both")
```

Start with Check. The old report has no Check entry, so it’s an addition. Now try Save. It appears only on the left. Read and Write occur on both sides. Neither of those names should appear twice in our output.

**Does the vertical bar here have anything to do with separating fields?**

Inside a string it’s just a character. Here it sits between two sets, so Python takes their union. That gives us every distinct name. We sort those names for a predictable display. The two membership questions still use the original sets because we need to know where each name appeared.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson37.py
```

**Ubuntu Bash**

```bash
python3 lesson37.py
```

![Python editor and PowerShell mock-up with the expected result for lesson37.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read both
Save removed
Write both
```

There are six entries across the two inputs but only four different names. We visit those names in alphabetical order. Removed means absent from the newer version. The program hasn’t deleted any record.

## 5. Try a change

**If I switch the reports around, does everything change?**

Exchange the two collections by swapping their contents. Keep the code that decides the labels exactly as it is.

**In your editor** · Insert `before, after = after, before` immediately above the loop. Remove the temporary swap after your comparison.

**Check your answer.** Check now appears as removed and Save appears as added. Read and Write still appear in both. The union contains the same four keys in either direction. It’s the membership checks that give us the direction.

**If you get stuck.** Use a single vertical bar. The word `or` between two nonempty sets would simply return the first set.

Once we know a name exists on both sides, we can look at what changed inside it.

[Previous lesson](../036/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../038/lesson.md)
