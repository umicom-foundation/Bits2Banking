<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/script.md

PURPOSE:
  Record a demonstration for OpenCV. Turn grey levels into a binary image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Turn grey levels into a binary image · OpenCV

**Continue this course** · [Next script · Keep the intensity of bright pixels](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [mask.py](mask.py).

Use a Python environment with NumPy and OpenCV installed. Save as `mask.py`. Enter `python mask.py` in PowerShell or `python3 mask.py` in Bash using that environment. No camera or image file is needed.

```python
import cv2
import numpy as np

grey = np.array([[126, 127, 128]], dtype=np.uint8)
level, mask = cv2.threshold(
    grey, 127, 255, cv2.THRESH_BINARY
)
print(mask[0].tolist())
```

## 0:00–0:28 · Build one row

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Does a pixel equal to the threshold turn white?

**Sammy.** A greyscale image stores a brightness value at each position. In an eight-bit image zero is black and 255 is white. Binary thresholding chooses one of two output values for every input pixel.

## 0:28–1:20 · Apply the comparison

![Build one row · 126  127  128. Apply the comparison · pixel > 127. Inspect the mask · 0  0  255](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Put three neighbouring intensities into a one-row array. The values are just below, exactly at and just above the threshold.

**Sammy.** Read the test strictly. Only the last pixel is greater than 127. The first two both fail the comparison.

**Sammy.** OpenCV returns the threshold used and the output image. Read row zero of the output. The white pixel is on the right.

**Adam.** Does the original row change?

**Sammy.** Look at the two variable names. The input array is called grey. The returned image is called mask. You can print the original row beside the mask to see which intensities produced each result.

## 1:20–1:58 · Inspect the mask

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
[0, 0, 255]
```

**Adam.** How can I turn just the middle pixel white and leave the others as they are?

**Sammy.** Change the threshold argument after `grey` from 127 to 126. Save and run the program again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
[0, 255, 255]
```

**Sammy.** The middle value now passes. The first value equals the new threshold, so it remains black. Only one pixel changes.

**Adam.** Which threshold makes all three black?

**Sammy.** A threshold of 128 leaves no pixel strictly above it.

**Sammy.** If importing cv2 fails, check that the selected interpreter belongs to the environment containing OpenCV. If you get a column, check the nested brackets.

[Return to the lesson](index.md)
