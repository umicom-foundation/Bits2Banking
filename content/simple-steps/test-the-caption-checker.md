<!--
Umicom Bits2Banking
File: content/simple-steps/test-the-caption-checker.md

PURPOSE:
Add a sixth case without weakening the five existing checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add another test case for a missing print

A printer leaves out the lobby photograph. No other number or caption changes. Keep this example so that you can repeat the check after editing the comparison.

## 1. Check the new file

1. [Open the practice folder](../start/computer-to-c/caption-tests/00-files.md). Compare `missing-lobby.csv` with `approved-prints.csv`. Photo 44 is the only missing entry.
2. Predict the result. There is one missing picture, no extra and no wording change. The ordered comparison must also fail because the counts differ.
3. Run [the original five checks](../start/computer-to-c/caption-tests/08-caption-checks.md) before you change anything. Stop and investigate unexpected results.

## 2. Add one row

Save a copy of `caption-checks.c` as `six-checks.c`. Find the line in `tests` that starts with `{"extra-label.csv"`. Insert this complete row immediately above it. Keep the comma at the end.

```c
        {"missing-lobby.csv", {1, 0, 0}, 0},
```

Leave the check for the repeated number after the loop. The new file can be read, so the new check belongs inside the table.

## 3. Compile your copy

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra six-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o six-checks.exe
.\six-checks.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra six-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o six-checks
./six-checks
```

You should see six PASS lines and `Failed checks 0`. If you see five, check the program name. If one check fails, compare the two rows of numbers and confirm that the new file has no extra blank line.

## 4. Try a wording change on its own

Read `short-lobby.csv`. Photo 44 is still there but its caption now says Lift. Write the row on paper. The four values should be `0, 0, 1, 0`. The last value is zero because the records differ even though the numbers remain in order.

[Read the results](../wiki/caption-tests.md) · [Test lessons](../start/computer-to-c/caption-tests/index.md)

[Which line changed?](../start/computer-to-c/compare-lines/index.md).
