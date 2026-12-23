<!--
Umicom Bits2Banking
File: content/wiki/caption-editor.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need to edit scores in C?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The reader keeps the next call aligned with the beginning of a line even on rejection. Start with the return codes in the header, then trace one byte at a time. |
| [results.h](../labs/native/score-series/results.h) · [results.c](../labs/native/score-series/results.c) | Here are the same field checks from episode 126 in a separate source file. The header defines a table and the implementation adds lookup and insertion. Do not link the older program with its own main. |
| [columns.h](../labs/native/score-series/columns.h) · [columns.c](../labs/native/score-series/columns.c) | Read the private field helper first. Its cursor lets the caller distinguish the comma between the fields from a comma inside quotes. The writer emits one complete row at a time. |
| [csvfile.h](../labs/native/score-series/csvfile.h) · [csvfile.c](../labs/native/score-series/csvfile.c) | The loader checks the header once and calls the row validator for every remaining line. It assigns the table only after the stream has been closed. |
| [amend.h](../labs/native/score-series/amend.h) · [amend.c](../labs/native/score-series/amend.c) | Read every requested row first. Make a separate copy of the destination so that a failed lookup cannot apply half of a request. |
| [score-output.h](../labs/native/score-series/score-output.h) · [score-output.c](../labs/native/score-series/score-output.c) | Check the row count, original position and score. Report any write, close or readback problem before declaring the file complete. |
| [resolve-score.h](../labs/native/score-series/resolve-score.h) · [resolve-score.c](../labs/native/score-series/resolve-score.c) | The order of these checks gives agreement priority. An unresolved difference is reported separately from the other three choices. |
| [move-result.h](../labs/native/score-series/move-result.h) · [move-result.c](../labs/native/score-series/move-result.c) | Check the row bounds before subtracting one. Save the selected record, shift the overlapping range and put the record in its new place. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [175. Read a whole line from the keyboard](../start/computer-to-c/editing/11-typing.md) | `gcc -std=c17 -Wall -Wextra type-result.c bounded.c results.c -o type-result` |
| [176. Compare the complete decision word](../start/computer-to-c/editing/12-confirm.md) | `gcc -std=c17 -Wall -Wextra confirm-word.c bounded.c -o confirm-word` |
| [177. Review a typed edit before applying it](../start/computer-to-c/editing/13-desk.md) | `gcc -std=c17 -Wall -Wextra review-input.c bounded.c results.c columns.c csvfile.c -o review-input` |
| [178. Read a list of changes into a separate table](../start/computer-to-c/editing/14-plan.md) | `gcc -std=c17 -Wall -Wextra read-changes.c bounded.c results.c amend.c -o read-changes` |
| [179. Apply a group of edits together](../start/computer-to-c/editing/15-staging.md) | `gcc -std=c17 -Wall -Wextra stage-changes.c bounded.c results.c amend.c -o stage-changes` |
| [180. Print only the scores that changed](../start/computer-to-c/editing/16-difference.md) | `gcc -std=c17 -Wall -Wextra list-differences.c bounded.c results.c columns.c csvfile.c amend.c -o list-differences` |
| [181. Read back a temporary CSV stream](../start/computer-to-c/editing/17-proof-copy.md) | `gcc -std=c17 -Wall -Wextra rehearse-output.c bounded.c results.c columns.c -o rehearse-output` |
| [182. Create a new file without replacing an earlier one](../start/computer-to-c/editing/18-new-copy.md) | `gcc -std=c17 -Wall -Wextra new-score-file.c results.c columns.c -o new-score-file` |
| [183. Compare the saved rows in order](../start/computer-to-c/editing/19-read-back.md) | `gcc -std=c17 -Wall -Wextra read-saved.c bounded.c results.c columns.c csvfile.c score-output.c -o read-saved` |
| [184. Save a checked copy after editing](../start/computer-to-c/editing/20-editor.md) | `gcc -std=c17 -Wall -Wextra edit-score-file.c bounded.c results.c columns.c csvfile.c amend.c score-output.c -o edit-score-file` |
| [185. Compare three readings of one score](../start/computer-to-c/editing/23-three-copies.md) | `gcc -std=c17 -Wall -Wextra three-scores.c bounded.c results.c columns.c csvfile.c -o three-scores` |
| [186. Recognise a change already present](../start/computer-to-c/editing/24-agreement.md) | `gcc -std=c17 -Wall -Wextra already-applied.c resolve-score.c -o already-applied` |
| [187. Find which version changed](../start/computer-to-c/editing/25-old-note.md) | `gcc -std=c17 -Wall -Wextra keep-current.c resolve-score.c -o keep-current` |
| [188. Recognise a missing position before indexing](../start/computer-to-c/editing/26-missing-id.md) | `gcc -std=c17 -Wall -Wextra missing-position.c results.c -o missing-position` |
| [189. Explain a decision with switch](../start/computer-to-c/editing/27-verdict.md) | `gcc -std=c17 -Wall -Wextra explain-action.c resolve-score.c -o explain-action` |
| [190. Combine changes at different positions](../start/computer-to-c/editing/28-combine.md) | `gcc -std=c17 -Wall -Wextra merge-scores.c results.c resolve-score.c -o merge-scores` |
| [191. Keep track of unresolved decisions](../start/computer-to-c/editing/29-resolution.md) | `gcc -std=c17 -Wall -Wextra unresolved.c resolve-score.c -o unresolved` |
| [192. Check every pattern of agreement](../start/computer-to-c/editing/30-review-cases.md) | `gcc -std=c17 -Wall -Wextra action-cases.c resolve-score.c -o action-cases` |
| [193. Write a combined file after checking every position](../start/computer-to-c/editing/31-final-proof.md) | `gcc -std=c17 -Wall -Wextra merge-to-file.c bounded.c results.c columns.c csvfile.c resolve-score.c score-output.c -o merge-to-file` |
| [194. Convert a displayed row to an array index](../start/computer-to-c/editing/33-page-number.md) | `gcc -std=c17 -Wall -Wextra display-row.c results.c -o display-row` |
| [195. Exchange two complete records](../start/computer-to-c/editing/34-swap-pages.md) | `gcc -std=c17 -Wall -Wextra exchange-rows.c results.c -o exchange-rows` |
| [196. Shift rows to make room at the front](../start/computer-to-c/editing/35-move-cover.md) | `gcc -std=c17 -Wall -Wextra shift-right.c results.c -o shift-right` |
| [197. Shift overlapping rows with memmove](../start/computer-to-c/editing/36-move-back.md) | `gcc -std=c17 -Wall -Wextra shift-left.c results.c -o shift-left` |
| [198. Move a chosen row in either direction](../start/computer-to-c/editing/37-place-photo.md) | `gcc -std=c17 -Wall -Wextra place-row.c results.c move-result.c -o place-row` |
| [199. Check all nine moves in a three-row array](../start/computer-to-c/editing/38-page-cases.md) | `gcc -std=c17 -Wall -Wextra row-cases.c results.c move-result.c -o row-cases` |
| [200. Save the reordered scores and check the file](../start/computer-to-c/editing/39-visitor-proof.md) | `gcc -std=c17 -Wall -Wextra save-order.c bounded.c results.c columns.c csvfile.c move-result.c score-output.c -o save-order` |

[All editing lessons](../start/computer-to-c/editing/index.md)

<!-- The original description is retained with the earlier lesson below.

Identify the last completed editing step from a terminal message and choose a recovery action.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Caption editor messages

Start with the exact line on your screen. Check which program printed it. The short exercises stop at different points in the job.

| Message | What has happened | What to check next |
| --- | --- | --- |
| `At most 11 bytes` | The new name would leave no room for the end marker. | [Count the space as well as the letters](../start/computer-to-c/editing/04-fit.md). Choose a shorter name that keeps the important detail. |
| `Review again` | The picture still exists, but its current title differs from the original proof. | [Compare all three names](../start/computer-to-c/editing/08-conflict.md) with the photographer. |
| `Cannot undo this version` | The current title differs from the result you want to undo. | [Check the starting point of Undo](../start/computer-to-c/editing/09-undo.md). Keep any newer correction. |
| `Try the whole word` | The editor is waiting for a complete reply. | [Use apply or cancel](../start/computer-to-c/editing/12-confirm.md) in `confirm`. The final editor asks for `save` instead. |
| `Check picture 99` | A correction refers to a missing number. | [Review the entire set](../start/computer-to-c/editing/15-staging.md). Check that the notes belong to this edition. |
| `No changes` | Every requested caption agrees with the catalogue. | No output file was needed. Check that you supplied the intended notes. |
| `Cannot create new file` | The output failed to open. | [Try an unused name](../start/computer-to-c/editing/18-new-copy.md) in a writable practice folder. Keep the exclusive mode. |
| `Possible partial file. Do not use` | An output or close operation failed. | Check available space and folder access. Keep that copy separate and retry with a fresh name. |
| `Unverified copy. Do not use` | The output did not reopen cleanly or its contents differed. | [Read back the exact path](../start/computer-to-c/editing/19-read-back.md). Compare it with the approved proof. |

## Which object owns the title?

`struct Picture` stores its letters in a twelve-byte array. A `struct Edit` holds two complete pictures. A pointer returned by `find_id` refers to a row of an existing sheet. If you replace the sheet, look up the number again. The row at the old address may now hold a different picture.

## What a successful check covers

The example checks the field values, row count and print order at the time of reading. It assumes a private folder and one editor. It cannot establish who approved the photograph, detect changes made after the check or guarantee recovery after a power failure.

[Run the print desk exercise](../simple-steps/review-a-caption.md) · [Course contents](../start/computer-to-c/editing/index.md)

-->
