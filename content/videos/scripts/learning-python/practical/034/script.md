<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/034/script.md

PURPOSE:
  Demonstrate the Python exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 034 · Keep the first accepted value

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson34.py](lesson34.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson34.py
```

**Ubuntu Bash**

```bash
python3 lesson34.py
```

## 0:00–0:26 · One name in one report

*At the office workstation, Sara points to @image1. Slide the second value towards the occupied entry. Pause before the insertion and show the value left afterwards.*

**Sara.** I’ve got Write twice. The first line says three and the next says four. Which one should I show?

**Sammy.** For a single report we agreed to accept the first valid entry for each name. A second appearance is a problem to report. We can keep the first value while we investigate how that extra row got there.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.*

![The first insertion keeps the value three.](trace.svg)

**Sammy.** Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

## 1:07–2:13 · Check the key before assigning

**Sara.** If I put the second value in first and check afterwards, can I still show the original?

**Sammy.** Assigning through an existing dictionary key replaces its old value. We check membership while the original is still there. Only the else branch can add a value. Reading the stored number at the end gives us a quick check that the warning branch left it alone.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if name in done:
```

![Python editor and PowerShell mock-up with the expected result for lesson34.py](screen.svg)

```text
Duplicate Write
Kept 3
```

**Sammy.** We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 2:13–3:09 · Try the change

**Sara.** If the second value were three as well, would it still be a duplicate?

**Sammy.** Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

*Wait for an answer. Set `done[name] = 3` in the else branch. Keep the original dictionary as it is.*

**Sammy.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row. In the next example, the two counts come from different versions. Then we do want to compare them.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
done = {"Write": 3}
name = "Write"
if name in done:
    print("Duplicate", name)
else:
    done[name] = 4
print("Kept", done["Write"])
```

[Practise this example](lesson.md) · [Previous script](../033/script.md) · [Recording guide](../index.md) · [Next script](../035/script.md)
