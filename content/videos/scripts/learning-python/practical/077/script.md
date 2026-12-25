<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/077/script.md

PURPOSE:
  Demonstrate the Python exercise “Read a postfix expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 077 · Read a postfix expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson77.py](lesson77.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson77.py
```

**Bash on Ubuntu**

```bash
python3 lesson77.py
```

## 0:00–0:30 · Read the operators aloud

*At the Umicom office workstation, Islam points to @image1. Follow the five tokens from left to right.*

**Islam.** Sammy, I can see ten and two. Why is the division sign after both numbers?

**Sammy.** Write ten divided by two the way you usually would. Now move the division sign to the end. Read it aloud as “take ten, take two, divide”. We’ve just written the same calculation in postfix order. Let’s see where the four comes in.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `10 2 / 4 +`. Underline `10` once. Draw a box round each remaining item. Read up to the slash, pause, then read the last two boxes.*

![Ten occupies two columns but is the first token. The slash is the third token.](trace.svg)

**Islam.** So I can work out the first part before I even see the plus sign?

**Sammy.** Yes. Ten divided by two gives five. Hold on to that five. The next number is four, and the plus sign tells you to add it to five. You have nine. Let’s see what information the program has to read first.

## 1:19–2:33 · Split the text into tokens

**Islam.** Where does the number on the left come from?

**Sammy.** We’ve asked `enumerate` to count the items in our list, starting at one. On the first pass it gives us one and the text ten. The two names in the loop let us print the count separately from the text.

*Switch @image1 to the editor. Zoom to the line below. `split()` gives you a list of strings. The first two items are `"10"` and `"2"`. Each pass of the loop assigns a number and one of those strings to the two names before `in`. Run the program and pause on the result.*

```python
tokens = text.split()
```

![Editor and PowerShell mock-up for lesson77.py showing the initial result.](screen.svg)

```text
1 10
2 2
3 /
4 4
5 +
```

**Sammy.** The left column counts the items. The right column shows exactly what the program read. Look at the first line. The computer has kept the one and the zero together. The last line tells us that the fifth item is a plus sign.

## 2:33–3:37 · Try the change

**Islam.** What if I leave three spaces between ten and two?

**Sammy.** Let’s take the last two items off the end and spread the first two numbers apart. Make your own list of the items you can see before we run it again.

*Pause for a prediction. Remove `4 +` from the end. In the remaining `10 2 /`, leave three spaces between `10` and `2`. Save the file and run it again.*

![The three spaces separate two numbers. They do not create empty tokens.](practice.svg)

**Sammy.** You still get ten, two and the slash, numbered one to three. The program uses spaces to find the ends of the items. It hasn’t done the division yet. When we build the calculator, this shorter expression will give five.

## Source for the recording

```python
text = "10 2 / 4 +"
tokens = text.split()
for number, token in enumerate(tokens, start=1):
    print(number, token)
```

[Practise the example](lesson.md) · [Previous script](../076/script.md) · [Recording guide](../index.md) · [Next script](../078/script.md)
