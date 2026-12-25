<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/159/script.md

PURPOSE:
  Record the demonstration of Python practice. List every whole-word match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 159 · List every whole-word match

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson159.py](lesson159.py)

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson159.py`.

**Windows PowerShell**

```powershell
py -3.14 lesson159.py
```

**Bash**

```bash
python3 lesson159.py
```

## 0:00–0:34 · The question

*At the Umicom office, Sara points to the example in the editor. Keep the result covered on @image1.*

**Sara.** Hey Sammy. I searched for value twice on the same line. How can I jump from the first one to the next?

**Sammy.** A list of matching lines would show this line once. To move between matches, save the starting column of each matching word. In this example the comparison is case-sensitive. The report and the search term use the same spelling.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Middle word · Skip expected. Last word · Column 17.](trace.svg)

**Sammy.** Start with `value, expected value`. Read up to the comma. Compare the five letters with the target. Record column one. Keep scanning after this match.

**Sammy.** Skip the comma and the space. Underline expected. It is a complete word, but it is different from the target. Leave the match count alone this time.

**Sammy.** Move past the next space. The second value starts at index sixteen. Write seventeen on your list. Check that the count agrees with the two positions you’ve recorded.

**Sara.** Wouldn’t it be quicker to stop as soon as we find the first one?

**Sammy.** That would answer a different question. If I only asked whether the message contains value, I could stop. Here the next button needs somewhere to go. If I stopped at the first match, I’d never know the second position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson159.py`.*

```python
if word == target:
```

**Sara.** Couldn’t we just use in to look for the target?

**Sammy.** With two strings, in can find a shorter sequence inside a longer one. That would accept val inside value. Here we want the complete word to agree with the target, so we compare the two strings for equality.

*Show @image1 full screen. Save the file before running the command. Reveal the answer.*

![Editor and PowerShell mock-up for lesson159.py.](screen.svg)

```text
Column 1
Column 17
Matches 2
```

**Sammy.** The last line counts occurrences. It says 2 even though we searched just one line. Each printed column is the beginning of a separate selection.

## 2:36–3:40 · Try the second example

**Sara.** If I shorten the target to val, should I still get two results?

*Change only the target from `"value"` to `"val"`. Leave the report line alone. Save the file and repeat the Python command. Pause before revealing the result.*

![Practice mock-up for lesson159.py after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Read the next letter after val. It’s a u. We’re still in the middle of the word. A search for any sequence of letters would find val twice. This search compares complete words, so neither occurrence qualifies.

**Sammy.** Try the exact target `expected`. You should get `Column 8` and `Matches 1`. Try `Value` with an uppercase V and expect no match.

## Reference for the recording

```python
def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "value, expected value"
target = "value"
pos = 0
matches = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    if word == target:
        print("Column", start + 1)
        matches += 1
print("Matches", matches)
```

[Previous script](../158/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../160/script.md)
