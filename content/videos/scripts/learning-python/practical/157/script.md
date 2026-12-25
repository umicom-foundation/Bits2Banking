<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/157/script.md

PURPOSE:
  Record the demonstration of Python practice. Find the first column of each word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 157 · Find the first column of each word

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson157.py](lesson157.py)

Open the [Python practice folder](../index.md). Use Python 3.14. Preserve the four-space indentation inside each block. Save the example as `lesson157.py`.

**Windows PowerShell**

```powershell
py -3.14 lesson157.py
```

**Bash**

```bash
python3 lesson157.py
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, if I click a search result, how does the editor know where to put the cursor?

**Sammy.** An editor needs the position of the match as well as its spelling. We’ll keep a position called `pos` as we read the report from left to right. For this exercise a word is a run of the letters A to Z or a to z. Spaces, digits and punctuation separate words. The examples use plain ASCII, with no tabs.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![col · Index 0. expected · Index 6. value · Index 15.](trace.svg)

**Sammy.** Write `col 3 expected value` on paper. Mark the c as position zero. Move three places, one for each letter. That first word starts at zero even though we finish reading it at three.

**Sammy.** Keep the spaces in your count. After col there’s a space, a three and another space. The next letter is e. Write down six before moving any further.

**Sammy.** Follow the eight letters in expected and skip the space. Mark the v at fifteen. Now count from one, as you would if you were telling someone where to place the cursor.

**Islam.** Why do we keep two positions if we only print one?

**Sammy.** Watch what happens to my finger as I read the word. By the time I know where it ends, I’ve moved away from the first letter. I need to remember where I started. That’s the job of start. The other position keeps moving.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson157.py`.*

```python
start = pos
```

**Islam.** Why test the length again when the outer loop has already done that?

**Sammy.** We might enter the loop on a separator. Skipping separators can take us all the way to the end. At that point there’s no letter left to read. The second check lets us finish without recording an empty word.

*Show @image1 full screen. Save the file before running the command. Reveal the answer.*

![Editor and PowerShell mock-up for lesson157.py.](screen.svg)

```text
col 1
expected 7
value 16
```

**Sammy.** The displayed columns are one greater than the saved indexes. `col` begins in column 1. Read the 3 inside the report as part of the message. It tells us nothing about where `expected` starts.

## 2:36–3:40 · Try the second example

**Islam.** Will a colon after the three move all the words?

*Replace `col 3 expected value` with `col 3: expected value` in the input string. Save the file and repeat the Python command. Pause before revealing the result.*

![Practice mock-up for lesson157.py after the change.](practice.svg)

```text
col 1
expected 8
value 17
```

**Sammy.** Take a look at col. We haven’t put anything in front of it. The other two words move one place to the right because we inserted a character before them. A character can affect a position even if it never becomes part of a word.

**Sammy.** Put two spaces before `col` in the original text. Expect columns 3, 9 and 18. Restore the original text afterwards.

## Reference for the recording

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
    print(word, start + 1)
```

[Previous script](../156/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../158/script.md)
