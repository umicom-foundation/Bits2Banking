<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/017/script.md

PURPOSE:
Present Testing membership before insertion with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 017 · Use a set to flag duplicate names

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson17.py](lesson17.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson17.py
```

**Ubuntu Bash**

```bash
python3 lesson17.py
```

## 0:00–0:25 · Which spelling counts as a repeat?

*Point to both occurrences of Read. Keep the set size covered. Use @image1 for the screen.*

**Adam.** We have two rows called Read. Should the report silently combine them?

**Sammy.** In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Keep the set size visible while the repeated Read appears. Pause on the unchanged two.*

![A set keeps one entry for each exact name](trace.svg)

**Sammy.** Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set. Create an empty set with set followed by parentheses. On each pass the membership test asks whether we have seen the current string already.

## 1:04–1:54 · Recognise a repeated name

**Adam.** Could I use the answer from add itself to recognise a duplicate?

**Sammy.** Python’s set.add returns None. Check membership first. If the name is new, store it. If it was already there, print the name at the point where you found the repeat.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
if name in seen:
```

![Python editor and PowerShell mock-up for `lesson17.py`](screen.svg)

```python
names = ["Read", "Write", "Read"]
seen = set()
for name in names:
    if name in seen:
        print("Duplicate:", name)
    else:
        seen.add(name)
print("Distinct:", len(seen))
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Duplicate: Read
Distinct: 2
```

**Sammy.** The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 1:54–2:42 · Change one input

**Adam.** If I change the second Read to lower case, does it still count as a duplicate?

**Sammy.** Change the last Read to a lower-case read. Then try a fourth entry called Write.

*Editor cue · The second list should be `["Read", "Write", "read", "Write"]`.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three. We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../018/script.md)
