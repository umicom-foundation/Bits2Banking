<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/061/lesson.md

PURPOSE:
  Teach the Python exercise “Locate brackets in an expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 061 · Locate brackets in an expression

[Video script](script.md) · [lesson61.py](lesson61.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When an editor says there’s a problem in column seven, where exactly am I supposed to look?**

The editor numbers columns from one, starting at the left edge of the line. A delimiter marks a boundary. Round parentheses `()`, square brackets `[]` and braces `{}` can surround a group of characters. We’ll look for these six symbols and print the position of each one we find. Use one line of plain ASCII text. Write spaces with the space bar so that every character takes one position.

## 1. Find the column before you count the brackets

Copy `a[i+(b)]` onto one line. Number the characters from 1 to 8. Mark the two square brackets and the two round parentheses. Leave the numbers above the letters and the plus sign in place.

![Columns 2, 5, 7 and 8 contain the four bracket symbols.](trace.svg)

**I’ve circled four symbols. Can I just number those from one to four?**

Try it. Your first bracket would be number one, but column one contains the letter a. We’d be sending someone to the wrong character. We need to keep the position in the original expression as we decide what to print.

## 2. Scan the string

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson61.py` in your editor. Type the complete example below or save [lesson61.py](lesson61.py) in your practice folder.

```python
text = "a[i+(b)]"
marks = "()[]{}"
for column, ch in enumerate(text, start=1):
    if ch in marks:
        print(column, ch)
```

**Read this line again**

```python
for column, ch in enumerate(text, start=1):
```

On the second pass `column` is 2 and `ch` is `"["`. The word `in` checks whether that character appears in `marks`. The indented `print` runs only when the check succeeds.

**Where does the column number come from if I never add one?**

Read the call to `enumerate`. It gives us a number and a character on every pass. We asked it to start numbering at one. The membership check happens afterwards, so even a letter that fails the check has already used a column.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson61.py
```

**Bash on Ubuntu**

```bash
python3 lesson61.py
```

![Editor and PowerShell mock-up for lesson61.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
2 [
5 (
7 )
8 ]
```

Read the first number as a column. The square brackets sit at 2 and 8. Between them, the parentheses sit at 5 and 7. The plus sign at 4 took up a position even though it didn’t get an output line.

## 5. Try a change

**If I change the text to sum followed by x in parentheses, where will the first bracket be?**

1. Change `a[i+(b)]` to `sum(x)`. Keep the six characters in `marks` as they are.
2. Count the letters before `(`. Then count the letters and punctuation before `)`. Which two numbers will the editor show?
3. Save the change and repeat the run command.

![The letters still count when you number the columns.](practice.svg)

**Expected output after the change**

```plaintext
4 (
6 )
```

**Check your answer.** The opening is at 4 and the closing is at 6. If you got 3 and 5, you probably started counting at zero. That’s a useful index inside a program. It’s one less than the column we’re showing the reader.

**One more check.** Try `x + (y)` with both spaces. The two symbols should be in columns 5 and 7. Use ordinary spaces and plain ASCII text so each character occupies one cell.

If Python reports `IndentationError`, indent the condition by four spaces and its print call by eight.

[Previous lesson](../060/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../062/lesson.md)
