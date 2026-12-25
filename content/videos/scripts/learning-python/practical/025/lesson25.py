# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/025/lesson25.py
#
# PURPOSE:
#   Exclusive creation and a context manager in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "PASS\nFAIL\nSKIP\nPASS\n"
try:
    with open("snapshot.txt", "x", encoding="utf-8") as dest:
        dest.write(text)
except FileExistsError:
    raise SystemExit("Snapshot already exists")
except OSError as error:
    raise SystemExit(f"Save failed: {error}")
else:
    print("Saved snapshot.txt")
