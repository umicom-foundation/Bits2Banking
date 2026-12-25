# Umicom Bits2Banking
# File: content/lessons/practical-courses/opencv/02/levels.py
#
# PURPOSE:
#   Keep the intensity of bright pixels.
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
for mode in (cv2.THRESH_BINARY, cv2.THRESH_TOZERO):
    _, row = cv2.threshold(grey, 127, 255, mode)
    print(row[0].tolist())
