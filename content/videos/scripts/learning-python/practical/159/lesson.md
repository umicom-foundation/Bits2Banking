<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/159/lesson.md

PURPOSE:
  Guide the learner through Python practice. List every whole-word match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 159 · List every whole-word match

[Video script](script.md) · [lesson159.py](lesson159.py) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

**I searched for value twice on the same line. How can I jump from the first one to the next?**

A list of matching lines would show this line once. To move between matches, save the starting column of each matching word. In this example the comparison is case-sensitive. The report and the search term use the same spelling.

## 1. Work it out first

1. **First word.** Start with `value, expected value`. Read up to the comma. Compare the five letters with the target. Record column one. Keep scanning after this match.
2. **Middle word.** Skip the comma and the space. Underline expected. It is a complete word, but it is different from the target. Leave the match count alone this time.
3. **Last word.** Move past the next space. The second value starts at index sixteen. Write seventeen on your list. Check that the count agrees with the two positions you’ve recorded.

![First word · Column 1. Middle word · Skip expected. Last word · Column 17.](trace.svg)

**Wouldn’t it be quicker to stop as soon as we find the first one?**

That would answer a different question. If I only asked whether the message contains value, I could stop. Here the next button needs somewhere to go. If I stopped at the first match, I’d never know the second position.

## 2. Prepare the Python example

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson159.py`.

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

**Couldn’t we just use in to look for the target?**

```python
if word == target:
```

With two strings, in can find a shorter sequence inside a longer one. That would accept val inside value. Here we want the complete word to agree with the target, so we compare the two strings for equality.

## 3. Run the example

Save the file before running the command.

**Windows PowerShell**

```powershell
py -3.14 lesson159.py
```

**Bash**

```bash
python3 lesson159.py
```

![Editor and PowerShell mock-up for lesson159.py.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

The last line counts occurrences. It says 2 even though we searched just one line. Each printed column is the beginning of a separate selection.

## 4. Try it yourself

**If I shorten the target to val, should I still get two results?**

1. Change only the target from `"value"` to `"val"`. Leave the report line alone.
2. Predict the result before you look at the next screen.
3. Save the file and repeat the Python command.

![Practice mock-up for lesson159.py after the change.](practice.svg)

```text
Matches 0
```

Read the next letter after val. It’s a u. We’re still in the middle of the word. A search for any sequence of letters would find val twice. This search compares complete words, so neither occurrence qualifies.

**Check your understanding.** Try the exact target `expected`. You should get `Column 8` and `Matches 1`. Try `Value` with an uppercase V and expect no match.

## If you get a different result

If only the first position appears, look for a return or break inside the successful comparison. The word loop needs to continue after each hit.

[Previous lesson](../158/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../160/lesson.md)
