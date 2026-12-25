<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/068/lesson.md

PURPOSE:
  Teach the Python exercise “Keep the column with the symbol”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 068 · Keep the column with the symbol

[Video script](script.md) · [lesson68.py](lesson68.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**I know I’ve left a bracket open. Can you show me where I opened it?**

An opening is now a small record with two fields, its symbol and its original column. We’ll inspect a prefix before any closing marks have been typed. To start, use a prefix with no closing characters.

## 1. Save the position when you see the opening

Write `f(a[i` and number all five characters. Put the parenthesis and 2 together on one line. Above it, put the square bracket and 4 together. Each line represents one opening on the stack.

![In f(a[i the square bracket in column 4 sits above the parenthesis in column 2.](trace.svg)

**If the square bracket was the second thing we saved, why does it say four?**

Count the characters in the original expression. The f takes column one, the parenthesis takes two and the letter a takes three. The square bracket is in column four. Its position in our stack is a different number.

## 2. Store two fields together

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson68.py` in your editor. Type the complete example below or save [lesson68.py](lesson68.py) in your practice folder.

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Opening:
    symbol: str
    column: int


prefix = "f(a[i"
pending = []
for column, ch in enumerate(prefix, start=1):
    if ch in "([{":
        pending.append(Opening(ch, column))
while pending:
    item = pending.pop()
    print(item.column, item.symbol)
```

**Read this line again**

```python
pending.append(Opening(ch, column))
```

The two indented annotations name the fields. `Opening(ch, column)` creates one object for this pass. Each list item keeps both values together.

**What does frozen mean above the Opening class?**

The data class gives us a way to keep the two fields together. With `frozen=True`, ordinary assignment can’t change either field after we create that opening. We can still change the list by adding and removing whole items.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson68.py
```

**Bash on Ubuntu**

```bash
python3 lesson68.py
```

![Editor and PowerShell mock-up for lesson68.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
4 [
2 (
```

The first item removed contains the square bracket and its original column, 4. The next contains the parenthesis and 2. Both numbers survived even though we took the openings out in reverse order.

## 5. Try a change

**What if I add more letters before the first opening?**

1. Change `prefix` to `"sum({x"`. Count all six characters before you run it.
2. Underline the first three letters. Do they contribute to the column count, the stack size or both?
3. Save the change and repeat the run command.

![Each symbol keeps the position where it was found.](practice.svg)

**Expected output after the change**

```plaintext
5 {
4 (
```

**Check your answer.** The brace comes back with column 5 and the parenthesis with column 4. Storing the position at the time we read the opening saves us having to search backwards through the text.

**One more check.** This is an inspection of a prefix with openings only. The next lesson combines these saved positions with the matching rule from lesson 67.

[Previous lesson](../067/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../069/lesson.md)
