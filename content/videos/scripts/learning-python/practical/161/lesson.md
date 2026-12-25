<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/161/lesson.md

PURPOSE:
  Guide the learner through Python practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 161 · Count overlapping pairs

[Video script](script.md) · [lesson161.py](lesson161.py) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

**Which part of the Python loop needs to run even when we haven’t found a pair?**

Follow the indentation as we read `value value value`. We have to remember the first word even though we’ve found nothing to print yet. The second pass can use that saved result, and the third can use the second. Let’s mark the starting columns.

## 1. Work it out first

1. **First word.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.
2. **Second word.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.
3. **Third word.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Doesn’t that count the middle word twice?**

It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 2. Prepare the Python example

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson161.py`.

```python
def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "value value value"
pos = 0
matches = 0
previous = False
first = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    if previous and word == "value":
        print("Column", first + 1)
        matches += 1
    # Only the last word can start the next pair.
    previous = word == "value"
    first = start
print("Matches", matches)
```

**How do I know when previous changes?**

```python
first = start
```

Follow the indentation. The comparison that remembers the current word is inside the loop but outside the block that prints a hit. It runs even on the first pass, when there’s no earlier word to compare.

## 3. Run the example

Save the file before running the command.

**Windows PowerShell**

```powershell
py -3.14 lesson161.py
```

**Bash**

```bash
python3 lesson161.py
```

![Editor and PowerShell mock-up for lesson161.py.](screen.svg)

### Expected result

```text
Column 1
Column 7
Matches 2
```

The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 4. Try it yourself

**What if I put expected in the middle?**

1. Change the input from `value value value` to `value expected value`.
2. Predict the result before you look at the next screen.
3. Save the file and repeat the Python command.

![Practice mock-up for lesson161.py after the change.](practice.svg)

```text
Matches 0
```

Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Check your understanding.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## If you get a different result

If there is only one hit, check that every word updates the flag, including the word that just completed a pair.

[Previous lesson](../160/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../162/lesson.md)
