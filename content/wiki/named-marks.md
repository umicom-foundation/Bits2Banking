<!--
Umicom Bits2Banking
File: content/wiki/named-marks.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the named bookmark programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [line-names.h](../labs/native/score-series/line-names.h) · [line-names.c](../labs/native/score-series/line-names.c) | Start with valid_name. Each label has room for eight lowercase letters and a terminating zero. The table keeps the count next to four rows. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it has too many characters. Check the reply before using the string. |
| [listing.h](../labs/native/score-series/listing.h) · [listing.c](../labs/native/score-series/listing.c) | Each row stores one source line. Look at line_at to see why source line 10 is stored at index 9. |
| [edit-label.h](../labs/native/score-series/edit-label.h) · [edit-label.c](../labs/native/score-series/edit-label.c) | Read the function for the edit you are making. Each function checks the request before changing a member or moving a row. |
| [line-choice.h](../labs/native/score-series/line-choice.h) · [line-choice.c](../labs/native/score-series/line-choice.c) | The number reader checks a complete decimal string and the upper limit. We only need line_number from this module here. |
| [read-binding.h](../labs/native/score-series/read-binding.h) · [read-binding.c](../labs/native/score-series/read-binding.c) | Find the separator, check the two fields and copy the completed entry into the caller’s structure. |
| [jump-list.h](../labs/native/score-series/jump-list.h) · [jump-list.c](../labs/native/score-series/jump-list.c) | The cursor identifies the current visit. Going back changes the cursor while keeping the later visit available. |
| [name-file.h](../labs/native/score-series/name-file.h) · [name-file.c](../labs/native/score-series/name-file.c) | Begin with load_names. It reads a header and then one request per line. The writing and comparison functions are used later. |
| [combine-names.h](../labs/native/score-series/combine-names.h) · [combine-names.c](../labs/native/score-series/combine-names.c) | Follow a new pair through a temporary copy. Check where a repeated name or a conflicting number takes the loop. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [313. Give two statements a name and a line number](../start/computer-to-c/named-marks/01-two-names.md) | `gcc -std=c17 -Wall -Wextra statement-pair.c -o statement-pair` |
| [314. List the entries you have filled](../start/computer-to-c/named-marks/02-read-the-list.md) | `gcc -std=c17 -Wall -Wextra list-statements.c -o list-statements` |
| [315. Compare the full spelling of a name](../start/computer-to-c/named-marks/03-match-a-name.md) | `gcc -std=c17 -Wall -Wextra whole-label.c -o whole-label` |
| [316. Distinguish a missing name from the first entry](../start/computer-to-c/named-marks/04-missing-name.md) | `gcc -std=c17 -Wall -Wextra missing-label.c -o missing-label` |
| [317. Keep a name when the input changes](../start/computer-to-c/named-marks/05-keep-a-copy.md) | `gcc -std=c17 -Wall -Wextra keep-label.c -o keep-label` |
| [318. Allow room for the string terminator](../start/computer-to-c/named-marks/06-name-space.md) | `gcc -std=c17 -Wall -Wextra label-storage.c -o label-storage` |
| [319. Check the spelling before saving a name](../start/computer-to-c/named-marks/07-name-rules.md) | `gcc -std=c17 -Wall -Wextra label-rules.c line-names.c -o label-rules` |
| [320. Put a new name in the first free position](../start/computer-to-c/named-marks/08-add-a-card.md) | `gcc -std=c17 -Wall -Wextra append-label.c line-names.c -o append-label` |
| [321. Refuse a second line for an existing name](../start/computer-to-c/named-marks/09-same-name.md) | `gcc -std=c17 -Wall -Wextra duplicate-label.c line-names.c -o duplicate-label` |
| [322. Find every name for a line](../start/computer-to-c/named-marks/10-one-photo.md) | `gcc -std=c17 -Wall -Wextra names-for-line.c line-names.c -o names-for-line` |
| [323. Check capacity before adding another entry](../start/computer-to-c/named-marks/11-full-shelf.md) | `gcc -std=c17 -Wall -Wextra label-capacity.c line-names.c -o label-capacity` |
| [324. Open a source statement by its name](../start/computer-to-c/named-marks/12-find-by-label.md) | `gcc -std=c17 -Wall -Wextra open-label.c bounded.c listing.c line-names.c -o open-label` |
| [325. Rename a bookmark without moving it](../start/computer-to-c/named-marks/13-new-label.md) | `gcc -std=c17 -Wall -Wextra rename-statement.c line-names.c edit-label.c -o rename-statement` |
| [326. Tell a repeated request from a name conflict](../start/computer-to-c/named-marks/14-rename-decisions.md) | `gcc -std=c17 -Wall -Wextra rename-replies.c line-names.c edit-label.c -o rename-replies` |
| [327. Change the line a name opens](../start/computer-to-c/named-marks/15-move-one-mark.md) | `gcc -std=c17 -Wall -Wextra move-target.c line-names.c edit-label.c -o move-target` |
| [328. Close the gap after removing a name](../start/computer-to-c/named-marks/16-close-the-gap.md) | `gcc -std=c17 -Wall -Wextra remove-label.c line-names.c edit-label.c -o remove-label` |
| [329. Look up the name again after a removal](../start/computer-to-c/named-marks/17-look-again.md) | `gcc -std=c17 -Wall -Wextra relocate-label.c line-names.c edit-label.c -o relocate-label` |
| [330. Undo one change to an array of structures](../start/computer-to-c/named-marks/18-undo-one-edit.md) | `gcc -std=c17 -Wall -Wextra undo-label.c line-names.c edit-label.c -o undo-label` |
| [331. Read a complete name at the keyboard](../start/computer-to-c/named-marks/19-type-a-name.md) | `gcc -std=c17 -Wall -Wextra read-label.c bounded.c line-names.c -o read-label` |
| [332. Separate the name from the line number](../start/computer-to-c/named-marks/20-find-an-equals.md) | `gcc -std=c17 -Wall -Wextra split-label.c -o split-label` |
| [333. Check both parts of a request](../start/computer-to-c/named-marks/21-type-one-card.md) | `gcc -std=c17 -Wall -Wextra parse-label.c bounded.c line-choice.c line-names.c read-binding.c -o parse-label` |
| [334. Name the current source line](../start/computer-to-c/named-marks/22-name-the-view.md) | `gcc -std=c17 -Wall -Wextra label-current.c bounded.c jump-list.c line-names.c -o label-current` |
| [335. Open a name and go back to the input check](../start/computer-to-c/named-marks/23-ask-by-name.md) | `gcc -std=c17 -Wall -Wextra return-from-name.c bounded.c listing.c jump-list.c line-names.c -o return-from-name` |
| [336. List the names before asking for a choice](../start/computer-to-c/named-marks/24-two-requests.md) | `gcc -std=c17 -Wall -Wextra choose-label.c bounded.c line-names.c -o choose-label` |
| [337. Read the source name before using a list](../start/computer-to-c/named-marks/25-read-the-header.md) | `gcc -std=c17 -Wall -Wextra names-header.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o names-header` |
| [338. Report the row with the invalid number](../start/computer-to-c/named-marks/26-problem-line.md) | `gcc -std=c17 -Wall -Wextra binding-row.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-row` |
| [339. Keep the working list after a failed read](../start/computer-to-c/named-marks/27-keep-my-list.md) | `gcc -std=c17 -Wall -Wextra protect-table.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o protect-table` |
| [340. Size the input buffer for the longest row](../start/computer-to-c/named-marks/28-longest-line.md) | `gcc -std=c17 -Wall -Wextra binding-space.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-space` |
| [341. Write a list under a new filename](../start/computer-to-c/named-marks/29-write-a-list.md) | `gcc -std=c17 -Wall -Wextra create-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o create-names` |
| [342. Reopen the list and compare every entry](../start/computer-to-c/named-marks/30-read-it-back.md) | `gcc -std=c17 -Wall -Wextra reopen-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o reopen-names` |
| [343. Open a list with no entries](../start/computer-to-c/named-marks/31-blank-list.md) | `gcc -std=c17 -Wall -Wextra no-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o no-labels` |
| [344. Check the text in a shorter version](../start/computer-to-c/named-marks/32-check-the-edition.md) | `gcc -std=c17 -Wall -Wextra check-source-lines.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-lines` |
| [345. Tell a command from a saved name](../start/computer-to-c/named-marks/33-open-by-prefix.md) | `gcc -std=c17 -Wall -Wextra label-command.c line-names.c -o label-command` |
| [346. Show the names beside the selected statement](../start/computer-to-c/named-marks/34-name-on-screen.md) | `gcc -std=c17 -Wall -Wextra show-labels.c bounded.c listing.c line-names.c -o show-labels` |
| [347. Use a name in an interactive source viewer](../start/computer-to-c/named-marks/35-desk-requests.md) | `gcc -std=c17 -Wall -Wextra named-browser.c bounded.c listing.c line-choice.c jump-list.c line-names.c -o named-browser` |
| [348. Save two names and use them in a second run](../start/computer-to-c/named-marks/36-named-viewer.md) | `gcc -std=c17 -Wall -Wextra label-session.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o label-session` |
| [349. Compare two name and number pairs](../start/computer-to-c/named-marks/37-compare-a-pair.md) | `gcc -std=c17 -Wall -Wextra pair-difference.c bounded.c line-choice.c line-names.c read-binding.c -o pair-difference` |
| [350. Combine two lists with a shared entry](../start/computer-to-c/named-marks/38-combine-two-lists.md) | `gcc -std=c17 -Wall -Wextra combine-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o combine-labels` |
| [351. Keep all three tables after a late conflict](../start/computer-to-c/named-marks/39-stop-at-a-clash.md) | `gcc -std=c17 -Wall -Wextra last-conflict.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o last-conflict` |
| [352. Save the combined list and check the source statements](../start/computer-to-c/named-marks/40-third-copy.md) | `gcc -std=c17 -Wall -Wextra verify-combined.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o verify-combined` |

[All named bookmark lessons](../start/computer-to-c/named-marks/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain name limits, the difference between a bookmark and a visit, and replies in the final C viewer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Photo viewer commands and messages

A **name** is a label you choose. The **photo number** identifies a picture in the reception collection. A **page** is where that picture appears in the guide you have open. A **visit** records a picture you opened during this run.

![The same letter on its own and after an at sign](../assets/illustrations/office-video/names-open-by-prefix-desk.png)

## What can I type?

Use one line per request in the [final viewer](../start/computer-to-c/named-marks/36-named-viewer.md).

| Request | Action |
| --- | --- |
| `12` | Open photo 12 in the revised guide. |
| `+west door` | Give the current picture the name west door. |
| `@west door` | Find that name and open its photo. |
| `?` | List the names and numbers in the order you added them. |
| `b` or `f` | Go back or forward one visit. |
| `s` | Create `morning.txt` in the current folder. |
| `r` | Read that file into an empty list. |
| Empty line | Exit. Unsaved names are lost. |

Choose up to four names. Use one to twelve lowercase English letters, digits or single spaces between words. Leave out spaces at the beginning and end. A picture can have several names. Each name refers to one picture. File entries take the form `west door=12`. Use numbers from 1 to 999 without leading zeroes.

## What went wrong?

| Reply | What to check next |
| --- | --- |
| Choose a photo first | Open a number before typing a plus sign and a name. Reading a list alone does not open a picture. |
| Name already used | Type `?` and check where the name already points. |
| Four places in use | All four slots are occupied. Try the [separate editing exercise](../start/computer-to-c/named-marks/16-close-the-gap.md) to see how to remove a card. |
| Unknown name | Compare your spelling, including spaces, with the list. |
| Photo missing | The name exists. Compare its number with the [pictures in this edition](../start/computer-to-c/named-marks/32-check-the-edition.md). |
| Check file access | Confirm your current directory and check whether you can read `morning.txt` there. |
| Expected reception | Check the collection on line one. |
| Open into an empty list | The current session already has bookmarks. Reading now would replace them. |
| Cannot create new file | Look for an earlier file and check whether the directory allows writing. |
| Check unfinished file | A write or close failed. Keep the session open while you inspect the file and record the names separately. |

[Practise a handover](../simple-steps/share-a-list.md) · [All lessons](../start/computer-to-c/named-marks/index.md)

-->
