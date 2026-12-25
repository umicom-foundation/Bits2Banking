<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/152/lesson.md

PURPOSE:
  Guide learners through the Python example. Choose a search rule.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 152 · Choose a search rule

[Video script](script.md) · [lesson152.py](lesson152.py) · [match_lines.py](match_lines.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can the same pair of search results answer three different questions?**

A **mode** is a short name for the rule to use. Our `combine` function accepts `all`, `any` or `without`. The first requires both words on the line. The second requires at least one. The last requires the first word and excludes the second.

## 1. Use the same inputs for three searches

1. Start with A containing 1, 3 and 4 and B containing 2, 3 and 4. Write down the shared numbers.
2. Go back to the original sets. Write down every number that occurs at least once. Count them.
3. Start again with A and cross out the members of B. Compare the three counts with the program.

![There are two shared lines, four distinct lines and one line in the first set alone.](trace.svg)

**Why do you keep going back to the original sets?**

Let’s say I crossed one off the original first set to make the intersection. When you ask me for the union, where would I get that one back from? It isn’t in the other set. I need to keep the original answers so I can use them again.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [match_lines.py](match_lines.py) in that folder. Create `lesson152.py` in the practice folder. Type the example or open [lesson152.py](lesson152.py).

**`match_lines.py`**

Start with the same two sets for each mode. Follow the branch for the requested mode. Check how the function reports a spelling it does not recognise.

```python
def combine(a, b, mode):
    """Use set operations that leave the original hits available."""
    if mode == "all":
        return a & b
    if mode == "any":
        return a | b
    if mode == "without":
        return a - b
    raise ValueError("Use all, any or without")
```

**lesson152.py**

```python
from match_lines import combine

a = {1, 3, 4}
b = {2, 3, 4}
for mode in ("all", "any", "without"):
    hits = combine(a, b, mode)
    print(mode, len(hits))
```

**Read this line again**

```python
hits = combine(a, b, mode)
```

**Why doesn’t the Python function finish with a default search?**

Imagine I typed one of the mode names incorrectly. If the program silently picked another rule, the answer might look quite convincing. I’d rather know that the request needs correcting. The last line raises a value error when none of the names match.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson152.py
```

**Ubuntu Bash**

```bash
python3 lesson152.py
```

![Editor and PowerShell mock-up showing lesson152.py and the expected result.](screen.svg)

## 4. Read the result

```text
all 2
any 4
without 1
```

The program prints sizes. The 2 after `all` stands for the two lines 3 and 4. The 4 after `any` means four distinct lines. The 1 after `without` counts the one line that belongs to A alone.

## 5. Try a change

**I know what happens to all if I make both sets identical. What happens to without?**

1. Change the second set from `2, 3, 4` to `1, 3, 4`.
2. The sets are now equal. Predict how many numbers each rule will keep.
3. Save the file and repeat the command.

![Practice mock-up. Equal sets leave nothing in the first set alone.](practice.svg)

**Expected output after the change**

```plaintext
all 3
any 3
without 0
```

Think about what you’ve asked me to leave out. It’s every number I started with. I should have nothing left. Now look at the other two answers. With identical sets every member is shared and there are no extra members to add.

**One more check.** Restore the original two sets. Run the three modes in reverse order. Expect `without 1`, `any 4` and `all 2`. A different count would be a reason to check whether the helper changed an input.

## If you get a different result

If a later count changes when you run the modes in another order, check for an operation that changed one of the original sets. Use the working copy or a fresh result.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson152.py`. Check for a hidden `.txt` extension.

[Previous lesson](../151/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../153/lesson.md)
