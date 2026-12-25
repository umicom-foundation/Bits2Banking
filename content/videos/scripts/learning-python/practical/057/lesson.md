<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/057/lesson.md

PURPOSE:
  Teach the Python exercise “Keep the summary out of the row count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 057 · Keep the summary out of the row count

[Video script](script.md) · [lesson57.py](lesson57.py) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which lines should I count as rows?**

A report from lesson 44 ends with a summary. The example file below holds the same results. The first four lines describe individual checks. The fifth gives the number of changes.

## 1. Locate the final line

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Open review.txt in your editor. Count the four lines from Check through Write. Put your cursor on the fifth line and read it without adding any line numbers to the file.

![Five lines split into four detail rows and one summary reading Changes 3.](trace.svg)

## 2. Read lines and select the last one

Stay in the same folder. Keep four spaces for each level of indentation. Save before running.

Create `lesson57.py` in your editor. Type the complete program or open [lesson57.py](lesson57.py).

**lesson57.py** · Complete example

```python
import sys

if len(sys.argv) != 2:
    print("Supply a filename", file=sys.stderr)
    raise SystemExit(2)
try:
    with open(sys.argv[1], encoding="utf-8") as source:
        lines = [line.removesuffix("\n") for line in source]
except (OSError, UnicodeError) as error:
    raise SystemExit(str(error))

if not lines:
    raise SystemExit("Missing summary")
print("Rows", len(lines) - 1)
print("Last", lines[-1])
```

**Find this line**

```python
print("Last", lines[-1])
```

A negative index counts from the end. `lines[-1]` reads the final entry. The earlier `if not lines` handles a file with no entries at all.

First we need to open the file named at the terminal. Keep the lines in order. Before looking at the last one, make sure there is one. We can then display the last line and subtract one from the length of the collection.

**Why use removesuffix when strip would also get rid of the newline?**

Strip would also remove ordinary spaces at the ends. We want to preserve those spaces so a later check can detect an extra one. Reading in text mode gives us the usual newline for this example. We remove that one ending and keep the rest of the line.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `lesson57.py`, `review.txt`. Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson57.py review.txt
```

**Ubuntu Bash**

```bash
python3 lesson57.py review.txt
```

![Python editor and PowerShell mock-up with the expected result for lesson57.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Rows 4
Last Changes 3
```

Rows four tells us how many earlier lines we found. Last Changes three shows exactly what the file claims. We haven’t checked the arithmetic or even proved that the last line is a correct summary. That’s the next step.

## 5. Try a change

**What would a report with no names look like?**

Create a second file called `empty.txt`. Give it a single line containing the word Changes, a space and the digit zero. Run the same program with that filename. Keep the original file for comparison.

Save `empty.txt` with exactly one line, `Changes 0`.

In PowerShell run `py -3.14 lesson57.py empty.txt`. In Bash run `python3 lesson57.py empty.txt`.

**Check your answer.** You get Rows zero and Last Changes zero. That one line gives us a possible summary. A completely empty file would have no line to inspect and this program would report Missing summary. Those are different inputs.

![One summary and zero detail rows make a one-line file.](practice.svg)

**If you get stuck.** The index minus one means the final item. Check for an empty list first. Keep the print calls outside the file block.

Check that a collection contains something before asking for its last item.

[Previous lesson](../056/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../058/lesson.md)
