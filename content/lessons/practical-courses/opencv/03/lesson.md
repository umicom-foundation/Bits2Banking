<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/03/lesson.md

PURPOSE:
  Guide the learner through Count pixels above a threshold · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 03 · Count pixels above a threshold

**Continue this course** · [Next lesson · Select a band of image intensities](../04/lesson.md)

[Video script](script.md) · [coverage.py](coverage.py) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can we tell how much of an image passed our brightness test?**

We have already used a threshold to create a row of black and white pixels. Each white position marks a match. Count the positions and compare that number with the size of the image.

## 1. Before you run it

![Threshold · 126 127 128 200. Count · 0 0 255 255. Divide · 2 / 4](trace.svg)

1. **Threshold.** With a cutoff of 127, the two values to the right are strictly above it.
2. **Count.** Count the nonzero entries in this single channel mask. Each matching position counts once.
3. **Divide.** Divide by the number of pixels and multiply by one hundred for a percentage.

**Could we just add up the white pixels?**

Their values would add up to five hundred and ten. We need the number of positions, so we count each nonzero entry once.

## 2. Try it on your computer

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

**Why is the denominator four when there is one row?**

We want the number of pixels. The size includes all four columns in that single row.

### Check the mask element by element

1. Write four comparisons with 127. The first two, `126 > 127` and `127 > 127`, are false.
2. The last two comparisons are true. Write 255 underneath each true position and zero under each false position.
3. Compare your row with the first printed line. Count the two positions marked 255 and divide by the four positions in the row.

![OpenCV example with the expected result](screen.svg)

### Expected result

```text
[0, 0, 255, 255]
2 of 4
50%
```

## 3. What happens to a pixel exactly at the new cutoff?

Change `cutoff` to 128 and run the same file. Check the third position.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
[0, 0, 0, 255]
1 of 4
25%
```

The pixel with intensity 128 is now equal to the threshold. Only the value 200 is strictly greater.

### If your result differs

If all four pixels count, check that you passed the mask to `countNonZero`. Every entry in the original row is nonzero.

## 4. Check your understanding

What cutoff would keep all four?

**Worked answer.** A cutoff of 125 puts even the smallest value above the boundary. All four positions would count.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
