<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/index.md

PURPOSE:
Follow the average exercise from three fixed results to a resizable array and a searchable index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Growing arrays and finding function calls in C

An array holds three scores. Where can you put a fourth? Start by checking the last index. Then reserve more space, save the results and check the new average. In the final exercises you will look up the functions that read and display those numbers.

The starting scores come from the CS50 arrays exercise. We use 0 and 100 to check the limits of a valid score. The last part of the chapter returns to the three-number average in Sammy Hegab’s *Introduction to C Programming*.

If you have just [reordered the three results](../editing/39-visitor-proof.md), keep them in that order. If you are starting here, the first program includes all three records.

**Start here** · [Prepare a folder for the C array exercises](00-files.md) · [Check whether an array is full](01-four-places.md)

## Lessons and practice

### Check the last available element

Work out which indexes are safe to use before adding a fourth score.

| Lesson | Video script |
| --- | --- |
| [01. Check whether an array is full](01-four-places.md) | [Episode 201](../../../videos/scripts/meet-umicom/201-four-places.md) |
| [02. Write the last available element](02-last-place.md) | [Episode 202](../../../videos/scripts/meet-umicom/202-last-place.md) |
| [03. Check for a repeated position](03-same-number.md) | [Episode 203](../../../videos/scripts/meet-umicom/203-same-number.md) |
| [04. Validate a new position and score](04-accept-photo.md) | [Episode 204](../../../videos/scripts/meet-umicom/204-accept-photo.md) |
| [05. Keep a proposed result separate](05-loose-print.md) | [Episode 205](../../../videos/scripts/meet-umicom/205-loose-print.md) |
| [06. Copy the records into a larger array](06-larger-proof.md) | [Episode 206](../../../videos/scripts/meet-umicom/206-larger-proof.md) |

[Add a fifth score to a full list](../../../simple-steps/add-a-fifth-picture.md)

### Make room for another record

Calculate the space needed, request it and follow a result when its index changes.

| Lesson | Video script |
| --- | --- |
| [07. Request space while the program runs](07-request-space.md) | [Episode 207](../../../videos/scripts/meet-umicom/207-request-space.md) |
| [08. Check the number of bytes before multiplying](08-measure-room.md) | [Episode 208](../../../videos/scripts/meet-umicom/208-measure-room.md) |
| [09. Resize an allocated array](09-resize-copy.md) | [Episode 209](../../../videos/scripts/meet-umicom/209-resize-copy.md) |
| [10. Plan the next capacity](10-plan-space.md) | [Episode 210](../../../videos/scripts/meet-umicom/210-plan-space.md) |
| [11. Reserve space without adding a score](11-reserve-only.md) | [Episode 211](../../../videos/scripts/meet-umicom/211-reserve-only.md) |
| [12. Add a fifth score to the list](12-add-fifth.md) | [Episode 212](../../../videos/scripts/meet-umicom/212-add-fifth.md) |
| [13. Insert a record between two rows](13-insert-before.md) | [Episode 213](../../../videos/scripts/meet-umicom/213-insert-before.md) |
| [14. Find the same position after a change](14-borrow-again.md) | [Episode 214](../../../videos/scripts/meet-umicom/214-borrow-again.md) |

[Add a fifth score to a full list](../../../simple-steps/add-a-fifth-picture.md)

### Handle a refused request

Check what stays in memory when the request exceeds the limit. Then type a result yourself.

| Lesson | Video script |
| --- | --- |
| [15. Try a request outside the permitted range](15-refuse-space.md) | [Episode 215](../../../videos/scripts/meet-umicom/215-refuse-space.md) |
| [16. Check the contents after a refusal](16-unchanged-book.md) | [Episode 216](../../../videos/scripts/meet-umicom/216-unchanged-book.md) |
| [17. Add a result from the keyboard](17-ask-photo.md) | [Episode 217](../../../videos/scripts/meet-umicom/217-ask-photo.md) |

[Add a fifth score to a full list](../../../simple-steps/add-a-fifth-picture.md)

### Read, change and save the scores

Keep the current list while checking a file. Add two results and calculate the new mean.

| Lesson | Video script |
| --- | --- |
| [18. Read five scores from a CSV file](18-read-five.md) | [Episode 218](../../../videos/scripts/meet-umicom/218-read-five.md) |
| [19. Keep the open list when a file fails](19-keep-open.md) | [Episode 219](../../../videos/scripts/meet-umicom/219-keep-open.md) |
| [20. Write a sixth result to a new file](20-save-six.md) | [Episode 220](../../../videos/scripts/meet-umicom/220-save-six.md) |
| [21. Compare two lists after reading them back](21-proof-values.md) | [Episode 221](../../../videos/scripts/meet-umicom/221-proof-values.md) |
| [22. Give a draft its own array](22-independent-draft.md) | [Episode 222](../../../videos/scripts/meet-umicom/222-independent-draft.md) |
| [23. Accept two additions together](23-two-arrivals.md) | [Episode 223](../../../videos/scripts/meet-umicom/223-two-arrivals.md) |
| [24. Calculate the mean from the current count](24-handover-guide.md) | [Episode 224](../../../videos/scripts/meet-umicom/224-handover-guide.md) |

[Save seven scores and check the average](../../../simple-steps/check-the-growing-guide.md)

[Can the array take one more result?](25-compare-space.md) · [Plan a removal before moving the records](26-short-proof.md)

### Remove and restore a result

Trace the records on either side of a gap. Check all five indexes and two invalid requests.

| Lesson | Video script |
| --- | --- |
| [27. Shorten the active part of the list](27-shorter-list.md) | [Episode 225](../../../videos/scripts/meet-umicom/225-shorter-list.md) |
| [28. Close a gap in the middle of an array](28-close-gap.md) | [Episode 226](../../../videos/scripts/meet-umicom/226-close-gap.md) |
| [29. Find a position before taking out a row](29-select-picture.md) | [Episode 227](../../../videos/scripts/meet-umicom/227-select-picture.md) |
| [30. Reuse space after a removal](30-space-for-ramp.md) | [Episode 228](../../../videos/scripts/meet-umicom/228-space-for-ramp.md) |
| [31. Restore a removed row at its earlier index](31-put-it-back.md) | [Episode 229](../../../videos/scripts/meet-umicom/229-put-it-back.md) |
| [32. Check every removal position](32-check-positions.md) | [Episode 230](../../../videos/scripts/meet-umicom/230-check-positions.md) |

[Check the results after removing an element](../../../simple-steps/reuse-a-place.md)

[Identify the three calls in the average program](33-reception.md)

### Make an index of the average program

Arrange the three calls by name and follow their numbers back to the program.

| Lesson | Video script |
| --- | --- |
| [34. Compare two C function names](34-compare-captions.md) | [Episode 231](../../../videos/scripts/meet-umicom/231-compare-captions.md) |
| [35. Give each call its own number](35-page-slips.md) | [Episode 232](../../../videos/scripts/meet-umicom/232-page-slips.md) |
| [36. Insert names into a sorted array](36-file-the-slips.md) | [Episode 233](../../../videos/scripts/meet-umicom/233-file-the-slips.md) |
| [37. Give equal names a predictable order](37-two-lifts.md) | [Episode 234](../../../videos/scripts/meet-umicom/234-two-lifts.md) |
| [38. Rebuild the index after a source change](38-refresh-slips.md) | [Episode 235](../../../videos/scripts/meet-umicom/235-refresh-slips.md) |
| [39. Read the source order beside its index](39-desk-index.md) | [Episode 236](../../../videos/scripts/meet-umicom/236-desk-index.md) |

[Follow a function name back to its call](../../../simple-steps/read-the-index.md)

[Decide whether you need one call or every call](40-find-captions.md)

### Find every call to a function

Compare a direct scan with a binary search for the first and last boundaries of a group.

| Lesson | Video script |
| --- | --- |
| [41. Find every call with the same name](41-every-lift.md) | [Episode 237](../../../videos/scripts/meet-umicom/237-every-lift.md) |
| [42. Find repeated names in adjacent rows](42-neighbouring-slips.md) | [Episode 238](../../../videos/scripts/meet-umicom/238-neighbouring-slips.md) |
| [43. Count each distinct name once](43-caption-groups.md) | [Episode 239](../../../videos/scripts/meet-umicom/239-caption-groups.md) |
| [44. Ask bsearch for one matching call](44-one-answer.md) | [Episode 240](../../../videos/scripts/meet-umicom/240-one-answer.md) |
| [45. Find the first possible match](45-left-edge.md) | [Episode 241](../../../videos/scripts/meet-umicom/241-left-edge.md) |
| [46. Return the whole range of matches](46-both-edges.md) | [Episode 242](../../../videos/scripts/meet-umicom/242-both-edges.md) |
| [47. Check a binary search against a direct scan](47-check-captions.md) | [Episode 243](../../../videos/scripts/meet-umicom/243-check-captions.md) |

[Check the call numbers returned by a search](../../../simple-steps/locate-every-caption.md)

[File and compiler reference](../../../wiki/growing-album.md) · [Continue to the next chapter](../lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a new photograph from a full four-place array to a checked seven-page guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Adding records in C

Sara wheels a camera trolley round the side of the building. The visitor guide shows the lift, but the photographs skip the ramp that gets her there. There’s a good reason nobody has added that photograph yet. The program has room for exactly four records and all four places are taken.

![Picture 21 waits outside the four occupied places.](../../../assets/illustrations/office-video/album-four-places-desk.png)

If you’ve followed [the earlier booklet](../editing/39-visitor-proof.md), keep the original files. This project uses a new practice folder. If arrays, structures or pointers are unfamiliar, first visit [the route from computer basics to C](../index.md).

## 1. What fits on the sheet?

[Prepare your folder](00-files.md). Each row describes a photograph. You only need its number and caption. No camera or image files are required.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 201 | [Count the places on a full sheet](01-four-places.md) | [Where do I put the fifth photograph?](../../../videos/scripts/meet-umicom/201-four-places.md) |
| 202 | [Add a record in the last free place](02-last-place.md) | [Why did you write three when this is page four?](../../../videos/scripts/meet-umicom/202-last-place.md) |
| 203 | [Recognise a repeated picture number](03-same-number.md) | [Why does it say the sheet is full when I’ve sent the same picture twice?](../../../videos/scripts/meet-umicom/203-same-number.md) |
| 204 | [Read a proposed record before changing the sheet](04-accept-photo.md) | [What happens when I leave the title blank?](../../../videos/scripts/meet-umicom/204-accept-photo.md) |
| 205 | [Keep a fifth record separately](05-loose-print.md) | [Can we keep the photograph without changing the sheet?](../../../videos/scripts/meet-umicom/205-loose-print.md) |
| 206 | [Copy the four records into a larger array](06-larger-proof.md) | [If we need five places, why don’t we make five?](../../../videos/scripts/meet-umicom/206-larger-proof.md) |

## 2. How do we make room?

Follow the same four photographs as the program asks for storage, checks the result and inserts the ramp. [Try the shorter walkthrough](../../../simple-steps/add-a-fifth-picture.md) if you want to compare the two ways to add it.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 207 | [Ask for space while the program runs](07-request-space.md) | [What if we don’t know the size until the file arrives?](../../../videos/scripts/meet-umicom/207-request-space.md) |
| 208 | [Check the byte count before multiplying](08-measure-room.md) | [Does sizeof know how many pictures I asked for?](../../../videos/scripts/meet-umicom/208-measure-room.md) |
| 209 | [Resize an allocated copy with realloc](09-resize-copy.md) | [Can we keep the four pictures we’ve already copied?](../../../videos/scripts/meet-umicom/209-resize-copy.md) |
| 210 | [Decide when to ask for more places](10-plan-space.md) | [Why ask for eight places when we only need five?](../../../videos/scripts/meet-umicom/210-plan-space.md) |
| 211 | [Reserve space without adding a picture](11-reserve-only.md) | [Where are the eight photographs?](../../../videos/scripts/meet-umicom/211-reserve-only.md) |
| 212 | [Add the fifth picture to a growing album](12-add-fifth.md) | [Can we finally put the ramp in the guide?](../../../videos/scripts/meet-umicom/212-add-fifth.md) |
| 213 | [Insert a photograph between two pages](13-insert-before.md) | [How do we put the ramp just before the lift?](../../../videos/scripts/meet-umicom/213-insert-before.md) |
| 214 | [Find a record again after the album changes](14-borrow-again.md) | [Why can’t I keep pointing at the lift?](../../../videos/scripts/meet-umicom/214-borrow-again.md) |

## 3. What if a request fails?

Keep a good copy nearby. A count can be right when a caption is wrong.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 215 | [Check a refusal without using up memory](15-refuse-space.md) | [Can we try a failed request on purpose?](../../../videos/scripts/meet-umicom/215-refuse-space.md) |
| 216 | [Check what a refused request left behind](16-unchanged-book.md) | [Is counting the pictures enough?](../../../videos/scripts/meet-umicom/216-unchanged-book.md) |
| 217 | [Add a record from the terminal](17-ask-photo.md) | [Can the person at reception add a photograph?](../../../videos/scripts/meet-umicom/217-ask-photo.md) |

## 4. What will the next person open?

Check the last line of a file, keep a failed replacement separate and prepare a new booklet with seven pictures.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 218 | [Open a CSV file with five pictures](18-read-five.md) | [Why does the old reader stop at the lift?](../../../videos/scripts/meet-umicom/218-read-five.md) |
| 219 | [Keep the open album when a new file fails](19-keep-open.md) | [If the last line is wrong, which file am I looking at?](../../../videos/scripts/meet-umicom/219-keep-open.md) |
| 220 | [Write a separate proof with six records](20-save-six.md) | [Does the comma in the title make another column?](../../../videos/scripts/meet-umicom/220-save-six.md) |
| 221 | [Compare the pictures after reading them back](21-proof-values.md) | [These two files look different. Are the pictures the same?](../../../videos/scripts/meet-umicom/221-proof-values.md) |
| 222 | [Make a draft that owns its own records](22-independent-draft.md) | [Why did my change appear in both copies?](../../../videos/scripts/meet-umicom/222-independent-draft.md) |
| 223 | [Accept two new photographs together](23-two-arrivals.md) | [Why is the help desk missing when only the second number was wrong?](../../../videos/scripts/meet-umicom/223-two-arrivals.md) |
| 224 | [Deliver a checked seven-picture guide](24-handover-guide.md) | [Can I send this copy to reception?](../../../videos/scripts/meet-umicom/224-handover-guide.md) |

## Check your understanding

The fifth picture needs index 4. A four-place array ends at index 3. Either keep the picture separate or arrange for more space before writing. After a move, find the selected photograph by number. After a save, read the output back.

[Compare the space check in five languages](25-compare-space.md) · [Check the handover](../../../simple-steps/check-the-growing-guide.md) · [Look up a message](../../../wiki/growing-album.md)

## A shorter edition

[Prepare the four photographs](26-short-proof.md). Can you leave out the loading bay and still keep the other pages in order?

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 225 | [Leave the last row out of a working copy](27-shorter-list.md) | [If the count changes, where does the last picture go?](../../../videos/scripts/meet-umicom/225-shorter-list.md) |
| 226 | [Close a gap in the middle of a sheet](28-close-gap.md) | [Why did the lift disappear instead of the loading bay?](../../../videos/scripts/meet-umicom/226-close-gap.md) |
| 227 | [Choose a picture by its number](29-select-picture.md) | [Which door did you mean?](../../../videos/scripts/meet-umicom/227-select-picture.md) |
| 228 | [Put a new picture in the free place](30-space-for-ramp.md) | [Why has the ramp gone at the back?](../../../videos/scripts/meet-umicom/228-space-for-ramp.md) |
| 229 | [Undo the last cut](31-put-it-back.md) | [How did you know where to put it back?](../../../videos/scripts/meet-umicom/229-put-it-back.md) |
| 230 | [Check the edges of the list](32-check-positions.md) | [Can a wrong guide have the right page count?](../../../videos/scripts/meet-umicom/230-check-positions.md) |

[Make room for the ramp on the back page](../../../simple-steps/reuse-a-place.md).

## An index for reception

[Prepare the title slips](33-reception.md). How can you put the titles in alphabetical order while keeping the walk in the right order?

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 231 | [Which caption comes first?](34-compare-captions.md) | [Why do both captions start with L?](../../../videos/scripts/meet-umicom/231-compare-captions.md) |
| 232 | [Keep the page number with the title](35-page-slips.md) | [How can the fourth page be first?](../../../videos/scripts/meet-umicom/232-page-slips.md) |
| 233 | [Insert each slip into a sorted list](36-file-the-slips.md) | [Where do you put the next slip?](../../../videos/scripts/meet-umicom/233-file-the-slips.md) |
| 234 | [Sort equal titles by page](37-two-lifts.md) | [Which lift did the visitor mean?](../../../videos/scripts/meet-umicom/234-two-lifts.md) |
| 235 | [Rebuild the index when a page moves](38-refresh-slips.md) | [Why is the index sending me to the wrong page?](../../../videos/scripts/meet-umicom/235-refresh-slips.md) |
| 236 | [Print an index for the five-picture guide](39-desk-index.md) | [What happens to the index when we add the ramp?](../../../videos/scripts/meet-umicom/236-desk-index.md) |

[Check an index against its printed guide](../../../simple-steps/read-the-index.md).

## Finding a repeated caption

[Find both lifts](40-find-captions.md). Two pictures have the same title. How can you find every page that belongs to it?

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 237 | [Find both photographs called Lift](41-every-lift.md) | [Why did you only send me one photograph?](../../../videos/scripts/meet-umicom/237-every-lift.md) |
| 238 | [Spot a repeated title in the index](42-neighbouring-slips.md) | [How do I find repeats if I don’t know the title?](../../../videos/scripts/meet-umicom/238-neighbouring-slips.md) |
| 239 | [Count a repeated caption once](43-caption-groups.md) | [Do three photographs give us two repeats or three?](../../../videos/scripts/meet-umicom/239-caption-groups.md) |
| 240 | [What a single search can tell you](44-one-answer.md) | [Which photograph will the library give us?](../../../videos/scripts/meet-umicom/240-one-answer.md) |
| 241 | [Find the first possible match](45-left-edge.md) | [We found Lift. Why are you still looking?](../../../videos/scripts/meet-umicom/241-left-edge.md) |
| 242 | [Return every matching page](46-both-edges.md) | [Where does the lift section finish?](../../../videos/scripts/meet-umicom/242-both-edges.md) |
| 243 | [Check the answer against the original guide](47-check-captions.md) | [What if both lists say two and one is wrong?](../../../videos/scripts/meet-umicom/243-check-captions.md) |

[Try five caption requests](../../../simple-steps/locate-every-caption.md).

## A search desk for reception

[Build a caption search in C](../lookup/index.md). Try a missing word, a different spelling and a second request without reopening the guide.

-->
