<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/036/lesson.md

PURPOSE:
  Teach the Python exercise “Match rows after they move”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 036 · Match rows after they move

[Video script](script.md) · [lesson36.py](lesson36.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**What if the first row in one file is the last row in the other?**

Line numbers identify positions in a file. They can change when we sort the rows. We’ll use the exact name of each check to find its partner. For now we only print changes for names present in both reports.

## 1. Choose a key before subtracting

On the left, put `Read 4` above `Write 3`. On the right, put `Write 4` above `Read 4`. Draw a line between identical names, even when it crosses another line.

![Read matches Read and Write matches Write across the reordered inputs.](trace.svg)

## 2. Use the same dictionary key twice

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

The call `sorted(before)` gives us a list of the first dictionary’s keys in sorted order. We use those keys to look up values in both dictionaries. We never depend on the order of the second dictionary.

Create `lesson36.py` in your editor. Type the complete program or open [lesson36.py](lesson36.py).

```python
before = {"Read": 4, "Write": 3}
after = {"Write": 4, "Read": 4}
for name in sorted(before):
    if name in after:
        delta = after[name] - before[name]
        print(name, delta)
```

Trace Read across to Read and subtract four from four. Then trace Write across to Write. The new value is four and the previous one was three. Notice how the name decides which values we subtract.

**Why don’t we just go through the two lists of values together?**

A dictionary remembers the order in which its keys were first inserted. Our two dictionaries were filled in different orders. Reading the values side by side would pair Read with Write. We sort the earlier names for display and look up that exact name on both sides.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson36.py
```

**Ubuntu Bash**

```bash
python3 lesson36.py
```

![Python editor and PowerShell mock-up with the expected result for lesson36.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Write 1
```

Read shows zero change. Write shows an increase of one. We started from the old names and looked for a match each time. At this stage we deliberately display only names that both versions share.

### Could the right numbers hide a mistake?

Both newer counts are four. Even if you compared the first lines on paper without checking the names, you would still get zero. Let’s change one number so the two approaches disagree.

1. Use `after = {"Write": 4, "Read": 2}`.
2. On paper, match the first line on the left to the first on the right. You’ve paired Read with Write. Four minus four gives zero.
3. Now find Read on both sides. Two minus four gives −2. Write still moves from three to four.
4. Save your edit and repeat the commands under **3. Run the saved file**. Look for `Read -2` followed by `Write 1`.

Reading the two dictionaries in insertion order would pair the wrong names. Sorting the first set of keys alone cannot fix a comparison that ignores the names.

![Following the first line gives zero for the wrong pair. Matching Read with Read gives minus two.](match.svg)

Restore the later Read count to 4 before the next exercise.

## 5. Try a change

**What will the program do if the second report leaves Read out altogether?**

Remove Read from the later collection only. Save and run. Count the output lines before comparing the numbers.

**In your editor** · Use `after = {"Write": 4}` for the second run.

**Check your answer.** Only Write 1 appears. There was no later value for Read, so we skipped that calculation. We still need a separate way to draw attention to the missing name. We’ll do that next.

![The intersection now contains just Write.](practice.svg)

**If you get stuck.** Keep the subtraction inside the membership check. Try spelling Read with a lowercase r in the later dictionary to see why the spelling matters.

Keep the matching step separate from the subtraction. It’s much easier to find an error that way.

[Previous lesson](../035/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../037/lesson.md)
