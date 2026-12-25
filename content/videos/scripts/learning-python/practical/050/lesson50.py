# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/050/lesson50.py
#
# PURPOSE:
#   Separate the final status from a name containing spaces.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
line = "Write report advanced"
name, separator, status = line.rpartition(" ")
if not separator or not name or not status:
    raise SystemExit("Missing field")
print("Name", name)
print("Status", status)
