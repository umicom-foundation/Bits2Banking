<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/opencv/index.md

PURPOSE:
  Guide the learner through OpenCV. Turn grey levels into a binary image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# OpenCV · Turn grey levels into a binary image

**Continue this course** · [Next lesson · Keep the intensity of bright pixels](02/lesson.md)

[03 · Count pixels above a threshold](03/lesson.md) · [Video script 03](03/script.md)

[04 · Select a band of image intensities](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Start with pixels, frames and generative models](../../05-ai/generative-ai-foundations/01-pixels-frames-and-models.md)

**Does a pixel equal to the threshold turn white?**

A greyscale image stores a brightness value at each position. In an eight-bit image zero is black and 255 is white. Binary thresholding chooses one of two output values for every input pixel.

## 1. Follow the pixel values

1. **Build one row.** Put three neighbouring intensities into a one-row array. The values are just below, exactly at and just above the threshold.
2. **Apply the comparison.** Read the test strictly. Only the last pixel is greater than 127. The first two both fail the comparison.
3. **Inspect the mask.** OpenCV returns the threshold used and the output image. Read row zero of the output. The white pixel is on the right.

![Build one row · 126  127  128. Apply the comparison · pixel > 127. Inspect the mask · 0  0  255](trace.svg)

**Does the original row change?**

Look at the two variable names. The input array is called grey. The returned image is called mask. You can print the original row beside the mask to see which intensities produced each result.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
[0, 0, 255]
```

## 3. Change one thing

Change the threshold argument after `grey` from 127 to 126. Save and run the program again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
[0, 255, 255]
```

The middle value now passes. The first value equals the new threshold, so it remains black. Only one pixel changes.

### If your answer is different

If importing cv2 fails, check that the selected interpreter belongs to the environment containing OpenCV. If you get a column, check the nested brackets.

## 4. Reverse the binary mask

Return to the threshold of 127 and use `cv2.THRESH_BINARY_INV`. Write down the new row before you run it.

**Worked answer.** The row is `[255, 255, 0]`. A value equal to the threshold now goes to the maximum output.

### Check your understanding

Which threshold makes all three black?

**Answer.** A threshold of 128 leaves no pixel strictly above it.

[Previous · Model Context Protocol](../model-context-protocol/index.md) · [Course directory](../index.md) · [Next · Introduction to CUDA](../introduction-to-cuda/index.md)
