<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/147/lesson.md

PURPOSE:
  Guide learners through the Python example. Group line numbers by word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 147 · Group line numbers by word

[Video script](script.md) · [lesson147.py](lesson147.py) · [terms.py](../143/terms.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we get from a word to the lines that contain it?**

An **inverted index** lets you start with a word and find its locations. Think of the index at the back of a book. In this example each word points to a set of line numbers. The numbers printed inside the messages are part of the text.

## 1. Turn the report into a word index

1. Number the three sample messages from 1. Circle the first word of each message. Which two lines begin with `col`?
2. When you read a word for the first time, give it an empty set. Add the current line number to that set.
3. Look up the entry for `col`. Read its numbers in order. Compare them with the two circles on your page.

![The word col points to lines 1 and 3. The word value points to lines 1 and 2.](trace.svg)

**The message starts with col three. Why are you putting a one beside col?**

I’m counting lines in this sample. The first message happens to be telling us about column three in an earlier calculation. Here it’s on the first line of our report. That’s where I’ll send you if you want to read the message again.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py) in that folder. Create `lesson147.py` in the practice folder. Type the example or open [lesson147.py](lesson147.py).

**lesson147.py**

```python
from terms import words

lines = ["col 3 expected value", "end expected value", "col 3 division by zero"]
index = {}
for number, line in enumerate(lines, start=1):
    for word in words(line):
        index.setdefault(word, set()).add(number)
for hit in sorted(index["col"]):
    print("Line", hit)
```

**Read this line again**

```python
index.setdefault(word, set()).add(number)
```

**Why does Python use `setdefault` here instead of `get`?**

If the word is new I need the dictionary to remember its empty set. Setdefault stores that set and gives it back. Then add changes the stored set. Get on its own could hand me a temporary set that the dictionary never saved.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson147.py
```

**Ubuntu Bash**

```bash
python3 lesson147.py
```

![Editor and PowerShell mock-up showing lesson147.py and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 3
```

The entry for `col` contains 1 and 3. Each word can have its own set. The code at the end of this example assumes the requested word is present. Lesson 148 handles words that were never indexed.

## 5. Try a change

**Can we look up a second word without reading all three lines again?**

1. In the final loop change just the key `"col"` to `"value"`.
2. Mark the two lines containing that word. Leave all three input lines untouched.
3. Save the file and repeat the command.

![Practice mock-up. The same index answers a second question.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 2
```

Once we’ve filled the table, yes. Point to value. It’s on the first line and the second. We only need to look at that one entry. In this short demonstration we’ll edit the last lookup and run again to show you the other answer.

**One more check.** Try the key `"zero"`. Expect `Line 3`. Try `"expected"` and expect lines 1 and 2. Use one of the existing keys here.

## If you get a different result

If the first line is numbered 0, check when the line number advances. The first message should be numbered 1. If you used a missing word, return to `col` and continue to lesson 148.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson147.py`. Check for a hidden `.txt` extension.

[Previous lesson](../146/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../148/lesson.md)
