<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/150/lesson.md

PURPOSE:
  Guide learners through the Python example. Find lines containing either word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 150 · Find lines containing either word

[Video script](script.md) · [lesson150.py](lesson150.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show a line that contains either word, including both?**

The **union** of two sets contains every member found in at least one of them. Use the same numbers as lesson 149. This time keep the numbers that occur in just one set as well as those shared by both.

## 1. Keep a line if either list has it

1. Make four columns labelled 1 to 4. Mark the first row at 1, 3 and 4. Mark the second at 2, 3 and 4.
2. For each column ask whether you made a mark in either row. Copy that number to the result once.
3. Compare the result with the intersection. Which two additional line numbers do you have?

![Lines 3 and 4 occur in both sets. Each appears once in the union.](trace.svg)

**There are three numbers on each row. Why don’t we get six answers?**

Count the marks and you’ll get six. Now count the columns with a mark in them. There are only four. Line three contains both words and so does line four. Opening either of those lines twice wouldn’t show us anything new.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Create `lesson150.py` in the practice folder. Type the example or open [lesson150.py](lesson150.py).

**lesson150.py**

```python
a = {1, 3, 4}
b = {2, 3, 4}
hits = a | b
for hit in sorted(hits):
    print("Line", hit)
```

**Read this line again**

```python
hits = a | b
```

**What does that vertical bar mean between the Python sets?**

With two sets it gives us their union. It makes a new set for the result. I still have the two sets I started with. Look at the last loop. I use sorted there so the display has a predictable order.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson150.py
```

**Ubuntu Bash**

```bash
python3 lesson150.py
```

![Editor and PowerShell mock-up showing lesson150.py and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 2
Line 3
Line 4
```

Each of the numbers 1 through 4 appears once. If you need to check the size by hand, add the two set sizes and subtract the two shared members. That gives 3 + 3 − 2 = 4.

## 5. Try a change

**What if every number in the second set is already in the first?**

1. Change the second set to contain only `3, 4`.
2. Compare the two sets. Which result has lost its only source?
3. Save the file and repeat the command.

![Practice mock-up. Line 2 disappears because it came from the second set alone.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 3
Line 4
```

Take two out of the second set. Three is still in the first one. So is four. The second set has no extra line to contribute. Our result now looks exactly like the first set, and that’s what I’d expect.

**One more check.** Put the same three numbers in both sets. Expect three output lines. Go back to the grid and count the columns with a mark.

## If you get a different result

If the result has only two lines, look at which set operation you used. Keeping only the common members would give 3 and 4.

[Previous lesson](../149/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../151/lesson.md)
