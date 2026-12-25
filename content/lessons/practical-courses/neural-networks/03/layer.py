# Umicom Bits2Banking
# File: content/lessons/practical-courses/neural-networks/03/layer.py
#
# PURPOSE:
#   Feed a second layer.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

def relu(x):
    return max(0, x)

x, y = 2, 4
first = relu(3*x - 2*y + 1)
second = relu(-x + 2*y)
bias = -4
total = 2*first + second + bias
print("Hidden", first, second)
print("Sum", total)
print("Output", relu(total))
