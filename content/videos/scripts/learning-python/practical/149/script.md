<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/149/script.md

PURPOSE:
  Present the Python demonstration. Find lines shared by two lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 149 · Find lines shared by two lists

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson149.py](lesson149.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson149.py
```

**Ubuntu Bash**

```bash
python3 lesson149.py
```

## 0:00–0:34 · Where do the lists meet?

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, I’ve got two lists of results. Can you show me the lines where both words came up?

**Sammy.** Put them beside each other on the screen. I’ll use one finger for the first list and one for the second. You tell me when I’m pointing at the same number on both rows. There’s one thing you need to check before we move.

## 0:34–1:23 · Move past the smaller line number

*Zoom in on @image1. Write `1 3 4` across the top and `2 3 4` underneath. Point to the first number in each row. Advance past 1 because it is smaller than 2. Now compare 3 and 2. Move past 2. Both positions now point to 3. Record 3 and advance both positions. Compare the last pair. Record 4. Stop as soon as either list runs out.*

![Only positions 3 and 4 occur in both sorted lists.](trace.svg)

**Adam.** How can you be sure a one won’t turn up further along the second row?

**Sammy.** Have a look at the order. The first number in the second row is two. Everything that follows is larger. If the numbers were in a different order I couldn’t make that decision. That’s why I asked you to check the order before we started.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson149.py`.*

```python
while i < len(a) and j < len(b):
```

**Adam.** When does the second part of the Python while condition run?

**Sammy.** Python checks the first position first. If the first list has ended there’s no reason to go on. Otherwise it checks the second position too. As soon as either list runs out, we leave the loop without trying to read another pair.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson149.py and the expected result.](screen.svg)

```text
Line 3
Line 4
```

**Sammy.** We’ve recorded three and four. Now go back to the first pair and count the moves we made. Did either of us have to move backwards to find a number we’d already passed?

## 2:33–3:40 · Try the change

**Adam.** Can one list finish before the other has given us a match?

*On @image1 change the example. Change the second list from `2, 3, 4` to `2, 4`. Trace both positions until one list runs out. Which line still appears in both? Save and run again.*



![Practice mock-up. Only equal current numbers produce output.](practice.svg)

```plaintext
Line 4
```

**Sammy.** It can. Take the three out of the second list first. When I’m looking at three on the top and four underneath it, only my top finger moves. That gives us the pair of fours. If one row had ended earlier we could have stopped right there.

**Sammy.** Try five and six on the second row. You won’t see a result printed. Follow the positions and see which one reaches the end first.

*In the editor on @image1, replace the second list with 5 and 6. Point to 5 while following 1, 3 and 4 in the first list. Show the terminal prompt returning without a match.*

## Files for the demonstration

**lesson149.py**

```python
a = [1, 3, 4]
b = [2, 3, 4]
i = j = 0
while i < len(a) and j < len(b):
    if a[i] < b[j]:
        i += 1
    elif b[j] < a[i]:
        j += 1
    else:
        print("Line", a[i])
        i += 1
        j += 1
```

[Practise the example](lesson.md) · [Previous script](../148/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../150/script.md)
