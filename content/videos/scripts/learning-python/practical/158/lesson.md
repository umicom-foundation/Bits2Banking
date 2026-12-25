<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/158/lesson.md

PURPOSE:
  Guide the learner through Python practice. Keep the start and end of a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 158 · Keep the start and end of a match

[Video script](script.md) · [lesson158.py](lesson158.py) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

**I can put the cursor on the e. How do I select exactly the word expected?**

A selection has two boundaries. We’ll include the character at the first position and stop just before the second position. This is a **half-open interval**. Read `[6,14)` as positions 6 up to, but excluding, 14.

## 1. Work it out first

1. **Start.** Leave the original report on screen. Count from zero to the e in expected. Put a vertical mark immediately before that letter. That gives us the first boundary.
2. **Stop.** Move to the space after the final d. Put a second mark before the space. The d is at thirteen. Fourteen is the first position outside the word.
3. **Length.** Subtract the first boundary from the second. Now count the letters between the marks. You should have eight. There’s no need to add one to this difference.

![Start · 6. Stop · 14. Length · 14 − 6 = 8.](trace.svg)

**What happens if there’s no space at the end of the line?**

Look at value. It starts at fifteen. After reading five letters we reach twenty, the length of the line. We can use twenty as the end of the selection. We must stop before trying to read a character at twenty.

![The word expected occupies indexes 6 through 13 and columns 7 through 14. Index 14 is the space after the word.](../../../learning-c/practical/word-boundaries.svg)

## 2. Prepare the Python example

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson158.py`.

```python
def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "col 3 expected value"
pos = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    print(f"{word} [{start},{pos})")
```

**If I put fourteen after the colon, does Python include the space?**

```python
word = line[start:pos]
```

The slice stops immediately before fourteen. Try counting from six through thirteen. That gives eight letters. Python takes the characters in that range and gives us a string we can display beside the original boundaries.

## 3. Run the example

Save the file before running the command.

**Windows PowerShell**

```powershell
py -3.14 lesson158.py
```

**Bash**

```bash
python3 lesson158.py
```

![Editor and PowerShell mock-up for lesson158.py.](screen.svg)

### Expected result

```text
col [0,3)
expected [6,14)
value [15,20)
```

The pairs are indexes for the program. Each pair describes a continuous piece of the original string. A gap between pairs accounts for the separators. The last interval ends at the length of the line.

## 4. Try it yourself

**Can a selection start at zero and still have a length of eight?**

1. Change the input string to `expected value`. Keep the space between the words.
2. Predict the result before you look at the next screen.
3. Save the file and repeat the Python command.

![Practice mock-up for lesson158.py after the change.](practice.svg)

```text
expected [0,8)
value [9,14)
```

Remove the part before expected. Put the first mark at zero. The second is now at eight and we’ve kept exactly the same eight letters. The space still occupies a position. That’s why the v starts at nine.

**Check your understanding.** Use `col` alone. You should see `col [0,3)`. Check that the final character is at index 2.

## If you get a different result

If the last letter is missing, check the stopping position. It must be the first position after the word. Check the limit before reading the next character.

[Previous lesson](../157/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../159/lesson.md)
