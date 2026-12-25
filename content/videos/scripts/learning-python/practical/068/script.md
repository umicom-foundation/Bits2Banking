<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/068/script.md

PURPOSE:
  Demonstrate the Python exercise “Keep the column with the symbol”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 068 · Keep the column with the symbol

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson68.py](lesson68.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson68.py
```

**Bash on Ubuntu**

```bash
python3 lesson68.py
```

## 0:00–0:30 · Save the position when you see the opening

*At the Umicom office workstation, Adam points to @image1. An opening and its position move together.*

**Adam.** I know I’ve left a bracket open. Can you show me where I opened it?

**Sammy.** That’s a useful question when the line gets longer. We knew the position when we first read that opening. Let’s keep it. We’ll put the symbol and its column together and push the pair as one item.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `f(a[i` and number all five characters. Put the parenthesis and 2 together on one line. Above it, put the square bracket and 4 together. Each line represents one opening on the stack.*

![In f(a[i the square bracket in column 4 sits above the parenthesis in column 2.](trace.svg)

**Adam.** If the square bracket was the second thing we saved, why does it say four?

**Sammy.** Count the characters in the original expression. The f takes column one, the parenthesis takes two and the letter a takes three. The square bracket is in column four. Its position in our stack is a different number.

## 1:19–2:33 · Store two fields together

**Adam.** What does frozen mean above the Opening class?

**Sammy.** The data class gives us a way to keep the two fields together. With `frozen=True`, ordinary assignment can’t change either field after we create that opening. We can still change the list by adding and removing whole items.

*Switch @image1 to the editor. Zoom to the line below. The two indented annotations name the fields. `Opening(ch, column)` creates one object for this pass. Each list item keeps both values together. Run the program and pause on the result.*

```python
pending.append(Opening(ch, column))
```

![Editor and PowerShell mock-up for lesson68.py showing the initial result.](screen.svg)

```text
4 [
2 (
```

**Sammy.** The first item removed contains the square bracket and its original column, 4. The next contains the parenthesis and 2. Both numbers survived even though we took the openings out in reverse order.

## 2:33–3:37 · Try the change

**Adam.** What if I add more letters before the first opening?

**Sammy.** Change the prefix to sum followed by an opening parenthesis, an opening brace and x. Count the letters before the parenthesis. Now draw each symbol alongside the column you want to see when it comes off.

*Pause for a prediction. Change `prefix` to `"sum({x"`. Count all six characters before you run it. Save the file and run it again.*

![Each symbol keeps the position where it was found.](practice.svg)

**Sammy.** The brace comes back with column 5 and the parenthesis with column 4. Storing the position at the time we read the opening saves us having to search backwards through the text.

## Source for the recording

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Opening:
    symbol: str
    column: int


prefix = "f(a[i"
pending = []
for column, ch in enumerate(prefix, start=1):
    if ch in "([{":
        pending.append(Opening(ch, column))
while pending:
    item = pending.pop()
    print(item.column, item.symbol)
```

[Practise the example](lesson.md) · [Previous script](../067/script.md) · [Recording guide](../index.md) · [Next script](../069/script.md)
