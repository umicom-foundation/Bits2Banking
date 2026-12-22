<!--
Umicom Bits2Banking
File: content/wiki/caption-editor.md

PURPOSE:
Identify the last completed editing step from a terminal message and choose a recovery action.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
