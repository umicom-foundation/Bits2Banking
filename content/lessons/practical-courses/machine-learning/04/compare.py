# Umicom Bits2Banking
# File: content/lessons/practical-courses/machine-learning/04/compare.py
#
# PURPOSE:
#   Compare a mean and a median baseline.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

from statistics import mean, median

train = [2, 4, 18]
validation = [5, 7]
for name, rule in [("Mean", mean), ("Median", median)]:
    prediction = rule(train)
    errors = [abs(y - prediction) for y in validation]
    print(name, prediction, "MAE", mean(errors))
