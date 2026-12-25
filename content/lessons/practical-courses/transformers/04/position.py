# Umicom Bits2Banking
# File: content/lessons/practical-courses/transformers/04/position.py
#
# PURPOSE:
#   Give the same token two different positions.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

from math import sin, cos

token = (2.0, 4.0)
for p in (0, 1):
    x = token[0] + sin(p)
    y = token[1] + cos(p)
    print(f"{p}  [{x:.3f}, {y:.3f}]")
