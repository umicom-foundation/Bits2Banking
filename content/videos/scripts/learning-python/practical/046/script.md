<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/046/script.md

PURPOSE:
  Demonstrate the Python exercise “Keep a filename together”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 046 · Keep a filename together

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson46.py](lesson46.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson46.py changes "review copy.txt"
```

**Ubuntu Bash**

```bash
python3 lesson46.py changes "review copy.txt"
```

## 0:00–0:26 · Count what reaches the program

*At the office workstation, Adam points to @image1. Highlight the filename as one selection. Remove only the surrounding quotes on the second take.*

**Adam.** I typed the name exactly as it appears in the folder. Why does the program think I gave it too many things?

**Sammy.** Let’s count what arrived. We want two arguments. The first tells us which rows to show. The second is the name of the file. There’s a space between review and copy, and we want that space to stay in the name.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write `changes` on one line and `review copy.txt` on the next. Put straight double quotes around the filename when you type the command. Leave changes outside those quotes.*

![The quotation marks group review copy.txt into one argument. The mode is the other argument.](trace.svg)

**Sammy.** Watch what happens at the terminal. The quotes tell the shell which characters belong together. By the time the program prints the filename, we can see the space but the surrounding quotes have gone. That’s just what we wanted.

**Adam.** What if I put the whole thing inside one pair of quotes?

**Sammy.** Try that. You’d be handing the program one long argument. We want the first space to separate the mode from the filename and the second space to stay inside the filename.

## 1:07–2:13 · Unpack two arguments after a length check

**Adam.** Can I just write mode and path on the left and let Python sort it out?

**Sammy.** Unpacking into two names requires two values. If we pass three items, Python cannot assign all of them to those names. Checking the length first gives us a chance to display a helpful instruction and stop before the assignment. The two strings are kept in the order we typed them.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
mode, path = words
```

![Python editor and PowerShell mock-up with the expected result for lesson46.py](screen.svg)

```text
Mode changes
File review copy.txt
```

**Sammy.** The mode is changes. The file argument is review copy.txt, all in one piece. The program only displays these two values. You can practise before you’ve created any file.

## 2:13–3:09 · Try the change

**Adam.** If I leave out the quotes, will the program still find the filename?

**Sammy.** Repeat the run command without the two double quotes. Keep the space. Count the arguments again before pressing Enter.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `py -3.14 lesson46.py changes review copy.txt`. In Bash run `python3 lesson46.py changes review copy.txt`.

![Three arguments arrived where the program needs two.](practice.svg)

**Sammy.** Now we’ve supplied changes, review and copy.txt as three arguments. The program asks for a mode and file because its count is wrong. Put the quotes back and run once more. The two values reappear. When a filename looks right, check how many arguments actually arrived.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
import sys

words = sys.argv[1:]
if len(words) != 2:
    print("Need mode and file", file=sys.stderr)
    raise SystemExit(2)

mode, path = words
print("Mode", mode)
print("File", path)
```

[Practise this example](lesson.md) · [Previous script](../045/script.md) · [Recording guide](../index.md) · [Next script](../047/script.md)
