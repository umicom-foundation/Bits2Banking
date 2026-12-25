<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/100/script.md

PURPOSE:
  Demonstrate the Python exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 100 · Find the unmatched parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson100.py](lesson100.py). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson100.py
```

**Ubuntu Bash**

```bash
python3 lesson100.py
```

## 0:00–0:33 · Store the column of every opening parenthesis

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, which opening parenthesis is still waiting in `2*((3+5)`?

**Sammy.** Have a look at these two opening marks. If all I tell you is that we’ve got one too many, you still have to search the line yourself. Let’s use the bracket checker we built earlier and have it tell us which column to look at.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4. Read the remaining position. The opening in column 3 has no partner.*

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**Adam.** The two openings sit side by side. How do we know which one the closing mark belongs to?

**Sammy.** Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson100.py. Highlight the following line.*

```python
openings.append(column)
```

**Adam.** Does `enumerate` count the characters we ignore?

**Sammy.** Yes. It gives us a column and a character before either condition runs. The two and the star already occupy columns one and two. By the time we find our first opening, the number we receive is three.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson100.py and the first result.](screen.svg)

```text
Open at 3
```

**Sammy.** The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 2:32–3:24 · Try the change

**Adam.** Where should I put a second closing parenthesis?

**Sammy.** Let’s try it. Which opening does the new final character match?

*On @image1, make one change. Append a closing parenthesis inside the quotes. Use `2*((3+5))`. Save the change and run the command again.*

![The second closing parenthesis pairs with column 3.](practice.svg)

```plaintext
Matched
```

**Sammy.** For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../099/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../101/script.md)
