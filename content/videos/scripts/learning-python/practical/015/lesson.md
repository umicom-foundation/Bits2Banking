<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/015/lesson.md

PURPOSE:
Teach A shallow list copy with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Copy the list before changing a result

[Recording script](script.md) · [Source file](lesson15.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected a result. How can I still show what the report said before the correction?**

Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 1. Keep a snapshot

Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines.

![Read the same position in two collections](trace.svg)

**A shallow list copy**

Calling copy creates a new list containing references to the same string objects. Strings are immutable. Assigning to working at index one replaces a slot in that list.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson15.py` in your editor.

```python
working = ["PASS", "FAIL"]
saved = working.copy()
working[1] = "SKIP"
print("Saved:", saved[1])
print("Working:", working[1])
```

**How many lists would we have with `saved = working`?**

That assignment gives two names to one list. Replacing the second entry would show `SKIP` through both names. With `working.copy()` the two lists have separate slots. Changing `working[1]` leaves `saved[1]` holding `FAIL`. The copy is shallow, so nested lists would still be shared.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson15.py
```

**Ubuntu Bash**

```bash
python3 lesson15.py
```

![Python editor and PowerShell mock-up for `lesson15.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Saved: FAIL
Working: SKIP
```

Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 5. Try one change

Change the first working label to FAIL as well. Print position zero from both collections.

**In your editor** · Add `working[0] = "FAIL"` after the existing change. Use `[0]` in both print calls.

**Check your answer.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot.

**If you get stuck.** For nested lists a shallow copy can still share the inner lists. Keep this example to strings while you compare the two assignments.

Always ask what was copied. A second name and an independent collection can look very similar in source code.

**Further practice** · [Names, lists and note functions](../../../../../lessons/02-programming/learning-python/01-names-lists-and-note-functions.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../014/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../016/lesson.md)
