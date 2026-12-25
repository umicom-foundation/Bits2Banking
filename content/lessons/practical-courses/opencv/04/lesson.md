<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/04/lesson.md

PURPOSE:
  Explain the worked example in Select a band of image intensities · OpenCV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV 04 · Select a band of image intensities

[Video script](script.md) · [band.py](band.py) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we select the two middle brightness levels and leave both extremes out?**

The last threshold kept everything above a cutoff. This time a pixel must pass a lower and an upper limit. A mask lets us see exactly which positions satisfy both conditions.

## 1. Before you run it

![Choose a range · 127 to 128. Inspect · 0 255 255 0. Count · 2 of 4](trace.svg)

1. **Choose a range.** Keep intensities from one hundred and twenty-seven through one hundred and twenty-eight, including the endpoints.
2. **Inspect.** A matching position is white in the mask. The first and last values lie outside the range.
3. **Count.** Use the same count operation from the previous lesson. Check the positions as well as the count.

**Does the lower limit behave like our earlier greater-than test?**

Here a value exactly at the lower limit qualifies. The upper endpoint is included too. We can see both boundary values in one row.

### Equal pixel counts can describe different masks

![The 127 to 128 band keeps the middle two positions. The 126 to 127 band keeps the first two. Each contains two white pixels.](diagram.svg)

## 2. Try it on your computer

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

### Follow the example

1. Write a tick below each intensity at least as large as the lower limit.
2. Cross out ticks above the upper limit.
3. Compare the surviving positions with the two 255 entries in the first mask.

**Did the program make the original image brighter?**

No. The white values belong to a separate selection mask. They mark which original pixels qualified.

![OpenCV example with the expected result](screen.svg)

### Expected result

```text
[126, 127, 128, 200]
[0, 255, 255, 0]
Count 2
```

## 3. What if both limits are the same?

Set `low, high = 128, 128`. Run the example again and locate the single white position.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
[126, 127, 128, 200]
[0, 0, 255, 0]
Count 1
```

The interval contains exactly one intensity. Only the third pixel has that value. The source array stays intact.

### If your result differs

If every position is zero, confirm that the lower limit does not exceed the upper limit and that the source contains the requested intensities.

## 4. Check your understanding

Would the range 126 through 127 give the same mask as the first run?

**Worked answer.** It would have the same count but different positions. This is why the screen shows the mask too.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
