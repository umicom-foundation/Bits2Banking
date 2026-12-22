<!--
Umicom Bits2Banking
File: content/simple-steps/add-a-fifth-picture.md

PURPOSE:
Compare the fifth picture at the end of the guide and immediately before the lift.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put the ramp before the lift

You need the same four original photographs in two possible proofs. The first proof adds a page at the end. The second puts that page where a visitor needs it.

## 1. Open the practice folder

Use [the project setup](../start/computer-to-c/growing/00-files.md), including `album.c` and `album.h`. Save [add-fifth.c](../start/computer-to-c/growing/12-add-fifth.md) and [insert-before.c](../start/computer-to-c/growing/13-insert-before.md) alongside the readers. Use one terminal throughout. Stop if a compiler command fails.

## 2. Add at the end

```powershell
Get-Content walk.csv
gcc -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth.exe
.\add-fifth.exe
```

```bash
cat walk.csv
gcc-14 -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth
./add-fifth
```

Find `Before 4 of 4` and `After 5 of 8`. Read the last two numbers. Picture 17 comes before 21. That puts the lift before the ramp.

## 3. Try the other position

```powershell
gcc -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before.exe
.\insert-before.exe
```

```bash
gcc-14 -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before
./insert-before
```

![The ramp appears at index 3 while the lift moves one place.](../assets/illustrations/office-video/album-insert-before-desk.png)

The fourth page should now show Side ramp and the fifth should show Lift. The other pages should have the same titles as the first proof.

## 4. Check the original

Read `walk.csv` once more. There should still be four pictures. The two programs only prepared previews in memory. If you saw fewer pages in either preview, confirm that you used `walk.csv` rather than the three-row exhibition file.

[Find the selected photograph again](../start/computer-to-c/growing/14-borrow-again.md) · [Course contents](../start/computer-to-c/growing/index.md)
