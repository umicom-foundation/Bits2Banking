# Umicom Bits2Banking
# File: content/lessons/practical-courses/opencv/mask.py
#
# PURPOSE:
#   Turn grey levels into a binary image.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

import cv2
import numpy as np

grey = np.array([[126, 127, 128]], dtype=np.uint8)
level, mask = cv2.threshold(
    grey, 127, 255, cv2.THRESH_BINARY
)
print(mask[0].tolist())
