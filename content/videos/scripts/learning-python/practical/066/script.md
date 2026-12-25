<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/066/script.md

PURPOSE:
  Demonstrate the Python exercise “Predict which bracket must close next”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 066 · Predict which bracket must close next

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson66.py](lesson66.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson66.py
```

**Bash on Ubuntu**

```bash
python3 lesson66.py
```

## 0:00–0:30 · Store the closing symbol you expect

*At the Umicom office workstation, Sara points to @image1. Read the prefix a[(x. Store the closing symbols.*

**Sara.** If I’ve typed part of an expression, could the editor tell me which brackets are missing at the end?

**Sammy.** For this first version let’s stop typing before we’ve closed anything. Look at the square bracket in our example. When we see it, we already know which mark will have to close it. We can save that closing mark on the stack.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Start with the prefix `a[(x`. A prefix is the part typed so far. Write a closing square bracket for the opening square bracket. Put a closing parenthesis above it for the opening parenthesis. Leave both letters alone.*

![The pending square bracket sits below the round parenthesis. The next required character is a closing parenthesis.](trace.svg)

**Sara.** Why are we writing the closing marks when the text only has openings?

**Sammy.** We’re saving what we’ll need later. Once the letters have gone past, we can read our answers straight off the stack. Look at the top and take that symbol off. Repeat until the stack is empty.

## 1:19–2:33 · Match each opener with a closer

**Sara.** Is pairs a second stack?

**Sammy.** It’s a dictionary. Each opening is a key and the corresponding closing is its value. The dictionary stays the same throughout the loop. The list called `needed` grows each time we look up a closing character, then shrinks as we print them.

*Switch @image1 to the editor. Zoom to the line below. Read the dictionary from left to right. An opening character is the key. Use `pairs[ch]` to look up its closing character and append that answer to the list. Run the program and pause on the result.*

```python
needed.append(pairs[ch])
```

![Editor and PowerShell mock-up for lesson66.py showing the initial result.](screen.svg)

```text
Need )
Need ]
```

**Sammy.** The program asks for a closing parenthesis first and a closing square bracket second. Append those two marks on paper and you’ll get `a[(x)]`. Follow each pair with your finger to check the order.

## 2:33–3:37 · Try the change

**Sara.** Will it still work if I put an opening brace before the other two?

**Sammy.** Use three openings. Put a brace first, then a square bracket, then a round parenthesis. Draw the three closing marks in the order they go on the stack. Now read from the top.

*Pause for a prediction. Set `prefix` to `"{[("`. Leave the loop alone. Save the file and run it again.*

![The first group to open is the last one to close.](practice.svg)

**Sammy.** The closing parenthesis still comes first. The square bracket follows it. The brace was the first group to open so it’s the last one we finish. We’ve worked out the entire ending before adding it to the text.

## Source for the recording

```python
prefix = "a[(x"
pairs = {"(": ")", "[": "]", "{": "}"}
needed = []
for ch in prefix:
    if ch in pairs:
        needed.append(pairs[ch])
while needed:
    print("Need", needed.pop())
```

[Practise the example](lesson.md) · [Previous script](../065/script.md) · [Recording guide](../index.md) · [Next script](../067/script.md)
