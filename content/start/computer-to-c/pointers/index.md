<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/index.md

PURPOSE:
Set up the pointer exercises and choose the next lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Memory addresses and pointers in C

An integer stores a number. A pointer can hold its address. Use the same three scores and greeting from the [previous lessons](../index.md) to see which changes affect the original object.

## Prepare a place to work

Keep the [compiler and terminal](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) you used to [build and run the first C program](../13c-save-build-run.md). Create a fresh folder named `pointers` beside the earlier examples. Keep related files together. Open the folder in the editor and terminal.

Check `gcc --version` in PowerShell or Bash. If Ubuntu only has `gcc-14`, substitute that command for `gcc` throughout. Use one terminal at a time and stop if compilation fails. The address illustrations show possible values. Your own output can differ.

## Which lesson should I open?

### Values and addresses

Read one score by name and through a pointer.

| Written lesson | Screen demonstration |
| --- | --- |
| [1. Read a value and its address](01-value-and-address.md) | [Episode 87](../../../videos/scripts/meet-umicom/87-where-is-two.md) |
| [2. Store an address in a pointer](02-keep-an-address.md) | [Episode 88](../../../videos/scripts/meet-umicom/88-save-an-address.md) |
| [3. Read and write through a pointer](03-follow-a-pointer.md) | [Episode 89](../../../videos/scripts/meet-umicom/89-follow-the-star.md) |
| [4. Compare a copy with a shared value](04-copy-or-share.md) | [Episode 90](../../../videos/scripts/meet-umicom/90-two-proofs.md) |
| [5. Swap two integers in a function](05-pass-a-pointer.md) | [Episode 91](../../../videos/scripts/meet-umicom/91-change-that-stays.md) |
| [6. Handle a missing pointer](06-no-selection.md) | [Episode 92](../../../videos/scripts/meet-umicom/92-nothing-selected.md) |

### Arrays and text

Move between elements, find a character and keep a copy.

| Written lesson | Screen demonstration |
| --- | --- |
| [7. Pass an array and its length](07-first-element.md) | [Episode 93](../../../videos/scripts/meet-umicom/93-first-width.md) |
| [8. Move to the next array element](08-step-through-an-array.md) | [Episode 94](../../../videos/scripts/meet-umicom/94-one-step.md) |
| [9. Stop at the end of an array](09-stop-at-the-end.md) | [Episode 95](../../../videos/scripts/meet-umicom/95-last-read.md) |
| [10. Find the text after a space](10-find-a-space.md) | [Episode 96](../../../videos/scripts/meet-umicom/96-after-the-space.md) |
| [11. Copy text into independent storage](11-own-a-copy.md) | [Episode 97](../../../videos/scripts/meet-umicom/97-independent-caption.md) |
| [12. Keep the result after a function returns](12-keep-storage-alive.md) | [Episode 98](../../../videos/scripts/meet-umicom/98-who-keeps-it.md) |

### Records and string edits

Locate the original entry and check whether an edit fits.

| Written lesson | Screen demonstration |
| --- | --- |
| [13. Access a field through a pointer](13-point-to-a-record.md) | [Episode 99](../../../videos/scripts/meet-umicom/99-which-record.md) |
| [14. Find a record after the rows move](14-find-a-picture.md) | [Episode 100](../../../videos/scripts/meet-umicom/100-original-number.md) |
| [15. Check capacity before changing a string](15-check-before-copying.md) | [Episode 101](../../../videos/scripts/meet-umicom/101-caption-too-long.md) |
| [16. Move text inside the same array](16-move-overlapping-text.md) | [Episode 102](../../../videos/scripts/meet-umicom/102-remove-prefix.md) |
| [17. Test a successful edit and a refusal](17-test-the-editor.md) | [Episode 103](../../../videos/scripts/meet-umicom/103-second-edit.md) |
| [18. Preview an edit in a separate array](18-preview-an-edit.md) | [Episode 104](../../../videos/scripts/meet-umicom/104-preview-a-caption.md) |

### Allocated memory

Allocate a copy, resize an array and release each allocation once.

| Written lesson | Screen demonstration |
| --- | --- |
| [21. Allocate enough space for a string](21-allocate-a-draft.md) | [Episode 105](../../../videos/scripts/meet-umicom/105-space-for-a-draft.md) |
| [22. Return an allocated copy to the caller](22-return-a-copy.md) | [Episode 106](../../../videos/scripts/meet-umicom/106-keep-the-draft.md) |
| [23. Count repeated scores with calloc](23-start-with-zero.md) | [Episode 107](../../../videos/scripts/meet-umicom/107-review-counts.md) |
| [24. Grow an allocation without losing the original](24-grow-the-review.md) | [Episode 108](../../../videos/scripts/meet-umicom/108-one-more-picture.md) |
| [25. Find an element again after a resize](25-keep-the-selection.md) | [Episode 109](../../../videos/scripts/meet-umicom/109-after-a-resize.md) |
| [26. Release each completed allocation](26-release-every-draft.md) | [Episode 110](../../../videos/scripts/meet-umicom/110-close-the-review.md) |

### Selecting and sorting

Change a selection, call a function through a pointer and compare scores.

| Written lesson | Screen demonstration |
| --- | --- |
| [27. Change a pointer in the calling function](27-change-the-selection.md) | [Episode 111](../../../videos/scripts/meet-umicom/111-pass-the-selection.md) |
| [28. Swap pointers to two strings](28-swap-two-views.md) | [Episode 112](../../../videos/scripts/meet-umicom/112-swap-views.md) |
| [29. Store and call a function pointer](29-select-a-function.md) | [Episode 113](../../../videos/scripts/meet-umicom/113-choose-a-view.md) |
| [30. Pass a callback into a loop](30-pass-a-callback.md) | [Episode 114](../../../videos/scripts/meet-umicom/114-one-loop.md) |
| [31. Give a callback a running total](31-check-a-callback.md) | [Episode 115](../../../videos/scripts/meet-umicom/115-count-visits.md) |
| [32. Sort records using a comparison function](32-sort-the-sheet.md) | [Episode 116](../../../videos/scripts/meet-umicom/116-sort-by-id.md) |

### Saving and checking a text file

Write the scores, read them back and account for the last newline.

| Written lesson | Screen demonstration |
| --- | --- |
| [34. Create a file without replacing an earlier result](34-write-a-new-sheet.md) | [Episode 117](../../../videos/scripts/meet-umicom/117-save-one-line.md) |
| [35. Let a function write all three scores](35-write-the-records.md) | [Episode 118](../../../videos/scripts/meet-umicom/118-save-three-pairs.md) |
| [36. Read the saved scores through a stream](36-read-the-sheet.md) | [Episode 119](../../../videos/scripts/meet-umicom/119-read-each-line.md) |
| [37. Check the complete saved text](37-check-the-sheet.md) | [Episode 120](../../../videos/scripts/meet-umicom/120-one-wrong-caption.md) |

[19. Compare a shared edit](19-compare-selection.md) · [20. Compare a search](20-compare-search.md) · [Try the preview](../../../simple-steps/preview-one-caption.md)

[33. Compare two scores](33-compare-order.md) · [Trace the allocations](../../../simple-steps/review-drafts.md) · [Check a tie](../../../simple-steps/check-picture-order.md) · [Check the saved file](../../../simple-steps/verify-saved-sheet.md)

[Back to From computers to C](../index.md) · [Pointers and borrowing](../../../lessons/learning-c/10-pointers-and-borrowing.md) · [Reading records](../records/index.md)

<!-- The sequence above follows the same scores and strings into memory and files. Retain the earlier links for reference.
Picture 5 has the caption **Bay 2**. You'd like to try another caption and keep the original on screen. Should the program copy the text or remember where to find it? By the end of these lessons you'll have built a small editor that lets you compare both versions.

## Prepare a place to work

1. If you've never compiled a C file, [set up the tools](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) and [build your first heading](../13c-save-build-run.md). For a reminder about strings, [read the caption sheet](../17e-review-captions.md).
2. Open PowerShell 7 on Windows or Bash on Ubuntu. Choose the matching block below. Make the folder once. If you already have it, enter it with the second command.
3. Check that the last command prints a compiler version. If the command is missing, return to the setup page before continuing.

**PowerShell 7**

```powershell
New-Item -ItemType Directory -Path "$HOME\caption-pointers"
Set-Location "$HOME\caption-pointers"
gcc --version
```

**Ubuntu Bash**

```bash
mkdir -p "$HOME/caption-pointers"
cd "$HOME/caption-pointers"
gcc-14 --version
```

Open that folder in your text editor. Save each listing with the name in its lesson. If you have the course source, the same examples are in `labs/native/caption-pointers`. Copy them into your practice folder if you prefer.

Use only the commands for your terminal. Run the program after the compiler finishes without errors. If you see yesterday's output, check the name of the saved file and rebuild. Lessons 17 and 18 share two files. Keep those together.

## Which lesson should I open?

~~~text
1–6     Select a number and change it through a pointer
  ↓
7–12    Walk along an array and copy a caption
  ↓
13–18   Find a picture and preview an edit  →  19–20  Compare languages
  ↓
21–26   Keep and release working drafts
  ↓
27–32   Select a view and sort the sheet    →  33     Compare two IDs
  ↓
34–37   Save the sheet and compare every line
~~~

If you already have a draft on screen, [start at lesson 21](21-allocate-a-draft.md). To follow a report button from selection to output, [start at lesson 27](27-change-the-selection.md).

## Follow the pictures

Lessons 1–6 use one number. In 7–12 you'll move between widths and characters. In 13–18 you'll find a record, check an edit and preview the result. The pictures in the lessons are diagrams and example screens. You can follow the steps without playing a video.

| Lesson | Office conversation |
| --- | --- |
| [1. Where does the computer keep the 2 in Bay 2?](01-value-and-address.md) | [Episode 87](../../../videos/scripts/meet-umicom/87-where-is-two.md) |
| [2. What does a pointer actually store?](02-keep-an-address.md) | [Episode 88](../../../videos/scripts/meet-umicom/88-save-an-address.md) |
| [3. What does the star do in front of a pointer?](03-follow-a-pointer.md) | [Episode 89](../../../videos/scripts/meet-umicom/89-follow-the-star.md) |
| [4. Why did both proofs change?](04-copy-or-share.md) | [Episode 90](../../../videos/scripts/meet-umicom/90-two-proofs.md) |
| [5. Why did my correction disappear when the function finished?](05-pass-a-pointer.md) | [Episode 91](../../../videos/scripts/meet-umicom/91-change-that-stays.md) |
| [6. What happens if nobody has selected a picture?](06-no-selection.md) | [Episode 92](../../../videos/scripts/meet-umicom/92-nothing-selected.md) |
| [7. Where did the other two widths go?](07-first-element.md) | [Episode 93](../../../videos/scripts/meet-umicom/93-first-width.md) |
| [8. Does adding one always move us one byte?](08-step-through-an-array.md) | [Episode 94](../../../videos/scripts/meet-umicom/94-one-step.md) |
| [9. Why point past the last picture?](09-stop-at-the-end.md) | [Episode 95](../../../videos/scripts/meet-umicom/95-last-read.md) |
| [10. Can we show just the word after the space?](10-find-a-space.md) | [Episode 96](../../../videos/scripts/meet-umicom/96-after-the-space.md) |
| [11. How do I keep the original caption?](11-own-a-copy.md) | [Episode 97](../../../videos/scripts/meet-umicom/97-independent-caption.md) |
| [12. Who keeps the caption when the function returns?](12-keep-storage-alive.md) | [Episode 98](../../../videos/scripts/meet-umicom/98-who-keeps-it.md) |
| [13. Which picture does that arrow refer to?](13-point-to-a-record.md) | [Episode 99](../../../videos/scripts/meet-umicom/99-which-record.md) |
| [14. How do I find picture 5 after the list changes order?](14-find-a-picture.md) | [Episode 100](../../../videos/scripts/meet-umicom/100-original-number.md) |
| [15. Can we reject a long title without losing the old one?](15-check-before-copying.md) | [Episode 101](../../../videos/scripts/meet-umicom/101-caption-too-long.md) |
| [16. Can we remove the prefix without losing the caption?](16-move-overlapping-text.md) | [Episode 102](../../../videos/scripts/meet-umicom/102-remove-prefix.md) |
| [17. How can I check that a failed edit left the picture alone?](17-test-the-editor.md) | [Episode 103](../../../videos/scripts/meet-umicom/103-second-edit.md) |
| [18. Can I preview a new caption before changing the list?](18-preview-an-edit.md) | [Episode 104](../../../videos/scripts/meet-umicom/104-preview-a-caption.md) |

## Keep a working draft

Start with a suggestion that would not fit the saved caption. Give it space of its own. Then count visits, grow the list and release the drafts when the review stops. The two comparisons below are optional lessons 19 and 20.

| Lesson | Office conversation |
| --- | --- |
| [21. How much room does a draft need?](21-allocate-a-draft.md) | [Episode 105](../../../videos/scripts/meet-umicom/105-space-for-a-draft.md) |
| [22. Can a helper give me a caption I can keep?](22-return-a-copy.md) | [Episode 106](../../../videos/scripts/meet-umicom/106-keep-the-draft.md) |
| [23. How many times did we review each picture?](23-start-with-zero.md) | [Episode 107](../../../videos/scripts/meet-umicom/107-review-counts.md) |
| [24. Can we add a picture and keep the review counts?](24-grow-the-review.md) | [Episode 108](../../../videos/scripts/meet-umicom/108-one-more-picture.md) |
| [25. What happens to the selected row when the list grows?](25-keep-the-selection.md) | [Episode 109](../../../videos/scripts/meet-umicom/109-after-a-resize.md) |
| [26. Who clears the drafts if we stop halfway through?](26-release-every-draft.md) | [Episode 110](../../../videos/scripts/meet-umicom/110-close-the-review.md) |

[Check a complete and an interrupted review](../../../simple-steps/review-drafts.md).

## Choose a view and print a report

Keep the IDs intact while you switch pictures. Choose which action runs on each title and give the library a rule for ordering records.

| Lesson | Office conversation |
| --- | --- |
| [27. How can a helper change which picture is selected?](27-change-the-selection.md) | [Episode 111](../../../videos/scripts/meet-umicom/111-pass-the-selection.md) |
| [28. Can the two views exchange places without copying the captions?](28-swap-two-views.md) | [Episode 112](../../../videos/scripts/meet-umicom/112-swap-views.md) |
| [29. How can one button print two different reports?](29-select-a-function.md) | [Episode 113](../../../videos/scripts/meet-umicom/113-choose-a-view.md) |
| [30. Can we change the report without rewriting the loop?](30-pass-a-callback.md) | [Episode 114](../../../videos/scripts/meet-umicom/114-one-loop.md) |
| [31. How can I check a report without reading every line?](31-check-a-callback.md) | [Episode 115](../../../videos/scripts/meet-umicom/115-count-visits.md) |
| [32. Can we put the pictures in order and keep each caption with its number?](32-sort-the-sheet.md) | [Episode 116](../../../videos/scripts/meet-umicom/116-sort-by-id.md) |

[33. Compare two IDs in five languages](33-compare-order.md) · [Check the order of a picture sheet](../../../simple-steps/check-picture-order.md).

## Save the sheet and check it again

A file pointer lets a program write the three rows to disk. Reopen the file and find out whether the captions still match your original sheet.

| Lesson | Office conversation |
| --- | --- |
| [34. Can I save a line without replacing an earlier sheet?](34-write-a-new-sheet.md) | [Episode 117](../../../videos/scripts/meet-umicom/117-save-one-line.md) |
| [35. How do I put all three picture captions in one file?](35-write-the-records.md) | [Episode 118](../../../videos/scripts/meet-umicom/118-save-three-pairs.md) |
| [36. How do I bring the saved sheet back to the terminal?](36-read-the-sheet.md) | [Episode 119](../../../videos/scripts/meet-umicom/119-read-each-line.md) |
| [37. Would I notice two captions in the wrong order?](37-check-the-sheet.md) | [Episode 120](../../../videos/scripts/meet-umicom/120-one-wrong-caption.md) |

[Find a swapped caption in a practice copy](../../../simple-steps/verify-saved-sheet.md).

## Practise and review

- [Build a preview from the source files](../../../simple-steps/preview-one-caption.md) and try four requests.
- [Read the symbols in a pointer expression](../../../wiki/reading-pointer-code.md) when you need a reminder.
- Compare [an edit](19-compare-selection.md) and [a search](20-compare-search.md) in five languages. These pages are optional.

[Back to From computers to C](../index.md) · [Continue with pointers and borrowing](../../../lessons/learning-c/10-pointers-and-borrowing.md)

## Reading a new list

What happens when someone adds a fourth picture? [Read and check a picture list](../records/index.md) to accept new entries and spot damaged lines.

-->
