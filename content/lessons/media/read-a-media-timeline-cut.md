<!--
Umicom Bits2Banking
File: content/lessons/media/read-a-media-timeline-cut.md

PURPOSE:
Read a timeline cut in Media Studio.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../assets/branding/umicom-wordmark.svg)

# Read a timeline cut in Media Studio

[Media Studio project guide](../../library/projects/media.md)

<!-- The editor now supports this example directly. Keep the earlier paper exercise here for comparison.
A source clip has its own time scale. The timeline says where the chosen part appears in your edit. Keep both in view when you trim a clip. If you have Media Studio installed, open **Help and Learn** and choose **Read a timeline cut**. You can also work through these numbers on paper.
-->
The recording has its own clock. The timeline tells you when the part you kept will play in the finished video. In Media Studio, open **Help and Learn** and choose **Read a timeline cut** to follow this example.

## Choose the part of the source to use

<!-- The editor now supports this example directly. Keep the earlier paper exercise here for comparison.
1. Draw a 10-second source clip. Mark the start of the edit at second 2 and the end at second 7.
-->
1. Start with a 10-second recording. Set the start of the edit to second 2 and the end to second 7.
2. Subtract 2 from 7. The edit uses 5 seconds of source material.
3. Put the first frame of that edit at second 12 on the timeline. Add the 5-second duration to the placement. The timeline interval runs from 12 to 17.

| Edit | Source interval | Duration | Timeline interval |
| --- | --- | --- | --- |
| First cut | 2 to 7 seconds | 5 seconds | 12 to 17 seconds |
| Shorter cut | 2 to 6 seconds | 4 seconds | 12 to 16 seconds |

## Try a shorter cut

Move the source end to second 6 and leave the timeline placement at second 12. Subtract the marks again. The source clip is still ten seconds long and the edit is now four seconds long.

Before exporting a Media Studio project, preview the cut. In the finished export, check the title or picture, the expected timing and the Umicom watermark.

## Divide the four seconds into three shots

Dividing the clip gives you three pieces that you can trim separately. Start with a single video clip at least ten seconds long in the sequence editor.

1. Select that clip. Enter **2000** for the source start and **6000** for the end. Choose **Apply trim**. One second is 1,000 milliseconds, so this keeps 4,000 milliseconds.
2. Open **Split clip** and choose **Split in thirds**. This operation needs two free clip slots. If you have more than four clips, start with a copy containing just this recording.
3. Read the start and end of each piece.

| Piece | Start in milliseconds | End in milliseconds | Duration in milliseconds |
| --- | ---: | ---: | ---: |
| First | 2000 | 3334 | 1334 |
| Second | 3334 | 4667 | 1333 |
| Third | 4667 | 6000 | 1333 |

Three equal pieces of 1,333 milliseconds would total 3,999. The first piece gets the remaining millisecond. The next piece starts exactly where the previous one ends. The full edit still lasts four seconds.

**Finish the edit.** Play across both cuts. The picture should continue in order. Select **Undo** once to return to the single trim. If **Split in thirds** is missing, check that the installed Media version includes the sequence editor update.

[Previous: Open Help and Learn in Media Studio](open-help-and-learn-in-media.md)
