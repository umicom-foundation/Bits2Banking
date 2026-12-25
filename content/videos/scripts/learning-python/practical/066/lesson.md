<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/066/lesson.md

PURPOSE:
  Teach the Python exercise “Predict which bracket must close next”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 066 · Predict which bracket must close next

[Video script](script.md) · [lesson66.py](lesson66.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If I’ve typed part of an expression, could the editor tell me which brackets are missing at the end?**

Read an opening parenthesis and you already know you’ll need a closing parenthesis. For each opening in a prefix, store the character that will eventually close it. We’ll work with prefixes that contain no closings yet.

## 1. Store the closing symbol you expect

Start with the prefix `a[(x`. A prefix is the part typed so far. Write a closing square bracket for the opening square bracket. Put a closing parenthesis above it for the opening parenthesis. Leave both letters alone.

![The pending square bracket sits below the round parenthesis. The next required character is a closing parenthesis.](trace.svg)

**Why are we writing the closing marks when the text only has openings?**

We’re saving what we’ll need later. Once the letters have gone past, we can read our answers straight off the stack. Look at the top and take that symbol off. Repeat until the stack is empty.

## 2. Match each opener with a closer

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson66.py` in your editor. Type the complete example below or save [lesson66.py](lesson66.py) in your practice folder.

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

**Read this line again**

```python
needed.append(pairs[ch])
```

Read the dictionary from left to right. An opening character is the key. Use `pairs[ch]` to look up its closing character and append that answer to the list.

**Is pairs a second stack?**

It’s a dictionary. Each opening is a key and the corresponding closing is its value. The dictionary stays the same throughout the loop. The list called `needed` grows each time we look up a closing character, then shrinks as we print them.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson66.py
```

**Bash on Ubuntu**

```bash
python3 lesson66.py
```

![Editor and PowerShell mock-up for lesson66.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Need )
Need ]
```

The program asks for a closing parenthesis first and a closing square bracket second. Append those two marks on paper and you’ll get `a[(x)]`. Follow each pair with your finger to check the order.

## 5. Try a change

**Will it still work if I put an opening brace before the other two?**

1. Set `prefix` to `"{[("`. Leave the loop alone.
2. Write the three closings from left to right in the order you would type them. Which one will come last?
3. Save the change and repeat the run command.

![The first group to open is the last one to close.](practice.svg)

**Expected output after the change**

```plaintext
Need )
Need ]
Need }
```

**Check your answer.** The closing parenthesis still comes first. The square bracket follows it. The brace was the first group to open so it’s the last one we finish. We’ve worked out the entire ending before adding it to the text.

**One more check.** Use prefixes with no closing marks for this exercise. The program only collects openings. Lesson 67 adds the step that takes completed pairs off the stack.

[Previous lesson](../065/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../067/lesson.md)
