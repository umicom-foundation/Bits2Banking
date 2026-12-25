# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/030/lesson30.py
#
# PURPOSE:
#   Calculate the outstanding count from a row.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass
class Row:
    name: str
    plan: int
    done: int

    def left(self):
        return self.plan - self.done


write = Row("Write", 4, 3)
read = Row("Read", 4, 4)
print(write.name, write.left())
print(read.name, read.left())
