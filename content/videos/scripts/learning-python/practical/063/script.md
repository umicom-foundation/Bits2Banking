<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/063/script.md

PURPOSE:
  Demonstrate the Python exercise “Measure the deepest level”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 063 · Measure the deepest level

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson63.py](lesson63.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson63.py
```

**Bash on Ubuntu**

```bash
python3 lesson63.py
```

## 0:00–0:30 · Keep the highest count you reach

*At the Umicom office workstation, Sara points to @image1. Current depth can fall while the peak stays at two.*

**Sara.** When I finish reading this expression the count is zero. How can I tell how deeply the parentheses were nested?

**Sammy.** Imagine pausing after the second opening parenthesis. Two groups are open at the same time. By the end they’ve both closed. If we want to remember that earlier moment we need a second number. We’ll call it the peak.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `((x)+(y))` and draw two rows underneath. Call them depth and peak. Start both at zero. Add one to depth for each opening. When depth exceeds peak, copy the new depth into peak. A closing parenthesis reduces depth alone.*

![The depth reaches two at the second character and again at the sixth.](trace.svg)

**Sara.** I can see three opening parentheses. Why isn’t the peak three?

**Sammy.** Follow the one around x. It closes before we reach the one around y. The outside pair stays open while each of the two inner groups takes its turn. At no point do all three have to wait together.

## 1:19–2:33 · Compare depth with the peak

**Sara.** What happens when depth and peak are equal?

**Sammy.** The result of `max` is still that same number. Assigning it to `peak` leaves the record where it was. Follow the indentation. We only need to check for a new maximum when a group opens, because closing one can never raise the depth.

*Switch @image1 to the editor. Zoom to the line below. On the second opening, depth becomes 2. The earlier peak is 1. The larger value is 2, so `peak` takes that value. Run the program and pause on the result.*

```python
peak = max(peak, depth)
```

![Editor and PowerShell mock-up for lesson63.py showing the initial result.](screen.svg)

```text
Peak 2
```

**Sammy.** Depth reaches two twice, at columns 2 and 6. Returning to the same height doesn’t set a new record. The final depth is zero, so the program can report a peak of two for the complete expression.

## 2:33–3:37 · Try the change

**Sara.** What if I take away the pair that goes around everything?

**Sammy.** Leave the pair around x and the pair around y. Follow the count to the plus sign. How many groups are still open at that point?

*Pause for a prediction. Remove the outer pair of parentheses from `((x)+(y))`. Leave `(x)+(y)` in the string. Save the file and run it again.*

![Two separate pairs never reach depth two.](practice.svg)

**Sammy.** None. The first closes before the second opens. We still have two pairs, but the most we need to remember at any one time is one. Now you can distinguish the number of groups from the depth of nesting.

## Source for the recording

```python
def measure(text):
    depth = 0
    peak = 0
    for ch in text:
        if ch == "(":
            depth += 1
            peak = max(peak, depth)
        elif ch == ")":
            if depth == 0:
                return "Unbalanced"
            depth -= 1
    return f"Peak {peak}" if depth == 0 else "Unbalanced"


print(measure("((x)+(y))"))
```

[Practise the example](lesson.md) · [Previous script](../062/script.md) · [Recording guide](../index.md) · [Next script](../064/script.md)
