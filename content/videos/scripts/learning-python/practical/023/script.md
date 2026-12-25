<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/023/script.md

PURPOSE:
Present Reading a text file inside a with block with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 023 · Number lines while the file is open

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [checks.txt](checks.txt) beside the source. Open [the lesson](lesson.md) and [lesson23.py](lesson23.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson23.py
```

**Ubuntu Bash**

```bash
python3 lesson23.py
```

## 0:00–0:25 · Which file will the program open?

*Show the folder in the terminal, then open checks.txt in the editor. Use @image1 for the screen.*

**Adam.** Why can the editor show all four results when the program cannot even find the file?

**Sammy.** An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the folder and the plain text file. Keep its first line aligned with the first numbered line in the terminal.*

![Match the file contents to the printed lines](trace.svg)

**Sammy.** Locate checks.txt in the current terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file. The with statement opens the file and makes it available as source. Iterating over source yields one line at a time. Enumerate supplies the line number starting at one.

## 1:04–2:10 · Read a small file in order

**Adam.** Print already adds a newline. Will it leave an extra gap between results?

**Sammy.** Each incoming line can include its own newline. Remove that one suffix before printing. The with block closes the file on exit, even when a read raises an exception.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
for number, line in enumerate(source, start=1):
```

![Python editor and PowerShell mock-up for `lesson23.py`](screen.svg)

```python
try:
    with open("checks.txt", encoding="utf-8") as source:
        for number, line in enumerate(source, start=1):
            print(number, line.removesuffix("\n"))
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Cannot read checks.txt: {error}")
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

**Sammy.** The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 2:10–3:10 · Change one input

**Adam.** If I remove the very last line ending, will I lose the fourth result?

**Sammy.** On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position. In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

*Switch @image1 to the folder and terminal view from the original run. Point out where the file opens.*

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../024/script.md)
