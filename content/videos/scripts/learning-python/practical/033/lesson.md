<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/033/lesson.md

PURPOSE:
  Teach the Python exercise “Tell zero from a missing name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 033 · Tell zero from a missing name

[Video script](script.md) · [lesson33.py](lesson33.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can zero mean that a name is missing?**

A key lets us retrieve a value by name. This exercise stores the number of checks **left**. We need to distinguish a check that is complete from one we haven’t recorded.

## 1. Look up a value by name

Draw two columns headed Name and Left. Put Read beside 0 and Write beside 1. Leave Save out. Circle the names you can look up.

![A missing key and a stored zero give different answers.](trace.svg)

## 2. Check membership in a dictionary

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

In a dictionary, the colon separates a key from its value. The entry `"Read": 0` says Read exists and has no checks left. The comma separates it from the next entry.

Create `lesson33.py` in your editor. Type the complete program or open [lesson33.py](lesson33.py).

```python
left = {"Read": 0, "Write": 1}
for name in ("Read", "Save"):
    if name in left:
        print(name, left[name])
    else:
        print(name, "missing")
```

Ask for Read first. Point to the name before you point to its number. Now ask for Save and try to find its row. We have no number to read. The first question has to be whether the key exists.

**Can’t we just ask whether the value from get is true?**

In a condition, Python treats the integer zero as false. The default missing result from get is None, which is also false. Checking whether the name is in the dictionary answers the question we actually need to ask. Once it is there, we read the value with square brackets.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson33.py
```

**Ubuntu Bash**

```bash
python3 lesson33.py
```

![Python editor and PowerShell mock-up with the expected result for lesson33.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Save missing
```

Read is present, so we print its stored zero. Save has no entry. The program prints missing for that name. Looking up a name here should leave the original two entries intact.

## 5. Try a change

**How would that look if we had finished Save as well?**

Add an entry for Save with zero left. Keep both searches exactly as they are.

**In your editor** · Add `left["Save"] = 0` on a new line before the loop.

**Check your answer.** The second line changes from Save missing to Save 0. It’s a small change in the output with an important meaning. We can now point to a record that supports that zero.

![Save now has an entry. Both zeroes come from the report.](practice.svg)

**If you get stuck.** Keep the membership check above the lookup. Accessing a missing key directly with square brackets would raise KeyError.

When the number zero is allowed, make sure a failed search has a separate answer.

[Previous lesson](../032/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../034/lesson.md)
