<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/154/script.md

PURPOSE:
  Present the Python demonstration. Test the index with known answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 154 · Test the index with known answers

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson154.py](lesson154.py) · [terms.py](../143/terms.py) · [word_index.py](../148/word_index.py) · [match_lines.py](../152/match_lines.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson154.py
```

**Ubuntu Bash**

```bash
python3 lesson154.py
```

## 0:00–0:34 · Check the numbers as well as the count

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I’ve got the right number of results. Can we say the search is working?

**Sammy.** Before we say that, let’s check which lines came back. I’ll write down three questions and you give me the actual line numbers you’d expect for each one. We’ll keep your answers separate from the ones the program works out.

## 0:34–1:23 · Check which lines came back

*Zoom in on @image1. Number the lines from 1. `value VALUE` is one line. Leave line 2 blank. Put `expected value` on line 3 and `expected` on line 4. Write the hits for `value` as 1 and 3. Write the hits for `expected` as 3 and 4. Work out the result of each rule. Compare the expected set with the actual set in each row. Stop at the first difference. Report which mode failed.*

![The only line containing both words is line 3. The tests compare complete sets.](trace.svg)

**Sara.** Wouldn’t checking how many lines came back be enough?

**Sammy.** Look at the answer to all. There should be one line and it should be line three. Suppose I accidentally send you to line four. You’ve still got one answer, but the word value isn’t on that line. That’s a mistake a count alone would miss.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson154.py`.*

```python
if actual != expected:
```

**Sara.** What would happen if we compared just the two lengths in Python?

**Sammy.** We’d catch a missing result if it made the answer shorter. But replace a three with a four and the length stays the same. Comparing the two sets directly checks the numbers in them, so that substitution gets noticed.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson154.py and the expected result.](screen.svg)

```text
3 cases passed
```

**Sammy.** We’ve checked all three questions. Now I’d like you to think about the checker itself. What could we change so that we’d know for certain whether it looks at every line number?

## 2:33–3:40 · Try the change

**Sara.** Can we check that it really notices the difference between three and four?

*On @image1 change the example. In the `all` test change the sole expected line number from `3` to `4`. Leave the input and the two other tests unchanged. Both sets still have one member. Save and run again.*



![Practice mock-up. Equal counts can hide a wrong line number.](practice.svg)

```plaintext
Failed all
```

**Sammy.** Let’s deliberately change the answer we said we expected. Leave the search code and the original messages exactly as they are. The number of results hasn’t changed, but the line is wrong. Look for the name of the rule that spotted it.

**Sammy.** Put the three back and run the check once more. Then look at the blank second row and tell me what would change if I typed value there.

*On @image1 highlight the two cases that need to include line 2. Pause at the first failing case, `any`. Explain that execution stops there, so the `without` failure appears only after the first expectation is corrected.*

## Files for the demonstration

**lesson154.py**

```python
from word_index import build, lookup
from match_lines import combine

index = build(["value VALUE", "", "expected value", "expected"])
a = lookup(index, "value")
b = lookup(index, "expected")
tests = [("all", {3}), ("any", {1, 3, 4}), ("without", {1})]
for mode, expected in tests:
    actual = combine(a, b, mode)
    if actual != expected:
        print("Failed", mode)
        raise SystemExit(1)
print("3 cases passed")
```

[Practise the example](lesson.md) · [Previous script](../153/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../155/script.md)
