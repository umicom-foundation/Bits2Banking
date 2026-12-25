# Umicom Bits2Banking
# File: content/lessons/practical-courses/neural-networks/04/sigmoid.py
#
# PURPOSE:
#   Turn a neuron score into a probability.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

from math import exp

for score in (0, 2, -2):
    probability = 1 / (1 + exp(-score))
    print(f"{score:2d}  {probability:.3f}")
