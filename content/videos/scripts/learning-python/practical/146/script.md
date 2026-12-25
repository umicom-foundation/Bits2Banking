<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/146/script.md

PURPOSE:
  Present the Python demonstration. Keep each line number once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 146 · Keep each line number once

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson146.py](lesson146.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson146.py
```

**Ubuntu Bash**

```bash
python3 lesson146.py
```

## 0:00–0:34 · One entry per line number

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, I’ve got a list of places to look in the report. Why has line four come up twice?

**Sammy.** You might have found two words on that line. Before we display the results I’d like to keep each line number just once. I’m going to put the numbers on the screen in the order we received them. Watch the second four.

## 0:34–1:23 · Add the same line twice

*Zoom in on @image1. Start with an empty set. Insert 4. Write down what the set contains. Insert 2. Write the two members in ascending order for display. Insert 4 again. Check whether the set gained another member. Count the numbers you would print.*

![The second 4 leaves the set unchanged. The display puts line 2 before line 4.](trace.svg)

**Adam.** If I add four twice and the second one disappears, have we lost a result?

**Sammy.** Think about what I’m asking you to open. It’s line four in the same file. There’s only one place to go. If I wanted the number of occurrences I’d keep a count too. Here I only need to know which lines to visit.

## 1:23–2:22 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson146.py`.*

```python
lines.add(number)
```

**Adam.** Does a Python set always give us the smallest number first?

**Sammy.** We can’t rely on that. The set takes care of keeping the members distinct. Look at the last loop. I’ve asked sorted to give us the numbers in ascending order. That’s the part that decides how we display the answers.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson146.py and the expected result.](screen.svg)

```text
Line 2
Line 4
```

**Sammy.** Read the two numbers back to me. We put four in first, yet the two is at the top of the display. Keeping one copy and deciding what comes first are two separate jobs. Have a look at how the program does both.

## 2:22–3:24 · Try the change

**Adam.** Where will a three appear if we add it just before the last four?

*On @image1 change the example. Insert `3` before the last 4 in the sequence `4, 2, 4`. Write the distinct numbers in ascending order. Save and run again.*



![Practice mock-up. The new number adds one result. The repeated four adds none.](practice.svg)

```plaintext
Line 2
Line 3
Line 4
```

**Sammy.** Let’s add it and see. We’ve still got the two and the four. Three wasn’t there before, so now we have three distinct line numbers. We display them in order even though the first number we inserted was four.

**Sammy.** Try giving it the same number three times. If you see one line you can tell me which job the set has done for us.

## Files for the demonstration

**lesson146.py**

```python
lines = set()
for number in [4, 2, 4]:
    lines.add(number)
for number in sorted(lines):
    print("Line", number)
```

[Practise the example](lesson.md) · [Previous script](../145/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../147/script.md)
