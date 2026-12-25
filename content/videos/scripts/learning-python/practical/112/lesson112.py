# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/112/lesson112.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Count unfinished trees”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "1 2 3 * +"
count = 0
for word in text.split():
    if word in ("+", "*"):
        if count < 2:
            print("Need two trees")
            break
        count -= 1
    else:
        count += 1
    print(word, "->", count)
else:
    print("Ready" if count == 1 else "Need one tree")
