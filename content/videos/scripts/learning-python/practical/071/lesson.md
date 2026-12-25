<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/071/lesson.md

PURPOSE:
  Teach the Python exercise “Point to a fault with a caret”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 071 · Point to a fault with a caret

[Video script](script.md) · [lesson71.py](lesson71.py) · [brackets.py](../069/brackets.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The error says column five. Could we put a little arrow under the character instead of counting across every time?**

A diagnostic is a message that helps you find a problem. This time it will include the original expression and a marker under the reported character.

## 1. Turn a column number into a marker

Write `a[(i])` on squared paper or in a fixed-width editor. Number the characters from 1. In the row underneath, leave one space under each of the first four characters. Put `^` directly below the square bracket at column 5.

![In a[(i]) the closing square bracket is in column 5. A closing parenthesis was expected there.](trace.svg)

**Why am I only typing four spaces if the column is five?**

Put the caret in column one. You haven’t typed a single space. Each space moves it one place to the right. Four spaces take it to column five. That’s why the program subtracts one after it knows there’s an error.

## 2. Print a marker under the expression

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Use [brackets.py](../069/brackets.py) from [lesson 69](../069/lesson.md). Keep it beside [lesson71.py](lesson71.py) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```python
from brackets import check

text = "a[(i])"
result = check(text)
print(text)
if result.column != 0:
    spaces = " " * (result.column - 1)
    print(spaces + "^ " + result.message)
else:
    print("OK")
```

**Read this line again**

```python
spaces = " " * (result.column - 1)
```

Multiplying the one-space string by 4 gives four spaces. Joining those spaces directly to the caret avoids adding another separator.

**Why are the parentheses around column minus one important?**

We want one fewer space than the column number. The parentheses calculate that number first. Without them, multiplication would build a string and then Python would try to subtract a number from it. That operation isn’t defined for a string.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.py` and `lesson71.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson71.py
```

**Bash on Ubuntu**

```bash
python3 lesson71.py
```

![Editor and PowerShell mock-up for lesson71.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
a[(i])
    ^ expected ) got ]
```

The square bracket under the caret came too soon. The parenthesis at column 3 was the last group to open, so its closing parenthesis has to come first. Read the words after the caret to confirm the expected character.

## 5. Try a change

**Where would you put the caret if I simply forgot to close the square bracket?**

1. Replace the string `a[(i])` with `a[(i)`. Keep the final round parenthesis.
2. Trace the pair of parentheses to the end. Which opening is still on the stack? Count the spaces before its column.
3. Save the change and repeat the run command.

![For an unfinished pair, the caret points back to the opening.](practice.svg)

**Expected output after the change**

```plaintext
a[(i)
 ^ unclosed [
```

**Check your answer.** The caret moves to column 2, under the opening square bracket. We used the same formatting rule both times. What changed was the position supplied by the checker.

**One more check.** Use plain ASCII characters and spaces in a fixed-width font. Tabs and wide characters can occupy more than one screen cell. With `a[(i)]` the program should print `OK` on the second line.

If Python reports `ModuleNotFoundError`, check the spelling of `brackets.py` and save it beside the program.

[Previous lesson](../070/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../072/lesson.md)
