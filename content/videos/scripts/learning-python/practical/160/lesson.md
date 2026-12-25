<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/160/lesson.md

PURPOSE:
  Guide the learner through Python practice. Find two words next to each other.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 160 · Find two words next to each other

[Video script](script.md) · [lesson160.py](lesson160.py) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

**Both words are on the line. How do I know they appear together in the right order?**

The search now asks for the phrase `expected value`. We’ll treat any run of separators as a gap between words. A different word breaks the phrase. Keep two pieces of information about the previous word. Was it `expected`, and where did it start?

## 1. Work it out first

1. **Read expected.** Underline expected at the start of `expected value, expected value`. Remember the position. We haven’t seen the second word yet, so there’s nothing to print.
2. **Read value.** Check the current word against value while you can still remember the previous word. The pair matches. Give the reader the column of expected, where the phrase begins.
3. **Next pair.** Move past the comma and space. Read the next expected and remember its new position. When value arrives again, report seventeen. The second match needs its own starting point.

![Read expected · Remember 1. Read value · Report 1. Next pair · Report 17.](trace.svg)

**Why do you check for a match before you update the previous word?**

If I replace the note on my desk as soon as I read value, I’ve forgotten what came before it. I need the old note for one more comparison. Once I’ve made that decision, I can keep the current word for the next turn.

## 2. Prepare the Python example

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson160.py`.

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

**Does the indentation of those last two assignments make a difference?**

```python
previous = word == "expected"
```

Yes. They belong to the word loop, outside the block that prints a match. If I moved them into that block, they’d only run after a successful search. We’d never remember the first expected, and the search would never get started.

## 3. Run the example

Save the file before running the command.

**Windows PowerShell**

```powershell
py -3.14 lesson160.py
```

**Bash**

```bash
python3 lesson160.py
```

![Editor and PowerShell mock-up for lesson160.py.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

There are two matches. A line index can tell us that both words occur. The extra comparison checks their order and whether another word came between them.

## 4. Try it yourself

**What if another word comes between them the first time?**

1. Change the line to `expected other value, expected value`. Leave the search words alone.
2. Predict the result before you look at the next screen.
3. Save the file and repeat the Python command.

![Practice mock-up for lesson160.py after the change.](practice.svg)

```text
Column 23
Matches 1
```

After expected we now read other. That changes what we remember, so the first value no longer completes a pair. We inserted five letters and a space. The second phrase moves six columns and still matches.

**Check your understanding.** Try `value expected` and expect zero matches. Try `expected, value` and expect one at column 1. The comma is a separator under this rule.

## If you get a different result

If a word between the two terms still gives a match, update the previous-word flag on every word. It needs to become false as soon as you read a different word.

[Previous lesson](../159/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

[Next lesson · Count overlapping pairs](../161/lesson.md)
