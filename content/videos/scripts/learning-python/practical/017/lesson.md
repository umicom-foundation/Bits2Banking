<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/017/lesson.md

PURPOSE:
Teach Testing membership before insertion with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 017 · Use a set to flag duplicate names

[Recording script](script.md) · [Source file](lesson17.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**We have two rows called Read. Should the report silently combine them?**

In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 1. Recognise a repeated name

Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set.

![A set keeps one entry for each exact name](trace.svg)

**Testing membership before insertion**

Create an empty set with set followed by parentheses. On each pass the membership test asks whether we have seen the current string already.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson17.py` in your editor.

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

**Can the return value of `seen.add(name)` tell us the name was new?**

The method returns `None` either way. Ask `name in seen` first. The first `Read` is absent, so we add it. At the second `Read` the set contains both names. We print a warning immediately, while we still know which input produced the repeat.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson17.py
```

**Ubuntu Bash**

```bash
python3 lesson17.py
```

![Python editor and PowerShell mock-up for `lesson17.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Duplicate: Read
Distinct: 2
```

The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 5. Try one change

Change the last Read to a lower-case read. Then try a fourth entry called Write.

**In your editor** · The second list should be `["Read", "Write", "read", "Write"]`.

**Check your answer.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three.

**If you get stuck.** An empty pair of braces creates a dictionary. Use set() when you need an empty set.

We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

**Further practice** · [Use a set to find repeated identities](../../../../../lessons/02-programming/learning-python/06-use-a-set-to-find-repeated-identities.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../016/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../018/lesson.md)
