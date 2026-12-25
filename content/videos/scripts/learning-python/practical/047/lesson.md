<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/047/lesson.md

PURPOSE:
  Teach the Python exercise “Check the requested view”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 047 · Check the requested view

[Video script](script.md) · [lesson47.py](lesson47.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a typing mistake decide which rows I see?**

A mode tells the program which rows to display. We’ll use `all` to see every row and `changes` to leave out unchanged rows. A misspelt request should be easy to spot before a file is opened.

## 1. List the words you accept

Write the two accepted words in lowercase. Underneath them write change. For each word ask two questions. Does it match all? Does it match changes?

![The word change fails both comparisons and leads to Unknown mode.](trace.svg)

## 2. Test membership in a tuple

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson47.py` in your editor. Type the complete program or open [lesson47.py](lesson47.py).

```python
import sys

if len(sys.argv) != 2:
    print("Choose all or changes", file=sys.stderr)
    raise SystemExit(2)

mode = sys.argv[1]
if mode not in ("all", "changes"):
    print("Unknown mode", file=sys.stderr)
    raise SystemExit(2)
print("Selected", mode)
```

**Find this line**

```python
if mode not in ("all", "changes"):
```

`("all", "changes")` is a tuple of accepted strings. The membership check compares the complete word with each choice. Even a single missing letter matters.

We’ll check the argument count first. If we have exactly one word, compare it with both choices. The only time we should report an unknown mode is when it matches neither of them. Try tracing that decision with all first.

**What does the comma between the two quoted words do?**

We’ve made a tuple containing the two choices. The membership check compares the argument with complete entries. The word change is only part of changes, so it isn’t accepted. Putting both choices inside one long string would ask a different question about pieces of text.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson47.py changes
```

**Ubuntu Bash**

```bash
python3 lesson47.py changes
```

![Python editor and PowerShell mock-up with the expected result for lesson47.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Selected changes
```

The original run selects changes. It has passed the spelling check. A successful choice tells us which view was requested. We haven’t filtered the report yet.

## 5. Try a change

**Which test catches the missing s?**

Run it with change, then with all and finally with no mode. Keep the source file untouched and compare the three messages.

1. Run `py -3.14 lesson47.py change` in PowerShell or `python3 lesson47.py change` in Bash. Look for `Unknown mode`.
2. Run `py -3.14 lesson47.py all` in PowerShell or `python3 lesson47.py all` in Bash. Expect `Selected all`.
3. Run `py -3.14 lesson47.py` in PowerShell or `python3 lesson47.py` in Bash. With no argument, the program prints `Choose all or changes`.

**Check your answer.** The word `change` fails the spelling check. The program accepts `all`. Without a mode, it stops earlier because there’s no word to inspect. The two error messages help us decide whether to supply a missing argument or correct an existing one.

![One missing letter changes the command.](practice.svg)

**If you get stuck.** Check the argument count before reading position one. A run without an extra word has only the script at position zero.

Try reading an error from the end of a command back to the point where the program made that decision.

[Previous lesson](../046/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../048/lesson.md)
