<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/146/lesson.md

PURPOSE:
  Guide learners through the Python example. Keep each line number once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 146 · Keep each line number once

[Video script](script.md) · [lesson146.py](lesson146.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How could we make sure a line number only appears once?**

A **set** keeps distinct values. Imagine we have collected the line numbers 4, 2 and 4 from a search. We want each matching line once, displayed in ascending order. Treat these three numbers as inputs to this exercise.

## 1. Add the same line twice

1. Start with an empty set. Insert 4. Write down what the set contains.
2. Insert 2. Write the two members in ascending order for display.
3. Insert 4 again. Check whether the set gained another member. Count the numbers you would print.

![The second 4 leaves the set unchanged. The display puts line 2 before line 4.](trace.svg)

**If I add four twice and the second one disappears, have we lost a result?**

Think about what I’m asking you to open. It’s line four in the same file. There’s only one place to go. If I wanted the number of occurrences I’d keep a count too. Here I only need to know which lines to visit.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Create `lesson146.py` in the practice folder. Type the example or open [lesson146.py](lesson146.py).

**lesson146.py**

```python
lines = set()
for number in [4, 2, 4]:
    lines.add(number)
for number in sorted(lines):
    print("Line", number)
```

**Read this line again**

```python
lines.add(number)
```

**Does a Python set always give us the smallest number first?**

We can’t rely on that. The set takes care of keeping the members distinct. Look at the last loop. I’ve asked sorted to give us the numbers in ascending order. That’s the part that decides how we display the answers.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson146.py
```

**Ubuntu Bash**

```bash
python3 lesson146.py
```

![Editor and PowerShell mock-up showing lesson146.py and the expected result.](screen.svg)

## 4. Read the result

```text
Line 2
Line 4
```

The display has two lines even though the loop made three insertions. Keeping values distinct and choosing their display order are separate decisions. Check how your language makes those decisions below.

## 5. Try a change

**Where will a three appear if we add it just before the last four?**

1. Insert `3` before the last 4 in the sequence `4, 2, 4`.
2. Write the distinct numbers in ascending order.
3. Save the file and repeat the command.

![Practice mock-up. The new number adds one result. The repeated four adds none.](practice.svg)

**Expected output after the change**

```plaintext
Line 2
Line 3
Line 4
```

Let’s add it and see. We’ve still got the two and the four. Three wasn’t there before, so now we have three distinct line numbers. We display them in order even though the first number we inserted was four.

**One more check.** Use `4, 4, 4` as the sequence. Expect only `Line 4`. No matter how often a number appears, membership is a yes or no question.

## If you get a different result

If you see line 4 twice, check that the printing loop reads from the set of results. The input sequence still contains both copies of 4.

[Previous lesson](../145/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../147/lesson.md)
