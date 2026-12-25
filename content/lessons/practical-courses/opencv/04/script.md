<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/04/script.md

PURPOSE:
  Record the example for Select a band of image intensities · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 04 · Select a band of image intensities

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [band.py](band.py) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `band.py` in the OpenCV practice environment. Run `python band.py`. Compare the original row with the mask directly underneath it.

```python
import cv2
import numpy as np

grey = np.array([[126, 127, 128, 200]], dtype=np.uint8)
low, high = 127, 128
mask = cv2.inRange(grey, low, high)
print(grey[0].tolist())
print(mask[0].tolist())
print("Count", cv2.countNonZero(mask))
```

**Demonstration notes**

1. Write a tick below each intensity at least as large as the lower limit.
2. Cross out ticks above the upper limit.
3. Compare the surviving positions with the two 255 entries in the first mask.

## 0:00–0:28 · Choose a range

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Can we select the two middle brightness levels and leave both extremes out?

**Sammy.** The last threshold kept everything above a cutoff. This time a pixel must pass a lower and an upper limit. A mask lets us see exactly which positions satisfy both conditions.

## 0:28–1:13 · Inspect

![Choose a range · 127 to 128. Inspect · 0 255 255 0. Count · 2 of 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep intensities from one hundred and twenty-seven through one hundred and twenty-eight, including the endpoints.

**Sammy.** A matching position is white in the mask. The first and last values lie outside the range.

**Sammy.** Use the same count operation from the previous lesson. Check the positions as well as the count.

**Sara.** Does the lower limit behave like our earlier greater-than test?

**Sammy.** Here a value exactly at the lower limit qualifies. The upper endpoint is included too. We can see both boundary values in one row.

*Show the diagram on @image1. Cover both count labels. Compare the first and last selected positions in each mask.*

![The 127 to 128 band keeps the middle two positions. The 126 to 127 band keeps the first two. Each contains two white pixels.](diagram.svg)

## 1:13–2:02 · Count

![OpenCV example with the expected result](screen.svg)

*Place the two rows directly above one another and point down each column.*

**Sara.** Did the program make the original image brighter?

**Sammy.** No. The white values belong to a separate selection mask. They mark which original pixels qualified.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
[126, 127, 128, 200]
[0, 255, 255, 0]
Count 2
```

**Sara.** What if both limits are the same?

**Sammy.** Set `low, high = 128, 128`. Run the example again and locate the single white position.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[126, 127, 128, 200]
[0, 0, 255, 0]
Count 1
```

**Sammy.** The interval contains exactly one intensity. Only the third pixel has that value. The source array stays intact.

**Sara.** Would the range 126 through 127 give the same mask as the first run?

**Sammy.** It would have the same count but different positions. This is why the screen shows the mask too.

**If the demonstration differs** · If every position is zero, confirm that the lower limit does not exceed the upper limit and that the source contains the requested intensities.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
