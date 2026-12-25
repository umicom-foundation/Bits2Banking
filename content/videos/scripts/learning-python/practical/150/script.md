<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/150/script.md

PURPOSE:
  Present the Python demonstration. Find lines containing either word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 150 · Find lines containing either word

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson150.py](lesson150.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson150.py
```

**Ubuntu Bash**

```bash
python3 lesson150.py
```

## 0:00–0:34 · Keep every marked column

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, do I have to do two separate searches if I’m happy to find either word?

**Sammy.** Let’s keep both lists from the last example. This time put a mark under a number if you can find it on at least one row. I’m going to pause when we reach three because that’s where people often count an extra result.

## 0:34–1:23 · Keep a line if either list has it

*Zoom in on @image1. Make four columns labelled 1 to 4. Mark the first row at 1, 3 and 4. Mark the second at 2, 3 and 4. For each column ask whether you made a mark in either row. Copy that number to the result once. Compare the result with the intersection. Which two additional line numbers do you have?*

![Lines 3 and 4 occur in both sets. Each appears once in the union.](trace.svg)

**Islam.** There are three numbers on each row. Why don’t we get six answers?

**Sammy.** Count the marks and you’ll get six. Now count the columns with a mark in them. There are only four. Line three contains both words and so does line four. Opening either of those lines twice wouldn’t show us anything new.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson150.py`.*

```python
hits = a | b
```

**Islam.** What does that vertical bar mean between the Python sets?

**Sammy.** With two sets it gives us their union. It makes a new set for the result. I still have the two sets I started with. Look at the last loop. I use sorted there so the display has a predictable order.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson150.py and the expected result.](screen.svg)

```text
Line 1
Line 2
Line 3
Line 4
```

**Sammy.** There are four results this time. We had two when we asked for both words. Can you point to the lines we’ve gained? One came from the first list and the other came from the second.

## 2:33–3:40 · Try the change

**Islam.** What if every number in the second set is already in the first?

*On @image1 change the example. Change the second set to contain only `3, 4`. Compare the two sets. Which result has lost its only source? Save and run again.*



![Practice mock-up. Line 2 disappears because it came from the second set alone.](practice.svg)

```plaintext
Line 1
Line 3
Line 4
```

**Sammy.** Take two out of the second set. Three is still in the first one. So is four. The second set has no extra line to contribute. Our result now looks exactly like the first set, and that’s what I’d expect.

**Sammy.** Give both sets exactly the same numbers. Then try to tell me how many results you’d see if you asked for both words instead.

## Files for the demonstration

**lesson150.py**

```python
a = {1, 3, 4}
b = {2, 3, 4}
hits = a | b
for hit in sorted(hits):
    print("Line", hit)
```

[Practise the example](lesson.md) · [Previous script](../149/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../151/script.md)
