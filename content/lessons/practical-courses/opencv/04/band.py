# Umicom Bits2Banking
# File: content/lessons/practical-courses/opencv/04/band.py
#
# PURPOSE:
#   Select a band of image intensities.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

import cv2
import numpy as np

grey = np.array([[126, 127, 128, 200]], dtype=np.uint8)
low, high = 127, 128
mask = cv2.inRange(grey, low, high)
print(grey[0].tolist())
print(mask[0].tolist())
print("Count", cv2.countNonZero(mask))
