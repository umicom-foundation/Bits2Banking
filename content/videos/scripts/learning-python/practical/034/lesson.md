<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/034/lesson.md

PURPOSE:
  Teach the Python exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 034 · Keep the first accepted value

[Video script](script.md) · [lesson34.py](lesson34.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which value survives if a report repeats a name?**

This time we store the number **done**. Two entries for the same name in one report need attention. We’ll keep the first accepted value and show a warning when another one arrives.

## 1. One name in one report

Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.

![The first insertion keeps the value three.](trace.svg)

## 2. Check the key before assigning

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Follow the indentation below `if name in done`. Each path has just one action. A repeated name gives us a warning. A new name gets an assignment.

Create `lesson34.py` in your editor. Type the complete program or open [lesson34.py](lesson34.py).

```python
done = {"Write": 3}
name = "Write"
if name in done:
    print("Duplicate", name)
else:
    done[name] = 4
print("Kept", done["Write"])
```

Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

**If I put the second value in first and check afterwards, can I still show the original?**

Assigning through an existing dictionary key replaces its old value. We check membership while the original is still there. Only the else branch can add a value. Reading the stored number at the end gives us a quick check that the warning branch left it alone.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson34.py
```

**Ubuntu Bash**

```bash
python3 lesson34.py
```

![Python editor and PowerShell mock-up with the expected result for lesson34.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Duplicate Write
Kept 3
```

We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 5. Try a change

**If the second value were three as well, would it still be a duplicate?**

Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

**In your editor** · Set `done[name] = 3` in the else branch. Keep the original dictionary as it is.

**Check your answer.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row.

**If you get stuck.** The final print must begin at the left margin. Both branches should reach it.

In the next example, the two counts come from different versions. Then we do want to compare them.

[Previous lesson](../033/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../035/lesson.md)
