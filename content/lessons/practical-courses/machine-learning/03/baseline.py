# Umicom Bits2Banking
# File: content/lessons/practical-courses/machine-learning/03/baseline.py
#
# PURPOSE:
#   Set a baseline before fitting a model.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

from statistics import mean

train = [2, 4, 6]
validation = [5, 7]
prediction = mean(train)
losses = [(y - prediction) ** 2 for y in validation]
print("Prediction", prediction)
print("Squared errors", losses)
print("MSE", mean(losses))
