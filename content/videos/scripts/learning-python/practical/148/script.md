<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/148/script.md

PURPOSE:
  Present the Python demonstration. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 148 · Look up a word without changing the index

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson148.py](lesson148.py) · [terms.py](../143/terms.py) · [word_index.py](word_index.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson148.py
```

**Ubuntu Bash**

```bash
python3 lesson148.py
```

## 0:00–0:34 · A search should leave the index intact

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I tried searching for a word and now the index says it’s got one more entry. Is that meant to happen?

**Sammy.** Let’s check. I’ll print the number of keys before we search, then the number of matches, then the number of keys again. I’m going to choose a word we know isn’t on the page. What would you expect those three numbers to be?

## 0:34–1:23 · Check the size before and after a lookup

*Zoom in on @image1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.*

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**Sara.** What do we give the caller when the word isn’t in the table?

**Sammy.** I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 1:23–2:22 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson148.py`.*

```python
hits = lookup(index, "zero")
```

**Sara.** What do the empty parentheses in index.get(key, ()) mean?

**Sammy.** That pair is an empty tuple. If the entry is missing, get hands the tuple to set, which builds an empty set. If the entry exists, set makes a copy of its members. Either way we have a separate set to work with.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson148.py and the expected result.](screen.svg)

```text
Before 2
Matches 0
After 2
```

**Sammy.** Two, zero, two. We started with two words in the index and we finished with two. The search didn’t find anything. Now keep the same three lines on the screen while I change just the word we ask for.

## 2:22–3:24 · Try the change

**Sara.** What happens to those three numbers if I search for value?

*On @image1 change the example. Replace `"zero"` with `"value"` in the lookup call. Count the matches, then count the keys. What happened to the blank line? Save and run again.*



![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

```plaintext
Before 2
Matches 2
After 2
```

**Sammy.** Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**Sammy.** Finish with expected. I’d like you to tell me which one of those three numbers you expect to change this time.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../147/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../149/script.md)
