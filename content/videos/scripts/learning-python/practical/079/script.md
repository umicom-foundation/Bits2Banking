<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/079/script.md

PURPOSE:
  Demonstrate the Python exercise “Build a number from its digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 079 · Build a number from its digits

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson79.py](lesson79.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson79.py
```

**Bash on Ubuntu**

```bash
python3 lesson79.py
```

## 0:00–0:30 · Follow the place value of each digit

*At the Umicom office workstation, Sara points to @image1. Multiply the running value by ten before adding the next digit.*

**Sara.** Sammy, if the next digit is zero, why does our answer change?

**Sammy.** Write a one, then put a zero immediately to its right. You’ve moved the one into the tens column. Adding zero to one would still give one. We need to account for that change of position before adding the new digit.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Start with a running value of zero. Read `104` from the left. Multiply the running value by ten, add the digit and write down the new value. Repeat for each digit.*

![Reading 1, then 0, then 4 gives 1, 10 and 104.](trace.svg)

**Sara.** When I reach four, do I multiply the one or the ten?

**Sammy.** Use the whole value you’ve built so far. You’ve already read one and zero, so you have ten. Multiply ten by ten and then add four. Follow the middle columns of the table to see where the hundred comes from.

## 1:19–2:33 · Convert a decimal string

**Sara.** Could we pass the whole string to `int` in one go?

**Sammy.** Yes. Try that with the same text once you’ve finished. Here I want to see the number change as I type each digit. Converting a single character inside the loop lets us stop after the zero and inspect the tens place.

*Switch @image1 to the editor. Zoom to the line below. The guard runs before `int(ch)`. An invalid digit prints a message and `break` ends the loop. For a valid digit the assignment uses the previous value, then the formatted string displays the new one. Run the program and pause on the result.*

```python
value = value * 10 + int(ch)
```

![Editor and PowerShell mock-up for lesson79.py showing the initial result.](screen.svg)

```text
1 -> 1
0 -> 10
4 -> 104
```

**Sammy.** Read each line from left to right. The character on the left has just arrived. The number on the right is the value of everything read so far. The middle line is the important one. It shows zero taking one to ten.

## 2:33–3:37 · Try the change

**Sara.** Will the program keep two zeros in front of a seven?

**Sammy.** Put the zeros in the text and watch both sides of the arrow. The left side shows what you typed. On the right we’ll see how much each step contributes to the value.

*Pause for a prediction. Change `"104"` to `"007"` and leave the quotation marks in place. Save the file and run it again.*

![The original spelling has three digits. Its value is seven.](practice.svg)

**Sammy.** The first two steps leave the value at zero. Seven then takes it to seven. We can still see the original three characters in the trace. If you need to preserve how the input looked, keep the original text as well.

## Source for the recording

```python
token = "104"
if not 1 <= len(token) <= 4:
    print("Use 1 to 4 digits")
else:
    value = 0
    for ch in token:
        if not "0" <= ch <= "9":
            print("Invalid digit")
            break
        value = value * 10 + int(ch)
        print(f"{ch} -> {value}")
```

[Practise the example](lesson.md) · [Previous script](../078/script.md) · [Recording guide](../index.md) · [Next script](../080/script.md)
