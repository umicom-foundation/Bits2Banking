<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/162/lesson.md

PURPOSE:
  Guide the learner through Python practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 162 · Highlight an exact match in the original line

[Video script](script.md) · [lesson162.py](lesson162.py) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

**When Python joins the pieces, how many spaces should I put between them?**

Look closely at `value, expected value`. The comma and both spaces will become pieces in our list. We’ll add brackets around matching words as we go. At the end we can join those pieces with an empty separator and keep the exact spacing.

## 1. Work it out first

1. **First selection.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.
2. **Separators.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.
3. **Last selection.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Can’t we just split the line and put a space between each word?**

Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 2. Prepare the Python example

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson162.py`.

```python
def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "value, expected value"
parts = []
pos = 0
while pos < len(line):
    if not letter(line[pos]):
        parts.append(line[pos])
        pos += 1
        continue
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    parts.append("[" + word + "]" if word == "value" else word)
print("".join(parts))
```

**Why use an empty string when joining the pieces?**

```python
print("".join(parts))
```

We’ve already added each comma and space to the collection of pieces. Joining them with another space would change the message. An empty separator puts the pieces next to each other exactly as we arranged them.

## 3. Run the example

Save the file before running the command.

**Windows PowerShell**

```powershell
py -3.14 lesson162.py
```

**Bash**

```bash
python3 lesson162.py
```

![Editor and PowerShell mock-up for lesson162.py.](screen.svg)

### Expected result

```text
[value], expected [value]
```

Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 4. Try it yourself

**Would values get a pair of brackets as well?**

1. Replace the first `value` in the input only with `values`. Keep the target and last word unchanged.
2. Predict the result before you look at the next screen.
3. Save the file and repeat the Python command.

![Practice mock-up for lesson162.py after the change.](practice.svg)

```text
values, expected [value]
```

Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Check your understanding.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## If you get a different result

If punctuation repeats, advance the position in the separator branch before returning to the top of the loop.

[Previous lesson](../161/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

[Next lesson · 163 · Number matching lines in Python](../163/lesson.md)
