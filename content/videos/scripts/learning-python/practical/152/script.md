<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/152/script.md

PURPOSE:
  Present the Python demonstration. Choose a search rule.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 152 · Choose a search rule

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson152.py](lesson152.py) · [match_lines.py](match_lines.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson152.py
```

**Ubuntu Bash**

```bash
python3 lesson152.py
```

## 0:00–0:34 · Give the search a rule

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, do we need a different program every time I change my mind about which lines to show?

**Sammy.** No. Let me give you three choices on the same screen. All means I want both words. Any means I’m happy with either or both. Without means I want the first word and I want to leave out the second.

## 0:34–1:23 · Use the same inputs for three searches

*Zoom in on @image1. Start with A containing 1, 3 and 4 and B containing 2, 3 and 4. Write down the shared numbers. Go back to the original sets. Write down every number that occurs at least once. Count them. Start again with A and cross out the members of B. Compare the three counts with the program.*

![There are two shared lines, four distinct lines and one line in the first set alone.](trace.svg)

**Adam.** Why do you keep going back to the original sets?

**Sammy.** Let’s say I crossed one off the original first set to make the intersection. When you ask me for the union, where would I get that one back from? It isn’t in the other set. I need to keep the original answers so I can use them again.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson152.py`.*

```python
hits = combine(a, b, mode)
```

**Adam.** Why doesn’t the Python function finish with a default search?

**Sammy.** Imagine I typed one of the mode names incorrectly. If the program silently picked another rule, the answer might look quite convincing. I’d rather know that the request needs correcting. The last line raises a value error when none of the names match.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson152.py and the expected result.](screen.svg)

```text
all 2
any 4
without 1
```

**Sammy.** The numbers on the right are counts. Look at the row for all. The two there doesn’t mean line two. Follow the two marks on the drawing and you’ll see they belong to lines three and four.

## 2:33–3:40 · Try the change

**Adam.** I know what happens to all if I make both sets identical. What happens to without?

*On @image1 change the example. Change the second set from `2, 3, 4` to `1, 3, 4`. The sets are now equal. Predict how many numbers each rule will keep. Save and run again.*



![Practice mock-up. Equal sets leave nothing in the first set alone.](practice.svg)

```plaintext
all 3
any 3
without 0
```

**Sammy.** Think about what you’ve asked me to leave out. It’s every number I started with. I should have nothing left. Now look at the other two answers. With identical sets every member is shared and there are no extra members to add.

**Sammy.** Put the original sets back and ask the questions in a different order. If the answers change, check what happened to your original sets.

## Files for the demonstration

**`match_lines.py`**

Start with the same two sets for each mode. Follow the branch for the requested mode. Check how the function reports a spelling it does not recognise.

```python
def combine(a, b, mode):
    """Use set operations that leave the original hits available."""
    if mode == "all":
        return a & b
    if mode == "any":
        return a | b
    if mode == "without":
        return a - b
    raise ValueError("Use all, any or without")
```

**lesson152.py**

```python
from match_lines import combine

a = {1, 3, 4}
b = {2, 3, 4}
for mode in ("all", "any", "without"):
    hits = combine(a, b, mode)
    print(mode, len(hits))
```

[Practise the example](lesson.md) · [Previous script](../151/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../153/script.md)
