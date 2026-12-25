<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/153/lesson.md

PURPOSE:
  Guide learners through the Python example. Show the matching text in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 153 · Show the matching text in context

[Video script](script.md) · [lesson153.py](lesson153.py) · [terms.py](../143/terms.py) · [word_index.py](../148/word_index.py) · [match_lines.py](../152/match_lines.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show the original message beside a matching line number?**

Keep the original lines in order while you build the index. The index answers **where** the match is. The list of lines answers **what** was written there. These examples count file lines from 1 and list positions from 0.

## 1. Return to the original text

1. Copy the four messages from the example. The second string is empty. Leave that row in your list.
2. Mark the lines containing `expected` and the lines containing `col`. In `all` mode the only shared line is 1.
3. Subtract 1 from that line number to find position 0 in the stored list. Display the line number followed by the original message.

![The empty second line keeps its place. The word expected occurs on lines 1 and 3.](trace.svg)

**Why go back to the original line? Couldn’t you just print the words in the index?**

Have a look at the first message. Can you see the three after col? We left digits out of our word index. We also changed capital letters to lowercase. To show you exactly what was written I need to go back to the text we saved.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py), [word_index.py](../148/word_index.py) and [match_lines.py](../152/match_lines.py) in that folder. Keep these files side by side. Create `lesson153.py` in the practice folder. Type the example or open [lesson153.py](lesson153.py).

**lesson153.py**

```python
from word_index import build, lookup
from match_lines import combine

lines = ["col 3 expected value", "", "end expected value",
         "col 3 division by zero"]
index = build(lines)
a = lookup(index, "expected")
b = lookup(index, "col")
hits = combine(a, b, "all")
for n in sorted(hits):
    print(n, "|", lines[n - 1])
```

**Read this line again**

```python
print(n, "|", lines[n - 1])
```

**Why sort the line numbers before reading the Python list?**

The set tells us which lines match. We’d like to show them in the same order they appeared in the original file. Sorting the numbers gives us that order. Then we take one away from each to get the position to use in the list.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson153.py
```

**Ubuntu Bash**

```bash
python3 lesson153.py
```

![Editor and PowerShell mock-up showing lesson153.py and the expected result.](screen.svg)

## 4. Read the result

```text
1 | col 3 expected value
```

The number before the vertical bar is the physical line in our list. Everything after the bar comes from the original string. In the first result the 3 is a column in the calculator’s input.

## 5. Try a change

**Can you find the message about an expected value that doesn’t give a column?**

1. Change only the mode from `"all"` to `"without"`.
2. Find the line with `expected` and no `col`. Include the empty row when counting.
3. Save the file and repeat the command.

![Practice mock-up. A blank line still occupies a position in the file.](practice.svg)

**Expected output after the change**

```plaintext
3 | end expected value
```

Keep expected as the first word. We’ll exclude the lines that contain col. That leaves the message at the end of an expression. Count the blank row when you go back to the list. It’s on line three even though it’s only the second message with words in it.

**One more check.** Change the mode to `"any"`. You should see lines 1, 3 and 4. The second row has no indexed words but still counts towards the numbering.

## If you get a different result

If you land on the line following the match, subtract one when reading the original list. Leave the number you display unchanged.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson153.py`. Check for a hidden `.txt` extension.

[Previous lesson](../152/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../154/lesson.md)
