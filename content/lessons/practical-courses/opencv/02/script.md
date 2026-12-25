<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/02/script.md

PURPOSE:
  Record the example for Keep the intensity of bright pixels · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 02 · Keep the intensity of bright pixels

**Continue this course** · [Next script · Count pixels above a threshold](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [levels.py](levels.py) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `levels.py` in the previous NumPy and OpenCV environment. Run `python levels.py` in PowerShell or `python3 levels.py` in Bash.

```python
import cv2
import numpy as np

grey = np.array([[126, 127, 128, 200]], dtype=np.uint8)
for mode in (cv2.THRESH_BINARY, cv2.THRESH_TOZERO):
    _, row = cv2.threshold(grey, 127, 255, mode)
    print(row[0].tolist())
```

## 0:00–0:28 · Locate the cut

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Must every pixel above a threshold become white?

**Sammy.** The earlier binary mask kept just two levels. OpenCV can also set low values to zero and leave brighter pixels at their original intensity. We’ll compare both operations on one row.

## 0:28–1:13 · Read the mask

![Locate the cut · 127. Read the mask · 0  0  255  255. Read the retained row · 0  0  128  200](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put a mark after the entry equal to the threshold. The first two values fall on the lower side, including equality.

**Sammy.** The two remaining values are above the threshold. Binary mode replaces both with the same maximum.

**Sammy.** In the second mode the brighter entries keep their original values. The two intensities are still distinguishable.

**Adam.** Which output would help me measure brightness later?

**Sammy.** Use the second output if you need the surviving intensities. Keep the source too. Once several low values become zero you cannot tell them apart in either result.

## 1:13–1:53 · Read the retained row

![OpenCV example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Place the two rows underneath the original pixels.*

**Adam.** Could I tell which of the last two pixels was brighter from the first result?

**Sammy.** Both are white. Now read the second row. One hundred and twenty-eight and two hundred still tell us which original value was larger.

```text
[0, 0, 255, 255]
[0, 0, 128, 200]
```

**Adam.** Which pixel changes when the threshold rises by one?

**Sammy.** Change only the threshold argument to 128 and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[0, 0, 0, 255]
[0, 0, 0, 200]
```

**Sammy.** The third input now equals the threshold. Both modes set it to zero. The last value still exceeds the threshold.

**Adam.** What does binary mode lose here?

**Sammy.** You can locate the selected pixels, but their mask values no longer tell you how bright those pixels were.

**If the demonstration differs** · If you see identical rows, check that the call uses the loop variable as the last argument.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
