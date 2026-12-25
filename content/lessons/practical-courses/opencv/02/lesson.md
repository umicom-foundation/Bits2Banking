<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/02/lesson.md

PURPOSE:
  Guide the learner through Keep the intensity of bright pixels · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 02 · Keep the intensity of bright pixels

**Continue this course** · [Next lesson · Count pixels above a threshold](../03/lesson.md)

[Video script](script.md) · [levels.py](levels.py) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Must every pixel above a threshold become white?**

The earlier binary mask kept just two levels. OpenCV can also set low values to zero and leave brighter pixels at their original intensity. We’ll compare both operations on one row.

## 1. Before you run it

![Locate the cut · 127. Read the mask · 0  0  255  255. Read the retained row · 0  0  128  200](trace.svg)

1. **Locate the cut.** Put a mark after the entry equal to the threshold. The first two values fall on the lower side, including equality.
2. **Read the mask.** The two remaining values are above the threshold. Binary mode replaces both with the same maximum.
3. **Read the retained row.** In the second mode the brighter entries keep their original values. The two intensities are still distinguishable.

**Which output would help me measure brightness later?**

Use the second output if you need the surviving intensities. Keep the source too. Once several low values become zero you cannot tell them apart in either result.

## 2. Try it on your computer

Save `levels.py` in the previous NumPy and OpenCV environment. Run `python levels.py` in PowerShell or `python3 levels.py` in Bash.

```python
import cv2
import numpy as np

grey = np.array([[126, 127, 128, 200]], dtype=np.uint8)
for mode in (cv2.THRESH_BINARY, cv2.THRESH_TOZERO):
    _, row = cv2.threshold(grey, 127, 255, mode)
    print(row[0].tolist())
```

![OpenCV example with the expected result](screen.svg)

**Could I tell which of the last two pixels was brighter from the first result?**

Both are white. Now read the second row. One hundred and twenty-eight and two hundred still tell us which original value was larger.

### Expected result

```text
[0, 0, 255, 255]
[0, 0, 128, 200]
```

## 3. Which pixel changes when the threshold rises by one?

Change only the threshold argument to 128 and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
[0, 0, 0, 255]
[0, 0, 0, 200]
```

The third input now equals the threshold. Both modes set it to zero. The last value still exceeds the threshold.

### If your result differs

If you see identical rows, check that the call uses the loop variable as the last argument.

## 4. Check your understanding

What does binary mode lose here?

**Worked answer.** You can locate the selected pixels, but their mask values no longer tell you how bright those pixels were.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
