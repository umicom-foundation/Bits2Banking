<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/062/script.md

PURPOSE:
  Demonstrate the Python exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 062 · Catch an early closing parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson62.py](lesson62.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson62.py
```

**Bash on Ubuntu**

```bash
python3 lesson62.py
```

## 0:00–0:30 · Check what is open at this moment

*At the Umicom office workstation, Adam points to @image1. Test for zero before subtracting.*

**Adam.** Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?

**Sammy.** Look at the order. Cover the second character with your hand. We’ve just read a closing parenthesis. Which earlier opening does it belong to? There isn’t one. Counting the two types at the end would hide the mistake we’ve already found.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.*

![The first character closes a group that has never opened.](trace.svg)

**Adam.** Couldn’t we go down to minus one and let the next character bring us back up?

**Sammy.** We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 1:19–2:33 · Guard the subtraction

**Adam.** Why does the error appear on screen when the function only returns a string?

**Sammy.** Follow the call at the bottom. `describe` stops at the first impossible closing parenthesis and gives a string back to `print`. Keeping that decision in the function means we can check its answer separately from how we display it.

*Switch @image1 to the editor. Zoom to the line below. The function takes the expression as its argument. Look for the two returns. The indented one reports a problem immediately. The final one runs only when the loop finishes. Run the program and pause on the result.*

```python
if depth == 0:
```

![Editor and PowerShell mock-up for lesson62.py showing the initial result.](screen.svg)

```text
Unexpected ) at 1
```

**Sammy.** The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 2:33–3:37 · Try the change

**Adam.** So if I swap the two characters, what happens to the number in the box?

**Sammy.** Start again from zero. Look at the opening, increase the count and only then read the closing parenthesis. Say the numbers aloud as you move across.

*Pause for a prediction. Reverse the two characters in `")("` to make `"()"`. Save the file and run it again.*

![A closing parenthesis can now use the opening one.](practice.svg)

**Sammy.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

## Source for the recording

```python
def describe(text):
    depth = 0
    for column, ch in enumerate(text, start=1):
        if ch == "(":
            depth += 1
        if ch == ")":
            if depth == 0:
                return f"Unexpected ) at {column}"
            depth -= 1
    return "Balanced" if depth == 0 else f"Open {depth}"


print(describe(")("))
```

[Practise the example](lesson.md) · [Previous script](../061/script.md) · [Recording guide](../index.md) · [Next script](../063/script.md)
