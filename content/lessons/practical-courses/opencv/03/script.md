<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/03/script.md

PURPOSE:
  Record the example for Count pixels above a threshold · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 03 · Count pixels above a threshold

**Continue this course** · [Next script · Select a band of image intensities](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [coverage.py](coverage.py) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `coverage.py` in your OpenCV and NumPy practice environment. Run `python coverage.py` there. Read the mask from left to right and check the count by hand.

```python
import cv2
import numpy as np

grey = np.array([[126, 127, 128, 200]], dtype=np.uint8)
cutoff = 127
_, mask = cv2.threshold(grey, cutoff, 255, cv2.THRESH_BINARY)
count = cv2.countNonZero(mask)
print(mask[0].tolist())
print(count, "of", mask.size)
print(f"{100 * count / mask.size:.0f}%")
```

## 0:00–0:28 · Threshold

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can we tell how much of an image passed our brightness test?

**Sammy.** We have already used a threshold to create a row of black and white pixels. Each white position marks a match. Count the positions and compare that number with the size of the image.

## 0:28–1:13 · Count

![Threshold · 126 127 128 200. Count · 0 0 255 255. Divide · 2 / 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** With a cutoff of 127, the two values to the right are strictly above it.

**Sammy.** Count the nonzero entries in this single channel mask. Each matching position counts once.

**Sammy.** Divide by the number of pixels and multiply by one hundred for a percentage.

**Islam.** Could we just add up the white pixels?

**Sammy.** Their values would add up to five hundred and ten. We need the number of positions, so we count each nonzero entry once.

## 1:13–2:02 · Divide

![OpenCV example with the expected result](screen.svg)

*Point at the third pixel while changing the cutoff by one.*

**Islam.** Why is the denominator four when there is one row?

**Sammy.** We want the number of pixels. The size includes all four columns in that single row.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
[0, 0, 255, 255]
2 of 4
50%
```

**Islam.** What happens to a pixel exactly at the new cutoff?

**Sammy.** Change `cutoff` to 128 and run the same file. Check the third position.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[0, 0, 0, 255]
1 of 4
25%
```

**Sammy.** The pixel with intensity 128 is now equal to the threshold. Only the value 200 is strictly greater.

**Islam.** What cutoff would keep all four?

**Sammy.** A cutoff of 125 puts even the smallest value above the boundary. All four positions would count.

**If the demonstration differs** · If all four pixels count, check that you passed the mask to `countNonZero`. Every entry in the original row is nonzero.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
