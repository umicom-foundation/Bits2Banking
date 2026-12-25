<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/145/lesson.md

PURPOSE:
  Guide learners through the Python example. Count words with a map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 145 · Count words with a map

[Video script](script.md) · [lesson145.py](lesson145.py) · [terms.py](../143/terms.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we count every word without choosing a search term first?**

A **map** stores a value under a key. Here the key is a word and the value is the number of times we’ve read it. Python calls this structure a **dictionary**. You can trace it with a two-column table.

## 1. Update the count under the same key

1. Read `expected value expected`. Write `expected` in the first column and 1 beside it.
2. For `value` start a second row. Give it a count of 1 as well.
3. When you see `expected` again, find its existing row. Change 1 to 2. How many rows are in the table now?

![The three words create two keys. The second expected changes its count from one to two.](trace.svg)

**Why don’t we just keep the words in a list and count them afterwards?**

We could do that. Suppose I ask for the count of each word. With this table, as soon as I read a word I know which count to update. When I reach the end I can read the answers straight off the page.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py) in that folder. Create `lesson145.py` in the practice folder. Type the example or open [lesson145.py](lesson145.py).

**lesson145.py**

```python
from terms import words

counts = {}
for word in words("expected value expected"):
    counts[word] = counts.get(word, 0) + 1
for word in sorted(counts):
    print(word, counts[word])
```

**Read this line again**

```python
counts[word] = counts.get(word, 0) + 1
```

**Why is there a zero in the Python call to `get`?**

I want a starting count for a word we haven’t met yet. Get gives us zero when the key is missing. We add one and store the result. Take a look at the last loop too. Sorting the keys gives us the printed order.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson145.py
```

**Ubuntu Bash**

```bash
python3 lesson145.py
```

![Editor and PowerShell mock-up showing lesson145.py and the expected result.](screen.svg)

## 4. Read the result

```text
expected 2
value 1
```

Two different words give two entries. Add the two counts. Their sum, 3, should equal the number of words the scanner found. This is a quick way to notice a skipped or double-counted word.

## 5. Try a change

**If I add another word at the end, will you print it last?**

1. Add ` end` inside the quotation marks after the last `expected`.
2. Predict where `end` will appear in an alphabetical list.
3. Save the file and repeat the command.

![Practice mock-up. The last word added is the first one printed.](practice.svg)

**Expected output after the change**

```plaintext
end 1
expected 2
value 1
```

I’ll add the word end after everything else. Now compare the order in which we read the words with the order in which we printed them. We’ve chosen to display the keys alphabetically. That puts end before expected.

**One more check.** Append ` VALUE` instead. You should get `expected 2` and `value 2`. The extra occurrence changes one count without adding a key.

## If you get a different result

If each count is 1, look for a map created inside the loop. The same map has to last for the entire line.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson145.py`. Check for a hidden `.txt` extension.

[Previous lesson](../144/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../146/lesson.md)
