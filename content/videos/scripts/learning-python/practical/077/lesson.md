<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/077/lesson.md

PURPOSE:
  Teach the Python exercise “Read a postfix expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 077 · Read a postfix expression

[Video script](script.md) · [lesson77.py](lesson77.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, I can see ten and two. Why is the division sign after both numbers?
Write `10 2 / 4 +`. Underline `10` once. Draw a box round each remaining item. Read up to the slash, pause, then read the last two boxes.
-->

**What does `10 2 / 4 +` mean?**

In `10 / 2 + 4` the signs appear between numbers. We call this infix notation. In postfix notation each sign comes after the values it uses. Those values are its operands. A token is one item we read, such as `10` or `/`. For now, separate tokens with ordinary spaces.

## 1. Read the operators aloud

1. Put a line under the two values before `/`. Read them as ten divided by two.
2. Write 5 in place of `10 2 /`. The expression now reads `5 4 +`.
3. Add the last two values to get 9. In the first program we’ll only number the five original items. Save the answer for lesson 92.

![Ten occupies two columns but is the first token. The slash is the third token.](trace.svg)

**So I can work out the first part before I even see the plus sign?**

Yes. Ten divided by two gives five. Hold on to that five. The next number is four, and the plus sign tells you to add it to five. You have nine. Let’s see what information the program has to read first.

## 2. Split the text into tokens

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson77.py` in your editor. Type the complete example below or save [lesson77.py](lesson77.py) in your practice folder.

```python
text = "10 2 / 4 +"
tokens = text.split()
for number, token in enumerate(tokens, start=1):
    print(number, token)
```

**Read this line again**

```python
tokens = text.split()
```

`split()` gives you a list of strings. The first two items are `"10"` and `"2"`. Each pass of the loop assigns a number and one of those strings to the two names before `in`.

**Where does the number on the left come from?**

We’ve asked `enumerate` to count the items in our list, starting at one. On the first pass it gives us one and the text ten. The two names in the loop let us print the count separately from the text.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson77.py
```

**Bash on Ubuntu**

```bash
python3 lesson77.py
```

![Editor and PowerShell mock-up for lesson77.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 10
2 2
3 /
4 4
5 +
```

The left column counts the items. The right column shows exactly what the program read. Look at the first line. The computer has kept the one and the zero together. The last line tells us that the fifth item is a plus sign.

## 5. Try a change

**What if I leave three spaces between ten and two?**

1. Remove `4 +` from the end. In the remaining `10 2 /`, leave three spaces between `10` and `2`.
2. Count the words you can point to. Will the extra spaces get numbers?
3. Save the change and repeat the run command.

![The three spaces separate two numbers. They do not create empty tokens.](practice.svg)

**Expected output after the change**

```plaintext
1 10
2 2
3 /
```

**Check your answer.** You still get ten, two and the slash, numbered one to three. The program uses spaces to find the ends of the items. It hasn’t done the division yet. When we build the calculator, this shorter expression will give five.

**One more check.** Remove the space between ten and two. With `102 /` the first token becomes `102`. A missing space can change a number.

If Python reports `IndentationError`, indent the print call by four spaces.

[Previous lesson](../076/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../078/lesson.md)
