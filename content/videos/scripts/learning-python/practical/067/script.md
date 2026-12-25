<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/067/script.md

PURPOSE:
  Demonstrate the Python exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 067 · Check pairs in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson67.py](lesson67.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson67.py
```

**Bash on Ubuntu**

```bash
python3 lesson67.py
```

## 0:00–0:30 · Compare before you remove

*At the Umicom office workstation, Islam points to @image1. For ([)] compare column 3 with the symbol on top.*

**Islam.** Could we use the stack to catch the crossed brackets that fooled the counter?

**Sammy.** Yes. We’ve already saved what we need to see next. Now we’ll read the actual closing character and compare it with the one on top. If they differ we’ll show both characters while we still have them.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.*

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**Islam.** But there is a closing parenthesis lower down. Why can’t I use that one?

**Sammy.** That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 1:19–2:33 · Check the next required symbol

**Islam.** Why keep the pop outside the second if?

**Sammy.** Look at both early returns. One handles a closing character with no opening. The other handles the wrong kind of closing character. If we reach `pop`, neither fault occurred, so the symbol on top has just found its match.

*Switch @image1 to the editor. Zoom to the line below. Membership in `pairs` tests for an opening. In the closing branch the final item of `needed` is the only legal match. The return inside the mismatch branch leaves the remaining text unread. Run the program and pause on the result.*

```python
if needed[-1] != ch:
```

![Editor and PowerShell mock-up for lesson67.py showing the initial result.](screen.svg)

```text
Expected ] got )
```

**Sammy.** The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 2:33–3:37 · Try the change

**Islam.** Can we use exactly the same program on the correctly nested expression?

**Sammy.** Change the two closing marks so the square bracket comes first. Stop at each closing mark. Compare it with the top, take off one match and check what remains.

*Pause for a prediction. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function. Save the file and run it again.*

![Both closing symbols match the top in turn.](practice.svg)

**Sammy.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

## Source for the recording

```python
def inspect_pairs(text):
    pairs = {"(": ")", "[": "]", "{": "}"}
    needed = []
    for ch in text:
        if ch in pairs:
            needed.append(pairs[ch])
        elif ch in ")]}":
            if not needed:
                return f"Unexpected {ch}"
            if needed[-1] != ch:
                return f"Expected {needed[-1]} got {ch}"
            needed.pop()
    return "Balanced" if not needed else f"Missing {needed[-1]}"


print(inspect_pairs("([)]"))
```

[Practise the example](lesson.md) · [Previous script](../066/script.md) · [Recording guide](../index.md) · [Next script](../068/script.md)
