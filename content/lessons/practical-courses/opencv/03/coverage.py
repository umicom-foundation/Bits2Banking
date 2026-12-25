# Umicom Bits2Banking
# File: content/lessons/practical-courses/opencv/03/coverage.py
#
# PURPOSE:
#   Count pixels above a threshold.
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
cutoff = 127
_, mask = cv2.threshold(grey, cutoff, 255, cv2.THRESH_BINARY)
count = cv2.countNonZero(mask)
print(mask[0].tolist())
print(count, "of", mask.size)
print(f"{100 * count / mask.size:.0f}%")
