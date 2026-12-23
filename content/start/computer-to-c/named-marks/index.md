<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/index.md

PURPOSE:
Connect records, exact lookup, editing, text files and merging to the original C average listing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Finding C statements by name

The [average program](../lookup/28-printed-index.md) calls `printf` twice. One call asks for the numbers. The other displays the answer. Give those lines the names `prompt` and `output` so you can choose the one you want.

You will start with two records in a C program, then read a name at the keyboard and save a list in a text file. In the last exercise you will put two lists together and check which statements they open.

The [previous exercise](../bookmarks/43-bookmark-viewer.md) followed a statement through a change in line numbers. Here each name points to a number in one fixed listing. Keep the original program unchanged while you try the examples.

**Start here** · [Prepare the C files for named bookmarks](00-files.md) · [Give two statements a name and a line number](01-two-names.md)

## Lessons and practice

### Keep a name and a number together

Read two records. Trace a spelling, an array index and the storage for a string.

| Lesson | Video script |
| --- | --- |
| [01. Give two statements a name and a line number](01-two-names.md) | [Episode 313](../../../videos/scripts/meet-umicom/313-two-names.md) |
| [02. List the entries you have filled](02-read-the-list.md) | [Episode 314](../../../videos/scripts/meet-umicom/314-read-the-list.md) |
| [03. Compare the full spelling of a name](03-match-a-name.md) | [Episode 315](../../../videos/scripts/meet-umicom/315-match-a-name.md) |
| [04. Distinguish a missing name from the first entry](04-missing-name.md) | [Episode 316](../../../videos/scripts/meet-umicom/316-missing-name.md) |
| [05. Keep a name when the input changes](05-keep-a-copy.md) | [Episode 317](../../../videos/scripts/meet-umicom/317-keep-a-copy.md) |
| [06. Allow room for the string terminator](06-name-space.md) | [Episode 318](../../../videos/scripts/meet-umicom/318-name-space.md) |

**Check your understanding** · How many bytes does the word division need when you store it as a C string? Count the letters and the final zero.

### Add a name and open a statement

Decide whether a new name fits. Look up a line and display the expression it contains.

| Lesson | Video script |
| --- | --- |
| [07. Check the spelling before saving a name](07-name-rules.md) | [Episode 319](../../../videos/scripts/meet-umicom/319-name-rules.md) |
| [08. Put a new name in the first free position](08-add-a-card.md) | [Episode 320](../../../videos/scripts/meet-umicom/320-add-a-card.md) |
| [09. Refuse a second line for an existing name](09-same-name.md) | [Episode 321](../../../videos/scripts/meet-umicom/321-same-name.md) |
| [10. Find every name for a line](10-one-photo.md) | [Episode 322](../../../videos/scripts/meet-umicom/322-one-photo.md) |
| [11. Check capacity before adding another entry](11-full-shelf.md) | [Episode 323](../../../videos/scripts/meet-umicom/323-full-shelf.md) |
| [12. Open a source statement by its name](12-find-by-label.md) | [Episode 324](../../../videos/scripts/meet-umicom/324-find-by-label.md) |

**Check your understanding** · Can two names refer to line 10? Can one name refer to both lines 6 and 11? Check the two cases separately.

### Correct an entry

Change a name or its number, close a gap and restore an earlier table.

| Lesson | Video script |
| --- | --- |
| [13. Rename a bookmark without moving it](13-new-label.md) | [Episode 325](../../../videos/scripts/meet-umicom/325-new-label.md) |
| [14. Tell a repeated request from a name conflict](14-rename-decisions.md) | [Episode 326](../../../videos/scripts/meet-umicom/326-rename-decisions.md) |
| [15. Change the line a name opens](15-move-one-mark.md) | [Episode 327](../../../videos/scripts/meet-umicom/327-move-one-mark.md) |
| [16. Close the gap after removing a name](16-close-the-gap.md) | [Episode 328](../../../videos/scripts/meet-umicom/328-close-the-gap.md) |
| [17. Look up the name again after a removal](17-look-again.md) | [Episode 329](../../../videos/scripts/meet-umicom/329-look-again.md) |
| [18. Undo one change to an array of structures](18-undo-one-edit.md) | [Episode 330](../../../videos/scripts/meet-umicom/330-undo-one-edit.md) |

**Check your understanding** · Remove sum from the start of the table. Which name is now at index 0? Follow the row containing line 10.

### Read a request

Type a name, split an argument and follow the selected line after Back.

| Lesson | Video script |
| --- | --- |
| [19. Read a complete name at the keyboard](19-type-a-name.md) | [Episode 331](../../../videos/scripts/meet-umicom/331-type-a-name.md) |
| [20. Separate the name from the line number](20-find-an-equals.md) | [Episode 332](../../../videos/scripts/meet-umicom/332-find-an-equals.md) |
| [21. Check both parts of a request](21-type-one-card.md) | [Episode 333](../../../videos/scripts/meet-umicom/333-type-one-card.md) |
| [22. Name the current source line](22-name-the-view.md) | [Episode 334](../../../videos/scripts/meet-umicom/334-name-the-view.md) |
| [23. Open a name and go back to the input check](23-ask-by-name.md) | [Episode 335](../../../videos/scripts/meet-umicom/335-ask-by-name.md) |
| [24. List the names before asking for a choice](24-two-requests.md) | [Episode 336](../../../videos/scripts/meet-umicom/336-two-requests.md) |

**Check your understanding** · Try `average=10x`. Which two parts of the old entry should stay together after the refusal?

### Save a list

Check the header and every row before replacing the table. Read a new file back and compare the entries.

| Lesson | Video script |
| --- | --- |
| [25. Read the source name before using a list](25-read-the-header.md) | [Episode 337](../../../videos/scripts/meet-umicom/337-read-the-header.md) |
| [26. Report the row with the invalid number](26-problem-line.md) | [Episode 338](../../../videos/scripts/meet-umicom/338-problem-line.md) |
| [27. Keep the working list after a failed read](27-keep-my-list.md) | [Episode 339](../../../videos/scripts/meet-umicom/339-keep-my-list.md) |
| [28. Size the input buffer for the longest row](28-longest-line.md) | [Episode 340](../../../videos/scripts/meet-umicom/340-longest-line.md) |
| [29. Write a list under a new filename](29-write-a-list.md) | [Episode 341](../../../videos/scripts/meet-umicom/341-write-a-list.md) |
| [30. Reopen the list and compare every entry](30-read-it-back.md) | [Episode 342](../../../videos/scripts/meet-umicom/342-read-it-back.md) |

**Check your understanding** · Write a header followed by two entries. If the second entry is wrong, which row should the reader report?

### Reopen a statement

Tell an empty list from a missing file. Name a line in the viewer, then keep two names across runs.

| Lesson | Video script |
| --- | --- |
| [31. Open a list with no entries](31-blank-list.md) | [Episode 343](../../../videos/scripts/meet-umicom/343-blank-list.md) |
| [32. Check the text in a shorter version](32-check-the-edition.md) | [Episode 344](../../../videos/scripts/meet-umicom/344-check-the-edition.md) |
| [33. Tell a command from a saved name](33-open-by-prefix.md) | [Episode 345](../../../videos/scripts/meet-umicom/345-open-by-prefix.md) |
| [34. Show the names beside the selected statement](34-name-on-screen.md) | [Episode 346](../../../videos/scripts/meet-umicom/346-name-on-screen.md) |
| [35. Use a name in an interactive source viewer](35-desk-requests.md) | [Episode 347](../../../videos/scripts/meet-umicom/347-desk-requests.md) |
| [36. Save two names and use them in a second run](36-named-viewer.md) | [Episode 348](../../../videos/scripts/meet-umicom/348-named-viewer.md) |

[Open a saved name in another run](../../../simple-steps/share-a-list.md)

### Combine two lists

Keep a shared entry once, recognise a conflict and compare the saved names with the original C statements.

| Lesson | Video script |
| --- | --- |
| [37. Compare two name and number pairs](37-compare-a-pair.md) | [Episode 349](../../../videos/scripts/meet-umicom/349-compare-a-pair.md) |
| [38. Combine two lists with a shared entry](38-combine-two-lists.md) | [Episode 350](../../../videos/scripts/meet-umicom/350-combine-two-lists.md) |
| [39. Keep all three tables after a late conflict](39-stop-at-a-clash.md) | [Episode 351](../../../videos/scripts/meet-umicom/351-stop-at-a-clash.md) |
| [40. Save the combined list and check the source statements](40-third-copy.md) | [Episode 352](../../../videos/scripts/meet-umicom/352-third-copy.md) |

[Combine two lists and check what each name opens](../../../simple-steps/combine-photo-lists.md)

## Check your understanding

Suppose the name output points to line 6. You save the list and read it back. The two copies agree. Which words in the source tell you that the name opens the wrong line? Check your answer in [the final exercise](40-third-copy.md).

[File and compiler reference](../../../wiki/named-marks.md) · [Continue with part of a name](../partial-names/index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a starting point for the named bookmark exercises and office conversations.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Managing named bookmarks in C

Sara has two photographs to show a visitor. One shows the west door, the other the lift by the window. She remembers where they are, but which numbers should she type?

![Two labels. Arrival points to picture 12 and window to picture 17.](../../../assets/illustrations/office-video/names-two-names-desk.png)

A bookmark gives Sara a short name she can use again. Each lesson makes one change to a small C program. You can work through the examples in order or return to a particular question using the tables below.

1. [Set up the practice folder](00-files.md). For the first six exercises you need only the code on each page and a C compiler.
2. [Give each picture a name](01-two-names.md). Type the program and compare its two lines of output.
3. Keep the [guide to the viewer](../../../wiki/named-marks.md) handy for the final exercise.

If you are new to photo numbers, [open a saved picture in another edition](../bookmarks/index.md) first.

## Keep the name with the photograph

Start with two names. Then make one list, search it, and see what happens if two names share the same input buffer.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 313 | [Give two bookmarks different names](01-two-names.md) | [Sammy, whose bookmark am I opening?](../../../videos/scripts/meet-umicom/313-two-names.md) |
| 314 | [List the occupied places in order](02-read-the-list.md) | [Do I need a new print statement for every bookmark?](../../../videos/scripts/meet-umicom/314-read-the-list.md) |
| 315 | [Compare the whole bookmark name](03-match-a-name.md) | [Why did lift open the lift lobby?](../../../videos/scripts/meet-umicom/315-match-a-name.md) |
| 316 | [Handle a name that nobody saved](04-missing-name.md) | [Why do I keep getting the first photo?](../../../videos/scripts/meet-umicom/316-missing-name.md) |
| 317 | [Copy a label before typing another one](05-keep-a-copy.md) | [How did both labels change at once?](../../../videos/scripts/meet-umicom/317-keep-a-copy.md) |
| 318 | [Leave space for the end of a name](06-name-space.md) | [Will twelve letters fit in twelve spaces?](../../../videos/scripts/meet-umicom/318-name-space.md) |

## Add a bookmark

Set a length limit and choose which characters you will accept. Decide what to do when a name or a place is already taken.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 319 | [Check spaces and letters in a name](07-name-rules.md) | [Why can I see two names that look exactly alike?](../../../videos/scripts/meet-umicom/319-name-rules.md) |
| 320 | [Put a new name in the next free place](08-add-a-card.md) | [Can I reuse the same box for the next name?](../../../videos/scripts/meet-umicom/320-add-a-card.md) |
| 321 | [Keep an existing name when another request arrives](09-same-name.md) | [Which photograph wins if we both call it entrance?](../../../videos/scripts/meet-umicom/321-same-name.md) |
| 322 | [Find all names for one photograph](10-one-photo.md) | [Can I call the same photograph something else?](../../../videos/scripts/meet-umicom/322-one-photo.md) |
| 323 | [Check the limit before adding a card](11-full-shelf.md) | [What should I do when all four places are taken?](../../../videos/scripts/meet-umicom/323-full-shelf.md) |
| 324 | [Open a named photograph in the current guide](12-find-by-label.md) | [What page is my bookmark on today?](../../../videos/scripts/meet-umicom/324-find-by-label.md) |

## Correct a bookmark

Decide whether it is the name or the photograph that needs changing. Remove one card and practise undoing the change.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 325 | [Rename one bookmark in place](13-new-label.md) | [Can I change entrance to west door without losing the picture?](../../../videos/scripts/meet-umicom/325-new-label.md) |
| 326 | [Distinguish an unchanged name from a clash](14-rename-decisions.md) | [Why is the same name sometimes all right?](../../../videos/scripts/meet-umicom/326-rename-decisions.md) |
| 327 | [Point one name at another photograph](15-move-one-mark.md) | [If the meeting point moves, do the drivers move too?](../../../videos/scripts/meet-umicom/327-move-one-mark.md) |
| 328 | [Close a gap without losing the order](16-close-the-gap.md) | [If I take out the middle card, where does the next one go?](../../../videos/scripts/meet-umicom/328-close-the-gap.md) |
| 329 | [Find the name again after an edit](17-look-again.md) | [Why did the same position open another photograph?](../../../videos/scripts/meet-umicom/329-look-again.md) |
| 330 | [Keep one previous list for Undo](18-undo-one-edit.md) | [Can you put the list back the way it was?](../../../videos/scripts/meet-umicom/330-undo-one-edit.md) |

## Work at the keyboard

Read a line, separate the name from the number and open a picture without losing your previous visit.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 331 | [Read a complete name at the keyboard](19-type-a-name.md) | [Can I type west door with a space in the middle?](../../../videos/scripts/meet-umicom/331-type-a-name.md) |
| 332 | [Separate a name from a number](20-find-an-equals.md) | [How does it know where the name finishes?](../../../videos/scripts/meet-umicom/332-find-an-equals.md) |
| 333 | [Accept a complete name and number together](21-type-one-card.md) | [Is the number seventeen or seventeen B?](../../../videos/scripts/meet-umicom/333-type-one-card.md) |
| 334 | [Save the current visit under a typed name](22-name-the-view.md) | [Do I have to type the photo number again?](../../../videos/scripts/meet-umicom/334-name-the-view.md) |
| 335 | [Reopen a label and return to the previous picture](23-ask-by-name.md) | [Can I go back after opening a bookmark?](../../../videos/scripts/meet-umicom/335-ask-by-name.md) |
| 336 | [List the names before asking for one](24-two-requests.md) | [How do I know which bookmarks are still available?](../../../videos/scripts/meet-umicom/336-two-requests.md) |

## Save the list

Check each line in a separate copy. See what happens when you try to save over an existing file.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 337 | [Read the collection name before the first card](25-read-the-header.md) | [Which desk sent me this list?](../../../videos/scripts/meet-umicom/337-read-the-header.md) |
| 338 | [Report the first card that needs attention](26-problem-line.md) | [Which line do you want me to correct?](../../../videos/scripts/meet-umicom/338-problem-line.md) |
| 339 | [Keep the working list when a file fails](27-keep-my-list.md) | [Did you just replace my good list with half a file?](../../../videos/scripts/meet-umicom/339-keep-my-list.md) |
| 340 | [Check the longest bookmark line](28-longest-line.md) | [Will the last digit fit?](../../../videos/scripts/meet-umicom/340-longest-line.md) |
| 341 | [Create a new bookmark file](29-write-a-list.md) | [Can I save this list without losing yesterday’s?](../../../videos/scripts/meet-umicom/341-write-a-list.md) |
| 342 | [Check every saved name and number](30-read-it-back.md) | [How do I know both names came back?](../../../videos/scripts/meet-umicom/342-read-it-back.md) |

## Use the list again

Check a smaller edition and combine the earlier examples in a viewer. Close it and reopen both names.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 343 | [Tell an empty list from an unreadable one](31-blank-list.md) | [Why is the first line still there?](../../../videos/scripts/meet-umicom/343-blank-list.md) |
| 344 | [Check all the names against a shorter guide](32-check-the-edition.md) | [Will my bookmarks work in the pocket guide?](../../../videos/scripts/meet-umicom/344-check-the-edition.md) |
| 345 | [Separate a name from a command](33-open-by-prefix.md) | [What if I call a bookmark b?](../../../videos/scripts/meet-umicom/345-open-by-prefix.md) |
| 346 | [Put a name on the current picture](34-name-on-screen.md) | [Can I save the picture I’m looking at?](../../../videos/scripts/meet-umicom/346-name-on-screen.md) |
| 347 | [Browse, name and reopen photos at the keyboard](35-desk-requests.md) | [Can I still go forward after a typing mistake?](../../../videos/scripts/meet-umicom/347-desk-requests.md) |
| 348 | [Save a list and use it in a second session](36-named-viewer.md) | [Will both names be there in the morning?](../../../videos/scripts/meet-umicom/348-named-viewer.md) |

[Try a second session](../../../simple-steps/share-a-list.md)

## Combine two lists

What if two people saved the same name for different entrances? Check both lists before writing a third file.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 349 | [Compare two bookmarks before combining lists](37-compare-a-pair.md) | [Did we both save the same thing?](../../../videos/scripts/meet-umicom/349-compare-a-pair.md) |
| 350 | [Combine lists that share a bookmark](38-combine-two-lists.md) | [Can two more names fit in one space?](../../../videos/scripts/meet-umicom/350-combine-two-lists.md) |
| 351 | [Keep both lists when the last name clashes](39-stop-at-a-clash.md) | [What happened to the first card?](../../../videos/scripts/meet-umicom/351-stop-at-a-clash.md) |
| 352 | [Save the combined list and read it back](40-third-copy.md) | [Which copy should I take with me?](../../../videos/scripts/meet-umicom/352-third-copy.md) |

[Practise with the evening list](../../../simple-steps/combine-photo-lists.md)

## When you remember part of a name

[Find a bookmark by its first few letters](../partial-names/index.md) and choose the photograph you meant.

-->
