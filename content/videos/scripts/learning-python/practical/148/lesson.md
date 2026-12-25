<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/148/lesson.md

PURPOSE:
  Guide learners through the Python example. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 148 · Look up a word without changing the index

[Video script](script.md) · [lesson148.py](lesson148.py) · [terms.py](../143/terms.py) · [word_index.py](word_index.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should looking up a missing word change the index?**

Our new helper separates building from searching. It stores the physical line number for each word. If a key is absent, a lookup returns an empty set. If it is present, it returns a copy of the matches so later work can leave the original set alone.

## 1. Check the size before and after a lookup

1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third.
2. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3.
3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**What do we give the caller when the word isn’t in the table?**

I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py) and [word_index.py](word_index.py) in that folder. Keep these files side by side. Create `lesson148.py` in the practice folder. Type the example or open [lesson148.py](lesson148.py).

**`word_index.py`**

The builder creates an entry on the first occurrence of a word. The lookup returns a separate set. Compare how the two functions handle a missing key.

```python
from terms import words


def build(lines):
    index = {}
    for number, line in enumerate(lines, start=1):
        for word in words(line):
            index.setdefault(word, set()).add(number)
    return index


def lookup(index, key):
    """Give the caller a separate set, even for a key that is absent."""
    return set(index.get(key, ()))
```

**lesson148.py**

```python
from word_index import build, lookup

index = build(["expected value", "", "value"])
print("Before", len(index))
hits = lookup(index, "zero")
print("Matches", len(hits))
print("After", len(index))
```

**Read this line again**

```python
hits = lookup(index, "zero")
```

**What do the empty parentheses in `index.get(key, ())` mean?**

That pair is an empty tuple. If the entry is missing, get hands the tuple to set, which builds an empty set. If the entry exists, set makes a copy of its members. Either way we have a separate set to work with.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson148.py
```

**Ubuntu Bash**

```bash
python3 lesson148.py
```

![Editor and PowerShell mock-up showing lesson148.py and the expected result.](screen.svg)

## 4. Read the result

```text
Before 2
Matches 0
After 2
```

Before and after the search, the index contains two keys. The middle number is zero because there are no matching lines. The blank line took a position even though it added no words.

## 5. Try a change

**What happens to those three numbers if I search for value?**

1. Replace `"zero"` with `"value"` in the lookup call.
2. Count the matches, then count the keys. What happened to the blank line?
3. Save the file and repeat the command.

![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

**Expected output after the change**

```plaintext
Before 2
Matches 2
After 2
```

Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**One more check.** Try `"expected"`. The numbers should be 2, 1 and 2. Check the order of these three values before you move on.

## If you get a different result

If the final size is 3, look for an insertion during the lookup. The missing word needs a separate empty result. The original index must keep its two keys.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson148.py`. Check for a hidden `.txt` extension.

[Previous lesson](../147/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../149/lesson.md)
