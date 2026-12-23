<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/index.md

PURPOSE:
Teach prefix and substring matching using the original average program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a C statement by part of its name

The [average program](../lookup/28-printed-index.md) reads three numbers and prints their average. The names `input` and `output` both contain `put`. How can a search find both statements and let you choose the one you need?

In [the previous chapter](../named-marks/index.md) you saved a name beside a line number. Here you will compare strings, collect more than one result and build a small viewer that prints a line of C without running it.

**Start here** · [Prepare the C files for partial name searches](00-files.md) · [Compare the first two letters of a name](01-remember-east.md)

## Lessons and practice

### Compare the beginning of a name

Compare one name first. Then work through the list and number the matches.

| Lesson | Video script |
| --- | --- |
| [01. Compare the first two letters of a name](01-remember-east.md) | [Episode 353](../../../videos/scripts/meet-umicom/353-remember-east.md) |
| [02. Measure the prefix with strlen](02-use-typed-length.md) | [Episode 354](../../../videos/scripts/meet-umicom/354-use-typed-length.md) |
| [03. Compare a short name with a longer request](03-shorter-label.md) | [Episode 355](../../../videos/scripts/meet-umicom/355-shorter-label.md) |
| [04. Decide what an empty search should do](04-nothing-typed.md) | [Episode 356](../../../videos/scripts/meet-umicom/356-nothing-typed.md) |
| [05. Find every name with the same beginning](05-keep-looking.md) | [Episode 357](../../../videos/scripts/meet-umicom/357-keep-looking.md) |
| [06. Number the matches in order](06-which-card.md) | [Episode 358](../../../videos/scripts/meet-umicom/358-which-card.md) |

**Check your understanding** · How would you distinguish a full match from a matching first letter?

### Find the letters inside a name

Measure the position of a match and show the surrounding text.

| Lesson | Video script |
| --- | --- |
| [07. Find a fragment anywhere with strstr](07-lift-anywhere.md) | [Episode 359](../../../videos/scripts/meet-umicom/359-lift-anywhere.md) |
| [08. Locate a match by its byte offset](08-where-it-starts.md) | [Episode 360](../../../videos/scripts/meet-umicom/360-where-it-starts.md) |
| [09. Print only the matching letters](09-print-the-hit.md) | [Episode 361](../../../videos/scripts/meet-umicom/361-print-the-hit.md) |
| [10. Put brackets around a match](10-frame-the-match.md) | [Episode 362](../../../videos/scripts/meet-umicom/362-frame-the-match.md) |
| [11. Find the next occurrence of a letter](11-little-word.md) | [Episode 363](../../../videos/scripts/meet-umicom/363-little-word.md) |
| [12. Count names and occurrences separately](12-one-row-per-name.md) | [Episode 364](../../../videos/scripts/meet-umicom/364-one-row-per-name.md) |

**Check your understanding** · What is the offset of put in input? Which column is that?

### Prepare a search term

Check the spelling at the keyboard and read names saved in a file.

| Lesson | Video script |
| --- | --- |
| [13. Make a lowercase copy of the request](13-cases-on-paper.md) | [Episode 365](../../../videos/scripts/meet-umicom/365-cases-on-paper.md) |
| [14. Trim spaces only at the ends](14-space-pending.md) | [Episode 366](../../../videos/scripts/meet-umicom/366-space-pending.md) |
| [15. Validate a search term before using it](15-search-spelling.md) | [Episode 367](../../../videos/scripts/meet-umicom/367-search-spelling.md) |
| [16. Find a prefix in a saved list](16-saved-starts.md) | [Episode 368](../../../videos/scripts/meet-umicom/368-saved-starts.md) |

**Check your understanding** · Does a valid search term have to be a saved name?

### Choose a statement from the results

Follow a numbered choice back to the source, even if the table has moved.

| Lesson | Video script |
| --- | --- |
| [17. Compare three search modes](17-three-modes.md) | [Episode 369](../../../videos/scripts/meet-umicom/369-three-modes.md) |
| [18. Keep two names for the same line](18-two-labels-one-photo.md) | [Episode 370](../../../videos/scripts/meet-umicom/370-two-labels-one-photo.md) |
| [19. Read a search term from the keyboard](19-ask-the-list.md) | [Episode 371](../../../videos/scripts/meet-umicom/371-ask-the-list.md) |
| [20. Check a row number before using it](20-choose-a-line.md) | [Episode 372](../../../videos/scripts/meet-umicom/372-choose-a-line.md) |
| [21. Read a complete decimal choice](21-read-my-choice.md) | [Episode 373](../../../videos/scripts/meet-umicom/373-read-my-choice.md) |
| [22. Follow a name after the table changes order](22-card-moved.md) | [Episode 374](../../../videos/scripts/meet-umicom/374-card-moved.md) |
| [23. Check whether the saved number changed](23-different-pair.md) | [Episode 375](../../../videos/scripts/meet-umicom/375-different-pair.md) |
| [24. Print the selected source statement](24-open-the-answer.md) | [Episode 376](../../../videos/scripts/meet-umicom/376-open-the-answer.md) |
| [25. Check that a source line is available](25-missing-from-pocket.md) | [Episode 377](../../../videos/scripts/meet-umicom/377-missing-from-pocket.md) |
| [26. Return to the previous source line](26-search-and-back.md) | [Episode 378](../../../videos/scripts/meet-umicom/378-search-and-back.md) |
| [27. Replace old results on every search](27-clear-old-answers.md) | [Episode 379](../../../videos/scripts/meet-umicom/379-clear-old-answers.md) |

**Check your understanding** · When can the saved name still exist but point to a different line?

### Narrow and order the choices

Find the common beginning and decide when a single result is enough.

| Lesson | Video script |
| --- | --- |
| [28. Narrow a search one letter at a time](28-one-more-letter.md) | [Episode 380](../../../videos/scripts/meet-umicom/380-one-more-letter.md) |
| [29. Complete the part shared by every result](29-finish-the-start.md) | [Episode 381](../../../videos/scripts/meet-umicom/381-finish-the-start.md) |
| [30. Sort the menu without moving the saved rows](30-sort-the-menu.md) | [Episode 382](../../../videos/scripts/meet-umicom/382-sort-the-menu.md) |
| [31. Move a whole-name match to the front](31-exact-on-top.md) | [Episode 383](../../../videos/scripts/meet-umicom/383-exact-on-top.md) |
| [32. Check the source filename before searching](32-only-this-guide.md) | [Episode 384](../../../videos/scripts/meet-umicom/384-only-this-guide.md) |
| [33. Open a line only for a unique match](33-one-candidate.md) | [Episode 385](../../../videos/scripts/meet-umicom/385-one-candidate.md) |

**Check your understanding** · What could you complete if both prompt and printf were in the list?

### Build a keyboard search

Check commands and positions, replay requests and use the complete viewer.

| Lesson | Video script |
| --- | --- |
| [34. Separate a search command from its text](34-request-mark.md) | [Episode 386](../../../videos/scripts/meet-umicom/386-request-mark.md) |
| [35. Distinguish a source line from a result row](35-number-or-row.md) | [Episode 387](../../../videos/scripts/meet-umicom/387-number-or-row.md) |
| [36. Read the whole request after an overlong line](36-unfinished-line.md) | [Episode 388](../../../videos/scripts/meet-umicom/388-unfinished-line.md) |
| [37. Check the expected number of matches](37-count-the-replies.md) | [Episode 389](../../../videos/scripts/meet-umicom/389-count-the-replies.md) |
| [38. Check the position of a highlight](38-verify-highlights.md) | [Episode 390](../../../videos/scripts/meet-umicom/390-verify-highlights.md) |
| [39. Use the same search loop for a file and the keyboard](39-two-readers.md) | [Episode 391](../../../videos/scripts/meet-umicom/391-two-readers.md) |
| [40. Find and open a statement from the keyboard](40-search-the-guide.md) | [Episode 392](../../../videos/scripts/meet-umicom/392-search-the-guide.md) |

[Find the statement that displays the average](../../../simple-steps/choose-a-bookmark.md)

## Check your understanding

Why does `2` open a blank line when `#2` opens the print statement after a search for `/put`? Try both in [the final lesson](40-search-the-guide.md).

[File and compiler reference](../../../wiki/partial-names.md) · [Continue with two words](../two-words/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a remembered part of a bookmark to a photograph in a guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Finding bookmarks by part of a name in C

Islam has a photograph of the sign outside the office. She saved a bookmark for it yesterday. Today all she can remember is that the name began with `east`.

![The names east entry and east lobby share the same first four letters](../../../assets/illustrations/office-video/find-remember-east-desk.png)

Which picture would you open? In the first example you’ll compare the four letters with one name. By the end you’ll be able to type `:east`, see both names and choose a picture from the keyboard.

1. [Set up a practice folder](00-files.md). The first fourteen examples each fit in one C file.
2. [Compare the first four letters](01-remember-east.md). Predict what the two comparisons will tell you.
3. Use the **Next** link on each page. To watch the same example unfold as a conversation, open its script in the table.

If you haven’t used a bookmark before, [save a photograph under a name](../named-marks/index.md). If you already use the viewer, keep the [command list](../../../wiki/partial-names.md) beside the keyboard.

## The first few letters

Read two names, count the characters you typed and keep looking after the first answer.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 353 | [Find a bookmark from the first few letters](01-remember-east.md) | [Sammy, what did I call that entrance?](../../../videos/scripts/meet-umicom/353-remember-east.md) |
| 354 | [Let the search word set the length](02-use-typed-length.md) | [Do I have to count the letters myself?](../../../videos/scripts/meet-umicom/354-use-typed-length.md) |
| 355 | [Recognise the end of a shorter name](03-shorter-label.md) | [What if the name ends first?](../../../videos/scripts/meet-umicom/355-shorter-label.md) |
| 356 | [Handle an empty search deliberately](04-nothing-typed.md) | [Why did every name come up?](../../../videos/scripts/meet-umicom/356-nothing-typed.md) |
| 357 | [Continue after the first match](05-keep-looking.md) | [Why did the lobby disappear?](../../../videos/scripts/meet-umicom/357-keep-looking.md) |
| 358 | [Use the result number to find the original card](06-which-card.md) | [I pressed two. Why am I looking at a lift?](../../../videos/scripts/meet-umicom/358-which-card.md) |

## Where did the letters match?

Find a word in the middle of a name. Use the position to put brackets around just the matching text.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 359 | [Find a piece of text anywhere in a label](07-lift-anywhere.md) | [What if I remember the last word?](../../../videos/scripts/meet-umicom/359-lift-anywhere.md) |
| 360 | [Locate the start of the match](08-where-it-starts.md) | [Why does the screen say six when I count seven?](../../../videos/scripts/meet-umicom/360-where-it-starts.md) |
| 361 | [Print only the letters that matched](09-print-the-hit.md) | [I asked for lift. Why did I get the lobby as well?](../../../videos/scripts/meet-umicom/361-print-the-hit.md) |
| 362 | [Mark the match without changing the name](10-frame-the-match.md) | [Can you show me where you found it?](../../../videos/scripts/meet-umicom/362-frame-the-match.md) |
| 363 | [Look for a whole word in a label](11-little-word.md) | [Does a lift in forklift count?](../../../videos/scripts/meet-umicom/363-little-word.md) |
| 364 | [Count matching names separately from occurrences](12-one-row-per-name.md) | [Did we save that photograph twice?](../../../videos/scripts/meet-umicom/364-one-row-per-name.md) |

## What did the reader type?

Allow capitals and extra spaces. Compare three searches on the same set of saved names.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 365 | [Make a lowercase copy of the search text](13-cases-on-paper.md) | [Does the capital letter make a difference?](../../../videos/scripts/meet-umicom/365-cases-on-paper.md) |
| 366 | [Keep a gap between words](14-space-pending.md) | [How did two spaces get in there?](../../../videos/scripts/meet-umicom/366-space-pending.md) |
| 367 | [Check the request before searching](15-search-spelling.md) | [What will the computer actually look for?](../../../videos/scripts/meet-umicom/367-search-spelling.md) |
| 368 | [Read the original list and find the matches](16-saved-starts.md) | [Do I have to type the names in again?](../../../videos/scripts/meet-umicom/368-saved-starts.md) |
| 369 | [Choose a start, a fragment or a word](17-three-modes.md) | [Which search should I use?](../../../videos/scripts/meet-umicom/369-three-modes.md) |
| 370 | [Separate matching names from distinct photos](18-two-labels-one-photo.md) | [Why do both answers say seventeen?](../../../videos/scripts/meet-umicom/370-two-labels-one-photo.md) |

## Which picture should open?

Read a line from the keyboard. Follow a numbered choice to a page and check what happens when a name or a photo changes.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 371 | [Read a new search at the keyboard](19-ask-the-list.md) | [Can I type the next search myself?](../../../videos/scripts/meet-umicom/371-ask-the-list.md) |
| 372 | [Read a choice as a complete number](20-choose-a-line.md) | [Can I put two and a question mark?](../../../videos/scripts/meet-umicom/372-choose-a-line.md) |
| 373 | [Turn a choice into a name and number](21-read-my-choice.md) | [How did you know I meant the lobby?](../../../videos/scripts/meet-umicom/373-read-my-choice.md) |
| 374 | [Find the same pair after the list moves](22-card-moved.md) | [Did you move my bookmark?](../../../videos/scripts/meet-umicom/374-card-moved.md) |
| 375 | [Detect a changed name or photograph](23-different-pair.md) | [What if somebody changed the photo?](../../../videos/scripts/meet-umicom/375-different-pair.md) |
| 376 | [Open the chosen photo in the guide](24-open-the-answer.md) | [Can we put the lobby on the screen now?](../../../videos/scripts/meet-umicom/376-open-the-answer.md) |
| 377 | [Keep your place when an edition omits the photo](25-missing-from-pocket.md) | [How can you find a name and still have no picture?](../../../videos/scripts/meet-umicom/377-missing-from-pocket.md) |
| 378 | [Keep searches out of the visit history](26-search-and-back.md) | [Can I look something up without losing my way forward?](../../../videos/scripts/meet-umicom/378-search-and-back.md) |
| 379 | [Clear old choices when a new request fails](27-clear-old-answers.md) | [Can the second answer still open after a failed search?](../../../videos/scripts/meet-umicom/379-clear-old-answers.md) |

## A shorter list

Try another letter, offer the common beginning, change the order of the answers and check a smaller edition.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 380 | [Refine a search and broaden it again](28-one-more-letter.md) | [Can I narrow it down as I type?](../../../videos/scripts/meet-umicom/380-one-more-letter.md) |
| 381 | [Find the beginning shared by every result](29-finish-the-start.md) | [How much of the name can you finish for me?](../../../videos/scripts/meet-umicom/381-finish-the-start.md) |
| 382 | [Sort the results and keep the guide in its original order](30-sort-the-menu.md) | [Can we put the names in alphabetical order?](../../../videos/scripts/meet-umicom/382-sort-the-menu.md) |
| 383 | [Put a complete match first](31-exact-on-top.md) | [I typed the whole name. Can it come up first?](../../../videos/scripts/meet-umicom/383-exact-on-top.md) |
| 384 | [Keep results available in the current edition](32-only-this-guide.md) | [Which pictures can I show with this guide?](../../../videos/scripts/meet-umicom/384-only-this-guide.md) |
| 385 | [Check a short list before opening a photo](33-one-candidate.md) | [There’s only one answer. Shall I open it?](../../../videos/scripts/meet-umicom/385-one-candidate.md) |

## The keyboard commands

Separate a search from a choice and recover when a pasted line is too long.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 386 | [Read the first character of a request](34-request-mark.md) | [Can I tell it where to look?](../../../videos/scripts/meet-umicom/386-request-mark.md) |
| 387 | [Keep a row number separate from a photo number](35-number-or-row.md) | [Do you mean picture two or the second picture?](../../../videos/scripts/meet-umicom/387-number-or-row.md) |
| 388 | [Recover after a long line of input](36-unfinished-line.md) | [What if I paste too much into the search box?](../../../videos/scripts/meet-umicom/388-unfinished-line.md) |

## Back at the desk

Check the replies, the positions and two separate lists of visits. Then use the viewer yourself.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 389 | [Turn a sheet of predictions into a C check](37-count-the-replies.md) | [How do we know the search still works tomorrow?](../../../videos/scripts/meet-umicom/389-count-the-replies.md) |
| 390 | [Check the photo and the highlight after sorting](38-verify-highlights.md) | [Are the brackets around the right word?](../../../videos/scripts/meet-umicom/390-verify-highlights.md) |
| 391 | [Keep two readers’ search results separate](39-two-readers.md) | [Why did my choice open your picture?](../../../videos/scripts/meet-umicom/391-two-readers.md) |
| 392 | [Use the photo viewer from the keyboard](40-search-the-guide.md) | [Can I find the sign again without knowing its name?](../../../videos/scripts/meet-umicom/392-search-the-guide.md) |

[Compare two photographs](../../../simple-steps/choose-a-bookmark.md)

## Two words in either order

[Find a photo when you remember the words in a different order](../two-words/index.md).

-->
