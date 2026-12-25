<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/023/lesson.md

PURPOSE:
Teach Reading a text file inside a with block with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Number lines while the file is open

[Recording script](script.md) · [Source file](lesson23.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can the editor show all four results when the program cannot even find the file?**

An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 1. Read a small file in order

When you have saved the file in step 2, find checks.txt in the terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file.

![Match the file contents to the printed lines](trace.svg)

**Reading a text file inside a with block**

The with statement opens the file and makes it available as source. Iterating over source yields one line at a time. Enumerate supplies the line number starting at one.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Save [checks.txt](checks.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL
SKIP
PASS
```

Before running, use `Get-ChildItem` in PowerShell or `ls` in Bash. Find the source and checks.txt in the same folder. A file named checks.txt.txt needs its extra extension corrected.

Create `lesson23.py` in your editor.

```python
try:
    with open("checks.txt", encoding="utf-8") as source:
        for number, line in enumerate(source, start=1):
            print(number, line.removesuffix("\n"))
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Cannot read checks.txt: {error}")
```

**Will `print` leave an extra gap between the lines?**

A line read from the file can already end in `\n`. `print` would add another newline of its own. `line.removesuffix("\n")` removes one ending when present and leaves a final line without an ending alone. The `with` block closes the file even if an exception interrupts reading.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson23.py
```

**Ubuntu Bash**

```bash
python3 lesson23.py
```

![Python editor and PowerShell mock-up for `lesson23.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 5. Try one change

On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

**In your editor** · In the editor, switch off the option to insert a final newline for the first change if necessary. For the second, press Enter once at the end of the FAIL line. Keep the program unchanged.

**Check your answer.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position.

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

**If you get stuck.** Open the file with the stated encoding and keep the loop inside the with block. Using a closed file raises an error.

In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

**Further practice** · [JSON files and error boundaries](../../../../../lessons/02-programming/learning-python/02-json-files-and-error-boundaries.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../022/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../024/lesson.md)
