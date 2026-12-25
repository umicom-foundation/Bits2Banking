<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/161/script.md

PURPOSE:
  Record the demonstration of Python practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 161 · Count overlapping pairs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson161.py](lesson161.py)

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson161.py`.

**Windows PowerShell**

```powershell
py -3.14 lesson161.py
```

**Bash**

```bash
python3 lesson161.py
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Which part of the Python loop needs to run even when we haven’t found a pair?

**Sammy.** Follow the indentation as we read `value value value`. We have to remember the first word even though we’ve found nothing to print yet. The second pass can use that saved result, and the third can use the second. Let’s mark the starting columns.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Sammy.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.

**Sammy.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.

**Sammy.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

**Islam.** Doesn’t that count the middle word twice?

**Sammy.** It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson161.py`.*

```python
first = start
```

**Islam.** How do I know when previous changes?

**Sammy.** Follow the indentation. The comparison that remembers the current word is inside the loop but outside the block that prints a hit. It runs even on the first pass, when there’s no earlier word to compare.

*Show @image1 full screen. Save the file before running the command. Reveal the answer.*

![Editor and PowerShell mock-up for lesson161.py.](screen.svg)

```text
Column 1
Column 7
Matches 2
```

**Sammy.** The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 2:36–3:40 · Try the second example

**Islam.** What if I put expected in the middle?

*Change the input from `value value value` to `value expected value`. Save the file and repeat the Python command. Pause before revealing the result.*

![Practice mock-up for lesson161.py after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Sammy.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## Reference for the recording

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

[Previous script](../160/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../162/script.md)
