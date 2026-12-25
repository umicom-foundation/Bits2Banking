<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/143/lesson.md

PURPOSE:
  Guide learners through the Python example. Split a report line into words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 143 · Split a report line into words

[Video script](script.md) · [lesson143.py](lesson143.py) · [terms.py](terms.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does a program decide where a word finishes?**

For this search, a **word** is one or more consecutive English letters from A to Z or a to z. A digit, space or punctuation mark ends a word. Splitting text into pieces is called **tokenisation**. We’ll use the same rule in each language.

## 1. Where does each word end?

1. Write `col 3: division by zero`. Underline the four groups of letters. The number is a column reference, so we’ll leave it out of the word index.
2. Read the first three letters into a temporary space. At the space after `col`, save the word and empty that temporary space. Skip separators when there’s nothing to save.
3. Follow the final word to the end of the line. There’s no space after the last o. Save any letters still waiting.

![A space finishes col. The digit and colon create no words. The end of the line finishes zero.](trace.svg)

**Do we have to put a space at the end of every line to get that last word?**

No. Let me show you where that word is. The loop has finished, but we still have four letters waiting. If I stop here I lose zero. So I check once after the loop. If there’s a word left, I put it on the list.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](terms.py) in that folder. Create `lesson143.py` in the practice folder. Type the example or open [lesson143.py](lesson143.py).

**`terms.py`**

Trace the loop with one word followed by punctuation, then one word at the end of a line. Check the final word after leaving the loop.

```python
def words(line):
    """Return lowercase runs of ASCII letters, in their original order."""
    result = []
    word = []
    for ch in line:
        if "A" <= ch <= "Z":
            ch = ch.lower()
        if "a" <= ch <= "z":
            word.append(ch)
        elif word:
            result.append("".join(word))
            word.clear()
    # A final separator is optional.
    if word:
        result.append("".join(word))
    return result
```

**lesson143.py**

```python
from terms import words

line = "col 3: division by zero"
for word in words(line):
    print(word)
```

**Read this line again**

```python
for word in words(line):
```

**Why use `join` before clearing the list of letters?**

I want one string for the word I’ve just finished. Join reads the letters in order and puts them together with nothing between them. We keep that string in the result. Now the temporary list is free to collect the next group of letters.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson143.py
```

**Ubuntu Bash**

```bash
python3 lesson143.py
```

![Editor and PowerShell mock-up showing lesson143.py and the expected result.](screen.svg)

## 4. Read the result

```text
col
division
by
zero
```

Read the output downwards. Each word appears on its own line. There’s no empty row for the digit or the colon. The last line is `zero`. This helper will also split `col3` into the word `col` and a separator.

## 5. Try a change

**If there’s a colon immediately after a word and then a space, will we get a blank word?**

1. Change the main example’s line to `"Errors: 2"`.
2. Circle each run of letters. Will the colon or the digit make an extra word?
3. Save the file and repeat the command.

![Practice mock-up. A digit separates words under this search rule.](practice.svg)

**Expected output after the change**

```plaintext
errors
```

The colon closes the word and we clear the letters we’ve saved. When we reach the space there’s nothing waiting, so we move on. The digit doesn’t start a word either. That leaves us with just one word to print.

**One more check.** Try `"value...VALUE"`. Expect `value` twice on separate lines. The scanner keeps repeated words because we may need to count them.

## If you get a different result

If the final word goes missing, check the line immediately after the loop in the helper. Save any remaining letters there. Consecutive separators should add no words.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson143.py`. Check for a hidden `.txt` extension.

[Previous lesson](../142/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../144/lesson.md)
