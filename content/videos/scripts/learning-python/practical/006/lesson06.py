# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/006/lesson06.py
#
# PURPOSE:
#   Demonstrate Convert and validate keyboard input in the Python course.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = input("Completed? ")
try:
    done = int(text)
except ValueError:
    print("Enter an integer")
else:
    if 0 <= done <= 5:
        print("Remaining:", 5 - done)
    else:
        print("Invalid count")
