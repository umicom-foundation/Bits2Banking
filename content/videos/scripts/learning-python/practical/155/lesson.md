<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/155/lesson.md

PURPOSE:
  Guide learners through the Python example. Check the words in a search request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 155 · Check the words in a search request

[Video script](script.md) · [lesson155.py](lesson155.py) · [terms.py](../143/terms.py) · [word_index.py](../148/word_index.py) · [match_lines.py](../152/match_lines.py) · [query.py](query.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should typing `col3` silently search for `col`?**

The report scanner can skip separators because it reads an entire message. In a search request, each term must be exactly one word made of English letters. We’ll accept uppercase and lowercase letters. When a character would be lost, we’ll tell the user instead of guessing.

## 1. Check the entire search term

1. Pass `COL` through the scanner. It returns `col`. Check that the one word has all three original characters, allowing for case.
2. Repeat with `Zero`. Look up the two lowercase keys. Find the one line that contains both.
3. Try `col3` on paper. The scanner returns one word again. Compare its length with the length of the original term.

![COL and Zero pass validation. The token col from col3 is shorter than the original input.](trace.svg)

**If the scanner gives us one word both times, how can we tell that something was left out?**

Let me line up the characters. C, o, l gives us three letters. With the three on the end we’ve typed four characters, but the scanner still gives us only three. If I went ahead with that search I’d be answering a different question.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [terms.py](../143/terms.py), [word_index.py](../148/word_index.py), [match_lines.py](../152/match_lines.py) and [query.py](query.py) in that folder. Keep these files side by side. Create `lesson155.py` in the practice folder. Type the example or open [lesson155.py](lesson155.py).

**`query.py`**

Read the length check before following the call to the index. The short-circuit condition tests the number of words first, so an empty list is never indexed.

```python
from terms import words
from word_index import lookup
from match_lines import combine


def key(text):
    """Accept one ASCII word only, with no extra characters."""
    tokens = words(text)
    if len(tokens) != 1 or len(tokens[0]) != len(text):
        raise ValueError("Use one word per term")
    return tokens[0]


def query(index, mode, first, second):
    a = lookup(index, key(first))
    b = lookup(index, key(second))
    return combine(a, b, mode)
```

**lesson155.py**

```python
from word_index import build
from query import query

index = build(["col 3 division by zero", "col 4 out of range"])
try:
    hits = query(index, "all", "COL", "Zero")
    print("Matches", len(hits))
except ValueError as error:
    print(error)
    raise SystemExit(2)
```

**Read this line again**

```python
hits = query(index, "all", "COL", "Zero")
```

**Can the Python helper get as far as `tokens[0]` when there’s no word?**

Look at the test on the left of or. If we have no words, that test is already true. Python can make the decision immediately. We only read the first word when we know there’s exactly one on the list.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson155.py
```

**Ubuntu Bash**

```bash
python3 lesson155.py
```

![Editor and PowerShell mock-up showing lesson155.py and the expected result.](screen.svg)

## 4. Read the result

```text
Matches 1
```

`Matches 1` confirms that the first query was valid and found one line. A valid search can return zero matches. An invalid term stops the request before we can report a count.

## 5. Try a change

**Would I get a different message if I used a perfectly good word that isn’t in the file?**

1. Replace just `"COL"` in the query with `"col3"`.
2. Count the original characters and the letters kept by the scanner.
3. Save the file and repeat the command.

![Practice mock-up. A word followed by a digit is an invalid search term here.](practice.svg)

**Expected output after the change**

```plaintext
Use one word per term
```

Yes. Try missing as a word afterwards. Every character is a letter, so the request is valid. You’ll get a count of zero. Now compare that with the message for the term containing a digit. Here the program is asking you to correct the request.

**One more check.** Replace the first term with `"missing"`. Expect `Matches 0` and exit status 0. With `"col3"` expect status 2. Use lowercase for mode names.

### Check the rule separately from the words

1. Put `"COL"` and `"Zero"` back in the query. Repeat the example. You should get `Matches 1`.
2. Change just the mode from `"all"` to `"both"`. Repeat the example. Look for `Use all, any or without` and status 2.
3. Leave the two words alone. Use `"any"` and repeat. Both lines contain `col`, so you should get `Matches 2` and status 0.

Read the status as soon as each run finishes. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

## If you get a different result

If `col3` returns a count, inspect the length comparison in the query helper. If an uppercase mode is rejected, use `all`, `any` or `without` in lowercase.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson155.py`. Check for a hidden `.txt` extension.

[Previous lesson](../154/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../156/lesson.md)
