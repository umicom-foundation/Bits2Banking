# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/011/lesson11.py
#
# PURPOSE:
#   Demonstrate Keep two counts on one object in the Python course.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
class Report:
    def __init__(self, planned, completed):
        self.planned = planned
        self.completed = completed

report = Report(8, 5)
print(report.planned - report.completed)
