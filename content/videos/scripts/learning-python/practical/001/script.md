<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/001/script.md

PURPOSE:
Record Save and run a first Python file with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 001 · Save and run a first Python file

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson01.py](lesson01.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson01.py
```

**Ubuntu Bash**

```bash
python3 lesson01.py
```

## 0:00–0:26 · Write a line

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Where should I type the message, in the editor or in the terminal?

**Sammy.** Keep your program in the editor. Save it as a plain text file. The terminal is where you ask the Python interpreter to read that file and carry out its instructions. Today we only need one line.

## 0:26–1:02 · Read the example

*Zoom to lesson01.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Save and run a first Python file](screen.svg)

```python
print("Hello from Bits2Banking.")
```

**Sammy.** Print is a built-in function. Type its name in lower case. The parentheses enclose what you want it to display. The matching quotation marks tell Python where the text begins and ends.

**Islam.** So I’ll keep the command out of the file itself.

**Sammy.** Save the file in your practice folder. Make sure its name ends in .py. Switch to a terminal open in the same folder. Leave the editor open beside it.

## 1:02–1:43 · Save the file

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Write a line — print(...). Save the file — lesson01.py. Read the message — Hello from Bits2Banking.](trace.svg)

*Pointer order* · `print(...) → lesson01.py → Hello from Bits2Banking.`

**Sammy.** Run the command for your computer. Compare the two panes. The words appear in the terminal without the quotation marks. The prompt returns on a new line when the interpreter finishes.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Hello from Bits2Banking.
```

## 1:43–2:18 · Read the message

**Islam.** If I edit one word, how do I see the new message?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Change Hello to Welcome in the editor. Save it and run the same command again. Check that the new word appears on the latest output line.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../002/script.md)
