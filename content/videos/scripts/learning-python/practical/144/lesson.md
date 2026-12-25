<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/144/lesson.md

PURPOSE:
  Guide learners through the Python example. Count occurrences and matching lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 144 · Count occurrences and matching lines

[Video script](script.md) · [lesson144.py](lesson144.py) · [terms.py](../143/terms.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If a word occurs three times on one line, how many search results should we show?**

An **occurrence** is one appearance of a word. A search result in our report viewer will be one matching line. The program counts both for a single test line. It uses the word splitter you saved in lesson 143.

## 1. Count words first, then count lines

1. Write `value, VALUE, expected value`. Convert it into four lowercase words. Keep the original line together.
2. Start at zero. Add one every time a complete word matches `value`. Do nothing when you reach `expected`.
3. Only after the loop, look at the count. A positive number means the current line should appear once.

![Three occurrences of value share one line. The word expected occurs once.](trace.svg)

**Wouldn’t it be easier to print the line every time we find the word?**

Let’s imagine we do that here. I’d show you the same line three times. You’d probably go looking for three different places in the file. Instead, I count as I go and wait until I’ve finished the line before deciding whether to show it.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py) in that folder. Create `lesson144.py` in the practice folder. Type the example or open [lesson144.py](lesson144.py).

**lesson144.py**

```python
from terms import words

line = "value, VALUE, expected value"
target = "value"
count = 0
for word in words(line):
    if word == target:
        count += 1
print("Occurrences", count)
print("Matching lines", 1 if count > 0 else 0)
```

**Read this line again**

```python
if word == target:
```

**How often does Python run the comparison?**

Have a look at the four words we wrote down. The loop gives us one at a time. We test each one and add one only on a match. The final print lines are outside the loop. That’s why we get one summary for the whole line.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson144.py
```

**Ubuntu Bash**

```bash
python3 lesson144.py
```

![Editor and PowerShell mock-up showing lesson144.py and the expected result.](screen.svg)

## 4. Read the result

```text
Occurrences 3
Matching lines 1
```

The first line of output counts all three occurrences. The second counts the one line that contains them. The capitalised spelling matched because the helper already converted it to lowercase.

## 5. Try a change

**If I leave out the last two letters of value, will I still find it?**

1. Change only `target` from `"value"` to `"val"`.
2. Compare the complete words. Is any one of them exactly three letters long?
3. Save the file and repeat the command.

![Practice mock-up. A partial spelling does not match a whole word.](practice.svg)

**Expected output after the change**

```plaintext
Occurrences 0
Matching lines 0
```

Have a look at the words the scanner returned. There are three copies of value and one copy of expected. None of those four words is val. That’s the difference you can see when you go back to the first search we tried.

**One more check.** Use the target `"expected"` on the original line. Both counts should be 1. Keep the target lowercase until lesson 155.

## If you get a different result

If the program prints several summaries, move both print statements outside the word loop. If the count stays at zero, use the lowercase spelling for the target.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson144.py`. Check for a hidden `.txt` extension.

[Previous lesson](../143/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../145/lesson.md)
