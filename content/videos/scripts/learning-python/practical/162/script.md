<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/162/script.md

PURPOSE:
  Record the demonstration of Python practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 162 · Highlight an exact match in the original line

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson162.py](lesson162.py)

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson162.py`.

**Windows PowerShell**

```powershell
py -3.14 lesson162.py
```

**Bash**

```bash
python3 lesson162.py
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** When Python joins the pieces, how many spaces should I put between them?

**Sammy.** Look closely at `value, expected value`. The comma and both spaces will become pieces in our list. We’ll add brackets around matching words as we go. At the end we can join those pieces with an empty separator and keep the exact spacing.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Sammy.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.

**Sammy.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.

**Sammy.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

**Adam.** Can’t we just split the line and put a space between each word?

**Sammy.** Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson162.py`.*

```python
print("".join(parts))
```

**Adam.** Why use an empty string when joining the pieces?

**Sammy.** We’ve already added each comma and space to the collection of pieces. Joining them with another space would change the message. An empty separator puts the pieces next to each other exactly as we arranged them.

*Show @image1 full screen. Save the file before running the command. Reveal the answer.*

![Editor and PowerShell mock-up for lesson162.py.](screen.svg)

```text
[value], expected [value]
```

**Sammy.** Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 2:36–3:40 · Try the second example

**Adam.** Would values get a pair of brackets as well?

*Replace the first `value` in the input only with `values`. Keep the target and last word unchanged. Save the file and repeat the Python command. Pause before revealing the result.*

![Practice mock-up for lesson162.py after the change.](practice.svg)

```text
values, expected [value]
```

**Sammy.** Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Sammy.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## Reference for the recording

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

[Previous script](../161/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

[Next script · 163 · Number matching lines in Python](../163/script.md)
