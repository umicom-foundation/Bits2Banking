<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/067/lesson.md

PURPOSE:
  Teach the Python exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 067 · Check pairs in the right order

[Video script](script.md) · [lesson67.py](lesson67.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Could we use the stack to catch the crossed brackets that fooled the counter?**

A match requires the right kind of closing character in the right position. Examine the top first. Remove it only when it matches the current character.

## 1. Compare before you remove

Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**But there is a closing parenthesis lower down. Why can’t I use that one?**

That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 2. Check the next required symbol

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson67.py` in your editor. Type the complete example below or save [lesson67.py](lesson67.py) in your practice folder.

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

**Read this line again**

```python
if needed[-1] != ch:
```

Membership in `pairs` tests for an opening. In the closing branch the final item of `needed` is the only legal match. The return inside the mismatch branch leaves the remaining text unread.

**Why keep the pop outside the second if?**

Look at both early returns. One handles a closing character with no opening. The other handles the wrong kind of closing character. If we reach `pop`, neither fault occurred, so the symbol on top has just found its match.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson67.py
```

**Bash on Ubuntu**

```bash
python3 lesson67.py
```

![Editor and PowerShell mock-up for lesson67.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Expected ] got )
```

The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 5. Try a change

**Can we use exactly the same program on the correctly nested expression?**

1. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function.
2. After the square brackets close, which character remains on the stack? What will be left at the end?
3. Save the change and repeat the run command.

![Both closing symbols match the top in turn.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

**One more check.** Try `]` for `Unexpected ]` and then `[` for `Missing ]`. One fault is visible immediately. The other can only be confirmed at the end of the text.

[Previous lesson](../066/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../068/lesson.md)
