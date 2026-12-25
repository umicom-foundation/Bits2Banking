<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/046/lesson.md

PURPOSE:
  Teach the Python exercise “Keep a filename together”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 046 · Keep a filename together

[Video script](script.md) · [lesson46.py](lesson46.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I pass a filename that contains a space?**

Suppose you saved a copy of your report as `review copy.txt`. The space is part of the filename. Your shell, the program that reads the command you type, needs to know where the filename begins and ends.

## 1. Count what reaches the program

Write `changes` on one line and `review copy.txt` on the next. Put straight double quotes around the filename when you type the command. Leave changes outside those quotes.

![The quotation marks group review copy.txt into one argument. The mode is the other argument.](trace.svg)

## 2. Unpack two arguments after a length check

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson46.py` in your editor. Type the complete program or open [lesson46.py](lesson46.py).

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

**Find this line**

```python
mode, path = words
```

The comma on the left assigns one value to each name. The first item goes to `mode`. The entire second item goes to `path`, including the space.

Watch what happens at the terminal. The quotes tell the shell which characters belong together. By the time the program prints the filename, we can see the space but the surrounding quotes have gone. That’s just what we wanted.

**Can I just write mode and path on the left and let Python sort it out?**

Unpacking into two names requires two values. If we pass three items, Python cannot assign all of them to those names. Checking the length first gives us a chance to display a helpful instruction and stop before the assignment. The two strings are kept in the order we typed them.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson46.py changes "review copy.txt"
```

**Ubuntu Bash**

```bash
python3 lesson46.py changes "review copy.txt"
```

![Python editor and PowerShell mock-up with the expected result for lesson46.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Mode changes
File review copy.txt
```

The mode is changes. The file argument is review copy.txt, all in one piece. The program only displays these two values. You can practise before you’ve created any file.

## 5. Try a change

**If I leave out the quotes, will the program still find the filename?**

Repeat the run command without the two double quotes. Keep the space. Count the arguments again before pressing Enter.

In PowerShell run `py -3.14 lesson46.py changes review copy.txt`. In Bash run `python3 lesson46.py changes review copy.txt`.

**Check your answer.** Now we’ve supplied changes, review and copy.txt as three arguments. The program asks for a mode and file because its count is wrong. Put the quotes back and run once more. The two values reappear.

![Three arguments arrived where the program needs two.](practice.svg)

**If you get stuck.** Use straight quotation marks around the whole filename. Keep `changes` outside the quotes.

When a filename looks right, check how many arguments actually arrived.

[Previous lesson](../045/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../047/lesson.md)
