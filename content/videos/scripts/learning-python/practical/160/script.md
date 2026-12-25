<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/160/script.md

PURPOSE:
  Record the demonstration of Python practice. Find two words next to each other.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 160 · Find two words next to each other

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson160.py](lesson160.py)

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson160.py`.

**Windows PowerShell**

```powershell
py -3.14 lesson160.py
```

**Bash**

```bash
python3 lesson160.py
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Both words are on the line. How do I know they appear together in the right order?

**Sammy.** The search now asks for the phrase `expected value`. We’ll treat any run of separators as a gap between words. A different word breaks the phrase. Keep two pieces of information about the previous word. Was it `expected`, and where did it start?

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Read expected · Remember 1. Read value · Report 1. Next pair · Report 17.](trace.svg)

**Sammy.** Underline expected at the start of `expected value, expected value`. Remember the position. We haven’t seen the second word yet, so there’s nothing to print.

**Sammy.** Check the current word against value while you can still remember the previous word. The pair matches. Give the reader the column of expected, where the phrase begins.

**Sammy.** Move past the comma and space. Read the next expected and remember its new position. When value arrives again, report seventeen. The second match needs its own starting point.

**Islam.** Why do you check for a match before you update the previous word?

**Sammy.** If I replace the note on my desk as soon as I read value, I’ve forgotten what came before it. I need the old note for one more comparison. Once I’ve made that decision, I can keep the current word for the next turn.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson160.py`.*

```python
previous = word == "expected"
```

**Islam.** Does the indentation of those last two assignments make a difference?

**Sammy.** Yes. They belong to the word loop, outside the block that prints a match. If I moved them into that block, they’d only run after a successful search. We’d never remember the first expected, and the search would never get started.

*Show @image1 full screen. Save the file before running the command. Reveal the answer.*

![Editor and PowerShell mock-up for lesson160.py.](screen.svg)

```text
Column 1
Column 17
Matches 2
```

**Sammy.** There are two matches. A line index can tell us that both words occur. The extra comparison checks their order and whether another word came between them.

## 2:36–3:40 · Try the second example

**Islam.** What if another word comes between them the first time?

*Change the line to `expected other value, expected value`. Leave the search words alone. Save the file and repeat the Python command. Pause before revealing the result.*

![Practice mock-up for lesson160.py after the change.](practice.svg)

```text
Column 23
Matches 1
```

**Sammy.** After expected we now read other. That changes what we remember, so the first value no longer completes a pair. We inserted five letters and a space. The second phrase moves six columns and still matches.

**Sammy.** Try `value expected` and expect zero matches. Try `expected, value` and expect one at column 1. The comma is a separator under this rule.

## Reference for the recording

```python
def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "expected value, expected value"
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
    previous = word == "expected"
    first = start
print("Matches", matches)
```

[Previous script](../159/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

[Next script · Count overlapping pairs](../161/script.md)
