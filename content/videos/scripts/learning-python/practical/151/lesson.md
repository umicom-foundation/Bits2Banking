<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/151/lesson.md

PURPOSE:
  Guide learners through the Python example. Exclude lines containing a second word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 151 · Exclude lines containing a second word

[Video script](script.md) · [lesson151.py](lesson151.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we keep lines containing the first word but exclude the second?**

The **difference** of A and B starts with the members of A and removes any also found in B. In a report you might want messages that give a column but have nothing to do with a zero divisor.

## 1. Keep the first set and exclude the second

1. Copy `1 3 4` into a working row. These are the only numbers that can appear in the answer.
2. Read `2 3 4` one number at a time. There’s no 2 to cross out. Cross out 3 and 4.
3. Read the number still visible. Would starting with the second row give you the same answer?

![Line 1 belongs to A alone. Reversing the order keeps line 2 instead.](trace.svg)

**We didn’t use the two. Shouldn’t the answer include it because it’s only in one row?**

If we were looking for numbers in exactly one of the two rows we’d keep it. Here I’ve asked you to begin with the first row. You can cross numbers off that row. You can’t add a number that was never on it.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Create `lesson151.py` in the practice folder. Type the example or open [lesson151.py](lesson151.py).

**lesson151.py**

```python
a = {1, 3, 4}
b = {2, 3, 4}
hits = a - b
for hit in sorted(hits):
    print("Line", hit)
```

**Read this line again**

```python
hits = a - b
```

**Does the Python minus sign subtract the line numbers from each other?**

Look at the curly brackets. Both inputs are sets. The minus sign between them asks which members of the first set are absent from the second. We’re comparing membership. There’s no calculation like four minus three taking place.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson151.py
```

**Ubuntu Bash**

```bash
python3 lesson151.py
```

![Editor and PowerShell mock-up showing lesson151.py and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
```

Only line 1 survives. Look closely at which set supplies the starting numbers. The other set tells us what to leave out. The search order matters.

## 5. Try a change

**Can we get just line two by swapping the two sets?**

1. Swap the contents of the two sets. Give `a` the values `2, 3, 4` and `b` the values `1, 3, 4`.
2. Cross out every member of the second set in the first set.
3. Save the file and repeat the command.

![Practice mock-up. Exchanging the two inputs changes which lines survive.](practice.svg)

**Expected output after the change**

```plaintext
Line 2
```

Yes. Now two, three and four are on my working line. I’m crossing out the numbers I see on the other line. I’ve crossed out three and four again, but this time I’ve been left with two.

**One more check.** Give both sets the same members. The result is empty and this short program prints no lines. Lesson 156 makes an empty result visible with a count.

## If you get a different result

If you got line 2 on the original run, check the order of the inputs. Try writing the first set on a separate sheet and crossing out the second set’s members.

[Previous lesson](../150/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../152/lesson.md)
