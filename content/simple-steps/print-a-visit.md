<!--
Umicom Bits2Banking
File: content/simple-steps/print-a-visit.md

PURPOSE:
Find a day in the printed guide and compare the two pictures of the entrance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a print request

You have an envelope marked **3 April 2024**. Find the guide pages for that visit. Then prepare a comparison with the earlier view of the entrance.

## Find the pages

1. Put `print-dates.txt` and `revised.csv` beside [the date viewer](../start/computer-to-c/photo-dates/24-visit-viewer.md). Follow its compile and run instructions.
2. Type `2024-04-03` and press Enter. Copy down both page numbers. You should have 1 for the entrance and 5 for the lobby.
3. Enter `2024-03-04`. This time the entrance is on page 7. Check the number at the right. It should be 55.
4. Enter `2024-04-04`. The program should tell you that there are no notes for this day. Press Enter on an empty line to finish.

![Page 1 and page 5 are both on the April 3 visit](../assets/illustrations/office-video/date-visit-viewer-desk.png)

## Prepare two views of the entrance

1. Add `lift-visits.txt` to the same folder. Leave the other files in place.
2. Build [the comparison program](../start/computer-to-c/photo-dates/32-entrance-proof.md). Check that its first line asks for a caption.
3. Type `East entry`. Put page 7 on the left and page 1 on the right. The dates should be 30 days apart.
4. Try `Lift`. Three pictures share the name when you ignore capital letters. Two have dates. Ask which pictures the photographer wants before choosing a pair.
5. Press Enter on a blank line. Neither exercise writes to the guide or sends anything to a printer.

## If your answers differ

If the first program asks for a caption, check the program name. `visit-viewer` reads dates. `entrance-proof` reads captions. If the date program complains about a line, count from 1 in the insert and compare that line with [the original notes](../start/computer-to-c/photo-dates/00-files.md#print-datestxt).

[Viewer reference](../wiki/photo-dates.md) · [Return to the lessons](../start/computer-to-c/photo-dates/index.md)

[Compare the camera times](../start/computer-to-c/camera-clock/index.md) when two photographs share a date.
