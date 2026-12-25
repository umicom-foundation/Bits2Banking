<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/010/script.md

PURPOSE:
Record Return an answer from a function with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 010 · Return an answer from a function

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson10.py](lesson10.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson10.py
```

**Ubuntu Bash**

```bash
python3 lesson10.py
```

## 0:00–0:26 · Pass two values

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** How can I calculate a number once and decide later how to display it?

**Sammy.** A function can return a value to its caller. We’ll put only the subtraction inside the function. The code that calls it can print the answer, save it or use it in a comparison.

## 0:26–1:02 · Read the example

*Zoom to lesson10.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Return an answer from a function](screen.svg)

```python
def remaining(total, done):
    return total - done

left = remaining(4, 1)
print(left)
print(remaining(6, 6))
```

**Sammy.** Def introduces a function definition. The names between parentheses are parameters. The indented body runs when the function is called. Defining it alone does not perform the subtraction.

**Sara.** The first call lets me see exactly where the answer goes.

**Sammy.** In the first call, total receives four and done receives one. Return sends three back. The assignment keeps it under the name left.

## 1:02–1:43 · Keep the result

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Pass two values — 4 and 1. Keep the result — left = 3. Use the result directly — 6 − 6 = 0](trace.svg)

*Pointer order* · `4 and 1 → left = 3 → 6 − 6 = 0`

**Sammy.** The second call is inside print. Python gets the zero returned by remaining before it can print that value. The first answer is still available in left.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3
0
```

## 1:43–2:18 · Use the result directly

**Sara.** If I replace return with print inside the function, can I still use left?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The subtraction would appear on screen, but the function would then finish without an explicit return value. Left would contain None. Put return back to keep the numeric answer.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../011/script.md)
