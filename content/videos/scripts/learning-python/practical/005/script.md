<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/005/script.md

PURPOSE:
Record Compare counts at the boundary with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 005 · Compare counts at the boundary

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson05.py](lesson05.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson05.py
```

**Ubuntu Bash**

```bash
python3 lesson05.py
```

## 0:00–0:26 · Exceed the plan

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** How do I tell the difference between finishing at least five checks and finishing exactly five?

**Sammy.** Write each question as a comparison. A comparison produces a Boolean value. In Python you’ll see True or False with a capital first letter.

## 0:26–1:02 · Read the example

*Zoom to lesson05.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Compare counts at the boundary](screen.svg)

```python
planned = 5
done = 5
print(done > planned)
print(done >= planned)
print(done == planned)
```

**Sammy.** Read both assignments. Five checks are planned and the completed count is also five. Keep these numbers visible as you compare them.

**Sara.** The middle answer alone would let six through.

**Sammy.** Greater than requires more than five. Greater than or equal accepts five itself. Two equals signs ask whether the numbers are identical in value.

## 1:02–1:43 · Reach the plan

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Exceed the plan — False. Reach the plan — True. Match exactly — True](trace.svg)

*Pointer order* · `False → True → True`

**Sammy.** The middle and last lines agree on this input. Change just one number to see why you might need the more precise equality check.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
False
True
True
```

## 1:43–2:18 · Match exactly

**Sara.** What if done is six and I want the extra check to show up?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The three answers become True, True and False. The first comparison now identifies an excess while the last one shows that the two counts differ. Try four for the opposite boundary.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../006/script.md)
