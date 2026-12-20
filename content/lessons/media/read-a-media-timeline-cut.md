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
<!-- The older example placed the shot at second 12 before teaching import. Keep the calculation for comparison and start with the first clip at time zero.
1. Start with a 10-second recording. Set the start of the edit to second 2 and the end to second 7.
2. Subtract 2 from 7. The edit uses 5 seconds of source material.
3. Put the first frame of that edit at second 12 on the timeline. Add the 5-second duration to the placement. The timeline interval runs from 12 to 17.

-->
Start with one recording at least ten seconds long on an otherwise empty timeline. If you need to import it, follow [Prepare one recording](open-help-and-learn-in-media.md).

1. Select the clip and expand **Clip range**. The numbers are milliseconds. A second is 1000 milliseconds.
2. Set **Source start** to **2000** and **Source end (excluded)** to **7000**. Choose **Apply trim**. Playback starts at the two-second mark in the recording. It stops just before the seven-second mark.
3. Change the end to **6000** and apply again. Choose **Play timeline**. You should see the four seconds between 2000 and 6000 ms.

| Source start | Source end | Time on the timeline |
| ---: | ---: | ---: |
| 2000 ms | 7000 ms | 0 to 5000 ms |
| 2000 ms | 6000 ms | 0 to 4000 ms |

## Compare the same edit after a 12-second opening

With a 12-second opening before the clip, add 12 seconds to each timeline time. The two source marks stay the same. This table shows the difference. Keep your own timeline as it is for the next step.

| Edit | Source interval | Duration | Timeline interval |
| --- | --- | --- | --- |
| First cut | 2 to 7 seconds | 5 seconds | 12 to 17 seconds |
| Shorter cut | 2 to 6 seconds | 4 seconds | 12 to 16 seconds |

<!-- The shorter trim is now the third step above. Keep the earlier comparison and export reminder here. Review the watermark after the final edit below.
## Try a shorter cut

Move the source end to second 6 and leave the timeline placement at second 12. Subtract the marks again. The source clip is still ten seconds long and the edit is now four seconds long.

Before exporting a Media Studio project, preview the cut. In the finished export, check the title or picture, the expected timing and the Umicom watermark.

-->


## Divide the four seconds into three shots

<!-- Keep the original standalone setup. The lesson now starts with this trim, so continue with it in the inspector.
Dividing the clip gives you three pieces that you can trim separately. Start with a single video clip at least ten seconds long in the sequence editor.

1. Select that clip. Enter **2000** for the source start and **6000** for the end. Choose **Apply trim**. One second is 1,000 milliseconds, so this keeps 4,000 milliseconds.
-->
Dividing a shot leaves the pictures in order and lets you edit each piece separately.

1. Select the clip. Check that **Source start** is **2000** and **Source end (excluded)** is **6000**.
2. Open **Split clip** and choose **Split in thirds**. This operation needs two free clip slots. If you have more than four clips, start with a copy containing just this recording.
3. Read the start and end of each piece.

| Piece | Start in milliseconds | End in milliseconds | Duration in milliseconds |
| --- | ---: | ---: | ---: |
| First | 2000 | 3334 | 1334 |
| Second | 3334 | 4667 | 1333 |
| Third | 4667 | 6000 | 1333 |

Three equal pieces of 1,333 milliseconds would total 3,999. The first piece gets the remaining millisecond. The next piece starts exactly where the previous one ends. The full edit still lasts four seconds.

**Finish the edit.** Play across both cuts. The picture should continue in order. Select **Undo** once to return to the single trim. If **Split in thirds** is missing, check that the installed Media version includes the sequence editor update.

## Keep one cut and join the other

Use the same four-second trim. If you already chose **Undo**, select **Split in thirds** again. This exercise uses one recording at the start of an otherwise empty timeline. Its first frame comes from 2000 ms in the recording and appears at 0 ms in the movie.

| Cut | Time in the recording | Time in the movie |
| --- | ---: | ---: |
| First | 3334 ms | 1334 ms |
| Second | 4667 ms | 2667 ms |

Subtract 2000 from each recording time to get the movie time. Use the movie times in the timeline fields.

1. In **Split clip**, set **Timeline start** to **1334** and **Timeline end (excluded)** to **4000**.
2. Choose **Join cuts in range**. The cut at 1334 stays because it sits on the start mark. The cut at 2667 disappears because the range contains footage on both sides of it.
3. Select each of the two remaining clips. The first uses the recording from 2000 to 3334 ms. The second now runs from 3334 to 6000 ms. The movie still lasts four seconds.
4. Choose **Undo**. All three pieces should return. Choose **Whole timeline**, then **Join cuts in range**. Both cuts are inside the marks. The result should be a single clip from 2000 to 6000 ms. One **Undo** restores both cuts.

If a cut stays in place, compare the source file and the two times at the cut. Ending at 3334 and starting again at 3400 leaves a gap of 66 ms. Joining would put those 66 ms back into the video. Media keeps that cut so your edit stays intact.

## Move one second without making the movie longer

Start with one clip from 2000 to 6000 ms. If you still see three pieces from the last step, choose **Whole timeline** and **Join cuts in range** to combine them.

1. In **Split clip**, set **Timeline start** to **1000** and **Timeline end (excluded)** to **2000**. Choose **Play range**. The selection lasts one second. It shows 3000 to 4000 ms in the original recording.
2. Enter **3500** in **Destination time (ms)**. Choose **Move range here**. The selected second moves just before the picture you saw at 3500 ms.
3. Look at the two timeline fields. They should now show **2500** and **3500**. Taking the second out of its old position closed a 1000 ms gap. That explains the new start of 3500 minus 1000.
4. Select **Play range** to see the same shot in its new place. Select **Play timeline** to see the whole edit. It still lasts four seconds.
5. Choose **Undo** once. The editor should show the original single clip again.

For a longer video that plays the shot twice, use **Insert copy**. If **Move range here** is missing, this step needs the version of Media Studio that supports moving a range to a destination time.

## Cover a camera movement and keep the ending on time

Keep the single four-second clip from the previous step. Imagine the camera moved while you were filming. Cover that part with a steady view from earlier in the same shot.

1. In **Split clip**, set **Timeline start** to **1000** and **Timeline end (excluded)** to **2000**. Select **Play range**. This is the second you want to use again.
2. Set **Destination time (ms)** to **2500**. Choose **Play destination**. The picture you see now is the second you are about to cover. Stop playback.
3. Choose **Overwrite here**. The timeline fields should change to **2500** and **3500**. Choose **Play range** again to see the replacement.
4. Choose **Play timeline**. The opening still includes the steady view. You see that view again at 2500 ms. At 3500 ms the original ending resumes.

| Time in the movie | Time in the original recording after the edit |
| --- | --- |
| 0 to 2500 ms | 2000 to 4500 ms |
| 2500 to 3500 ms | 3000 to 4000 ms |
| 3500 to 4000 ms | 5500 to 6000 ms |

The three pieces last 2500, 1000 and 500 milliseconds. They still add up to four seconds. A destination of 3500 would leave only half a second, so the editor would refuse the edit. Choose **Undo** once to restore the single clip for the next step.

## Put the closing view first

Suppose the last second shows the finished product. Show it first and keep the opening view for the end. Use the four-second clip you just restored.

1. In **Split clip**, enter **0** for **Timeline start** and **1000** for **Timeline end (excluded)**. Choose **Play range** to see the opening second.
2. Set **Destination time (ms)** to **3000**. Choose **Play destination**. This shows the closing second. Stop playback.
3. Choose **Swap ranges**. The start and end now read **3000** and **4000**. Choose **Play range** to see the opening view in its new position.
4. Choose **Play timeline**. The finished product appears first. The middle two seconds play exactly where they did before.

| Time in the movie | What plays now | Time in the recording |
| --- | --- | --- |
| 0 to 1000 ms | Closing view | 5000 to 6000 ms |
| 1000 to 3000 ms | Same middle section | 3000 to 5000 ms |
| 3000 to 4000 ms | Opening view | 2000 to 3000 ms |

The two passages last one second each. The exchange keeps all four seconds of footage. If the editor reports an overlap, check that the destination starts at **3000**, outside the opening second. Choose **Undo** once to restore the single clip.

## Show a close-up for one second

Keep the four-second movie. Suppose the presenter points at a product one second into the film. Show a close-up while the presenter points, then return to the original shot.

1. In **Split clip**, set **Timeline start** to **1000** and **Timeline end (excluded)** to **2000**. Choose **Play range** to see the second you will cover. Stop playback.
2. In **Import clip**, choose a second recording that lasts at least 2250 ms. Leave the clip name as it is. If you have one recording, keep its path and use an earlier moment from it instead.
3. In **Clip range**, set **Source start** to **1250**. In **Split clip**, choose **Fit source end**. The source end should read **2250**. The selected second lasts 1000 ms, so the editor adds 1000 to 1250. The movie has not changed yet.
   Choose **Play take** to see the close-up alone, without sound. Check that the detail is visible for the full second. If the recording ends too soon, move **Source start** earlier and fit the end again. Stop playback.
4. Choose **Replace range with take**. Choose **Play timeline** and follow the three pieces below.

| Movie time | Recording and time |
| --- | --- |
| 0 to 1000 ms | Original, 2000 to 3000 ms |
| 1000 to 2000 ms | Chosen detail, 1250 to 2250 ms |
| 2000 to 4000 ms | Original, 4000 to 6000 ms |

The return to the presenter still happens at 2000 ms. The film still ends at 4000 ms. If the close-up starts too late, choose **Undo** and repeat with a smaller source start. Use **Fit source end** again to keep the shot exactly one second long.

Stop playback and choose **Undo** once after the replacement to restore the single clip for the next step.

## Find every cut from the same recording

1. Select the single four-second clip. In **Split clip**, choose **Split in thirds** again.
2. Select the first piece. Open **Relink source media**. Each row shows when that piece plays in the movie and where it came from in the recording.
3. Choose **Next use**. The second piece starts at **1334** in the movie and **3334** in the recording. The first two seconds of the recording were trimmed away.
4. Choose **Previous use** to return to the first piece. All three pieces together play for **4000** ms. The file must reach **6000** ms to supply the last piece.

If a time is still being edited, choose **Apply trim** to keep it or **Restore clip fields** to return to the saved marks. Then switch pieces.

### Match a backup that starts earlier

Suppose a second copy includes an extra quarter of a second at the start. A door that closes at 3000 ms in the original now closes at 3250 ms. The difference is 250 ms. Add it to both ends of each cut so the same pictures stay in the movie.

| Piece | Original file in ms | Backup file in ms |
| --- | --- | --- |
| First | 2000 to 3334 | 2250 to 3584 |
| Second | 3334 to 4667 | 3584 to 4917 |
| Third | 4667 to 6000 | 4917 to 6250 |

If you have a backup with this timing and a length of 10250 ms, try these steps. Otherwise keep the original file and go to step 5.

1. In **Relink source media**, choose the backup. Select **Relink every clip with this source path**.
2. Enter **3000** in **Event in original (ms)**, **3250** in **Event in replacement (ms)** and **10250** in **Replacement length (ms)**.
3. Choose **Review alignment**. Compare the new marks with the table. Media uses the length you enter. Check the actual file length before continuing.
4. Choose **Apply alignment** and **Play timeline**. The door should still close one second into the movie. Choose **Undo** once to restore the original recording and its three cuts.
5. Choose **Whole timeline**, then **Join cuts in range**. The single four-second clip is ready to export.

Before exporting a Media Studio project, preview the cut. In the finished export, check the title or picture, the expected timing and the Umicom watermark.

[Previous: Open Help and Learn in Media Studio](open-help-and-learn-in-media.md)
