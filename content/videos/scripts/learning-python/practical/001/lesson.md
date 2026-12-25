<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/001/lesson.md

PURPOSE:
Teach Save and run a first Python file with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · Save and run a first Python file

[Video script](script.md) · [Example file](lesson01.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where should I type the message, in the editor or in the terminal?**

Keep your program in the editor. Save it as a plain text file. The terminal is where you ask the Python interpreter to read that file and carry out its instructions. Today we only need one line.

## 1. Write a line

First, [set up your tools](../../../../../lessons/02-programming/learning-python/foundations/01-set-up-python.md) and reopen the terminal as shown there. [Read the parts of a Python program](../../../../../lessons/02-programming/learning-python/foundations/02-how-python-programs-work.md) before you type. Use a clean practice folder for these files.

Print is a built-in function. Type its name in lower case. The parentheses enclose what you want it to display. The matching quotation marks tell Python where the text begins and ends.

## 2. Save `lesson01.py`

Type this example in a plain text file, or save [the complete source](lesson01.py) under the same name. Save the file in your practice folder. Make sure its name ends in .py. Switch to a terminal open in the same folder. Leave the editor open beside it.

```python
print("Hello from Bits2Banking.")
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson01.py
```

**Ubuntu · Bash**

```bash
python3 lesson01.py
```

![Python editor and terminal mock-up for Save and run a first Python file](screen.svg)

## 4. Save the file

Run the command for your computer. Compare the two panes. The words appear in the terminal without the quotation marks. The prompt returns on a new line when the interpreter finishes.

![Write a line — print(...). Save the file — lesson01.py. Read the message — Hello from Bits2Banking.](trace.svg)

**Expected terminal output**

```text
Hello from Bits2Banking.
```

## 5. Read the message

If I edit one word, how do I see the new message?

**Check your result.** Change Hello to Welcome in the editor. Save it and run the same command again. Check that the new word appears on the latest output line.

**If you get stuck.** If you see three greater-than signs, you’re at Python’s interactive prompt. Type exit() and press Enter to return to your shell before running the file command.

**Related reading** · [Python course](../../../../../lessons/02-programming/learning-python/index.md)

[Set up Python](../../../../../lessons/02-programming/learning-python/foundations/01-set-up-python.md) · [All Python demonstrations](../index.md) · [Next lesson](../002/lesson.md)
