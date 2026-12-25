<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/072/lesson.md

PURPOSE:
  Teach the Python exercise “Start each line with an empty stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 072 · Start each line with an empty stack

[Video script](script.md) · [lesson72.py](lesson72.py) · [brackets.py](../069/brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Line one opens a parenthesis and line two closes it. Why are we reporting two errors?**

For this input format a line is a complete unit. An opening on one line cannot pair with a closing on a different line.

## 1. Give each line its own check

Write `(x` on line 1 and `)` on line 2. Leave line 3 empty. Write `a[i]` on line 4. Draw a new stack for every row. Check the end of each row before moving to the next one.

![The closing parenthesis on line 2 cannot finish the expression on line 1. Line 3 has no brackets.](trace.svg)

**Could we just join the first two lines and check the whole thing once?**

That would give us a perfectly matched pair, but it would answer a different question. We’d be allowing expressions to run across lines. Here we want to identify exactly which individual lines need attention.

## 2. Keep the checks independent

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson72.py](lesson72.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```python
from brackets import check

lines = ["(x", ")", "", "a[i]"]
for number, text in enumerate(lines, start=1):
    result = check(text)
    print(number, result.message)
```

**Read this line again**

```python
result = check(text)
```

The first value from `enumerate` is the line number. The second is the complete string, which may be empty. Call `check` once per iteration.

**Why don’t we skip the empty string before we number the lines?**

That would move every later line up by one. `enumerate` should visit the original sequence. If we decide to suppress successful messages later, we’ll make that decision after assigning each line its number.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson72.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson72.py
```

**Bash on Ubuntu**

```bash
python3 lesson72.py
```

![Editor and PowerShell mock-up for lesson72.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unclosed (
2 unexpected )
3 OK
4 OK
```

The first line ends with an opening still waiting. The second begins with an empty stack and finds a closing parenthesis. The blank third line is counted. That keeps the final expression on line 4 where we expect it.

## 5. Try a change

**Can we correct both lines and still leave the blank one where it is?**

1. Use `"(x)"` and `"()"` for the first two strings. Keep the third entry empty and the fourth unchanged.
2. Count all the strings, including the empty one. How many output lines should you get?
3. Save the change and repeat the run command.

![Each expression now closes its own groups.](practice.svg)

**Expected output after the change**

```plaintext
1 OK
2 OK
3 OK
4 OK
```

**Check your answer.** There are four output lines. Each says OK. The third tells us there was no bracket fault on an empty line. That’s useful when we want our line numbers to agree with an editor, especially after a blank line.

**One more check.** If the last row is numbered 3, check for the empty string `""` between the second and fourth expressions. An empty entry still has a position in the collection.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../071/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../073/lesson.md)
