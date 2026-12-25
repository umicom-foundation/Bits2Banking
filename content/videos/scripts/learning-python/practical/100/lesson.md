<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/100/lesson.md

PURPOSE:
  Teach the Python exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 100 · Find the unmatched parenthesis

[Video script](script.md) · [lesson100.py](lesson100.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which opening parenthesis is still waiting in `2*((3+5)`?**

Counting the openings and closings tells us there is a mismatch. Storing the column of each opening tells us where to look. This check looks at parentheses alone. It won’t catch a missing operator.

## 1. Store the column of every opening parenthesis

1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions.
2. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4.
3. Read the remaining position. The opening in column 3 has no partner.

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**The two openings sit side by side. How do we know which one the closing mark belongs to?**

Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 2. Prepare the Python example

Follow the [Python setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use Python 3.14. Indent each new block by four spaces.

Create `lesson100.py` in the practice folder. Type the example below or save [lesson100.py](lesson100.py) and open it in your editor.

**lesson100.py**

```python
text = "2*((3+5)"
openings = []
for column, ch in enumerate(text, start=1):
    if ch == "(":
        openings.append(column)
    if ch == ")":
        if not openings:
            print("Extra close at", column)
            break
        openings.pop()
else:
    if openings:
        print("Open at", openings[-1])
    else:
        print("Matched")
```

**Read this line again**

```python
openings.append(column)
```

**Does `enumerate` count the characters we ignore?**

Yes. It gives us a column and a character before either condition runs. The two and the star already occupy columns one and two. By the time we find our first opening, the number we receive is three.

## 3. Run the program

Save the file. Run the command for your system at the shell prompt. If you see `>>>`, type `exit()` first.

**Windows PowerShell**

```powershell
py -3.14 lesson100.py
```

**Ubuntu Bash**

```bash
python3 lesson100.py
```

![Editor and PowerShell mock-up showing lesson100.py and the first result.](screen.svg)

## 4. Read the result

```text
Open at 3
```

The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 5. Try a change

**Where should I put a second closing parenthesis?**

1. Append a closing parenthesis inside the quotes. Use `2*((3+5))`.
2. Which opening does the new final character match?
3. Save the change and run the command again.

![The second closing parenthesis pairs with column 3.](practice.svg)

**Expected output after the change**

```plaintext
Matched
```

For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

**One more check.** Try `2*(3+5))`. After the first pair closes, one more closing mark appears. Expect `Extra close at 8`.

[Previous lesson](../099/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../101/lesson.md)
