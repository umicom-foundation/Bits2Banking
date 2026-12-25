<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/002/script.md

PURPOSE:
Record Give an integer a name with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 002 · Give an integer a name

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson02.py](lesson02.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson02.py
```

**Ubuntu Bash**

```bash
python3 lesson02.py
```

## 0:00–0:26 · Create an integer

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Can Python tell the difference between three as a number and three as part of a message?

**Sammy.** Write the digits without quotes to create an integer. The words in quotes are a string. The print function can display both in a single call.

## 0:26–1:02 · Read the example

*Zoom to lesson02.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Give an integer a name](screen.svg)

```python
pending = 3
print("Pending checks:", pending)
```

**Sammy.** Start on the right of the equals sign. Python creates the integer value three and the assignment binds the name pending to that value.

**Adam.** I didn’t have to put a space after the colon in the message.

**Sammy.** Print takes two arguments here. The comma between the string and the name separates them. By default print puts a space between the displayed items.

## 1:02–1:43 · Bind a name

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Create an integer — 3. Bind a name — pending. Print two items — Pending checks: 3](trace.svg)

*Pointer order* · `3 → pending → Pending checks: 3`

**Sammy.** The terminal shows the label and the integer on one line. A matching appearance can hide a difference in type, so let’s check the value directly.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Pending checks: 3
```

## 1:43–2:18 · Print two items

**Adam.** How can I see the difference if I change the number to a quoted three?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Add print(type(pending)) on a new line. With the original number you’ll see int in the type description. With the quoted version you’ll see str.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../003/script.md)
