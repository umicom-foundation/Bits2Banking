<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/061/script.md

PURPOSE:
  Demonstrate the Python exercise “Locate brackets in an expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 061 · Locate brackets in an expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson61.py](lesson61.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson61.py
```

**Bash on Ubuntu**

```bash
python3 lesson61.py
```

## 0:00–0:30 · Find the column before you count the brackets

*At the Umicom office workstation, Islam points to @image1. Number every character, including the ones you skip.*

**Islam.** Sammy, when an editor says there’s a problem in column seven, where exactly am I supposed to look?

**Sammy.** Let’s take the expression on the screen. Put your finger under the letter a. That’s column one. Now move one place to the right. You’re on the opening square bracket. The editor counts every character, even the ones we aren’t interested in.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `a[i+(b)]` onto one line. Number the characters from 1 to 8. Mark the two square brackets and the two round parentheses. Leave the numbers above the letters and the plus sign in place.*

![Columns 2, 5, 7 and 8 contain the four bracket symbols.](trace.svg)

**Islam.** I’ve circled four symbols. Can I just number those from one to four?

**Sammy.** Try it. Your first bracket would be number one, but column one contains the letter a. We’d be sending someone to the wrong character. We need to keep the position in the original expression as we decide what to print.

## 1:19–2:33 · Scan the string

**Islam.** Where does the column number come from if I never add one?

**Sammy.** Read the call to `enumerate`. It gives us a number and a character on every pass. We asked it to start numbering at one. The membership check happens afterwards, so even a letter that fails the check has already used a column.

*Switch @image1 to the editor. Zoom to the line below. On the second pass `column` is 2 and `ch` is `"["`. The word `in` checks whether that character appears in `marks`. The indented `print` runs only when the check succeeds. Run the program and pause on the result.*

```python
for column, ch in enumerate(text, start=1):
```

![Editor and PowerShell mock-up for lesson61.py showing the initial result.](screen.svg)

```text
2 [
5 (
7 )
8 ]
```

**Sammy.** Read the first number as a column. The square brackets sit at 2 and 8. Between them, the parentheses sit at 5 and 7. The plus sign at 4 took up a position even though it didn’t get an output line.

## 2:33–3:37 · Try the change

**Islam.** If I change the text to sum followed by x in parentheses, where will the first bracket be?

**Sammy.** Count the three letters in sum and then move one more place. Before pressing Enter, point to the x and tell me which two columns you expect to see.

*Pause for a prediction. Change `a[i+(b)]` to `sum(x)`. Keep the six characters in `marks` as they are. Save the file and run it again.*

![The letters still count when you number the columns.](practice.svg)

**Sammy.** The opening is at 4 and the closing is at 6. If you got 3 and 5, you probably started counting at zero. That’s a useful index inside a program. It’s one less than the column we’re showing the reader.

## Source for the recording

```python
text = "a[i+(b)]"
marks = "()[]{}"
for column, ch in enumerate(text, start=1):
    if ch in marks:
        print(column, ch)
```

[Practise the example](lesson.md) · [Previous script](../060/script.md) · [Recording guide](../index.md) · [Next script](../062/script.md)
