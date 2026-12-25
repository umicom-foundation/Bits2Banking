<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/009/script.md

PURPOSE:
Record Accumulate times from a list with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 009 · Accumulate times from a list

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson09.py](lesson09.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson09.py
```

**Ubuntu Bash**

```bash
python3 lesson09.py
```

## 0:00–0:26 · First measurement

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** How can I add the measurements in the order I recorded them?

**Sammy.** A list keeps several values together in order. Our three measurements use milliseconds. Let’s visit each measurement once and watch what the addition contributes to the final total.

## 0:26–1:02 · Read the example

*Zoom to lesson09.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Accumulate times from a list](screen.svg)

```python
times = [12, 18, 15]
total = 0
for ms in times:
    total += ms
print("Total ms:", total)
```

**Sammy.** Find the square brackets and count the three entries. Initialise total before the loop so the first addition has a known starting point.

**Adam.** The name ms takes one value at a time, while times keeps the whole list.

**Sammy.** On the first pass ms refers to twelve. On the second it refers to eighteen. The combined assignment adds each measurement to the running total.

## 1:02–1:43 · Add eighteen

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First measurement — 12. Add eighteen — 30. Add fifteen — 45](trace.svg)

*Pointer order* · `12 → 30 → 45`

**Sammy.** The print is outside the loop. It displays the completed sum in milliseconds. To see the intermediate values, add an indented print just after the addition.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Total ms: 45
```

## 1:43–2:18 · Add fifteen

**Adam.** Can I check the answer with a built-in function?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Add print(sum(times)) below the original output. The new line should show forty-five. Append five to the list and check that the loop and sum both give fifty.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../010/script.md)
