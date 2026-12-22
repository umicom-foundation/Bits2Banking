<!--
Umicom Bits2Banking
File: content/wiki/caption-lookup.md

PURPOSE:
Explain how to interpret and check the captions, offsets and input messages at the reception desk.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Caption search reference

| What you see | Meaning | What to check |
| --- | --- | --- |
| `4  17  Lift` | Printed page 4, photograph 17, original title Lift | Give the visitor the first number |
| `[3, 3)` | Both marks meet before position 3 | There are no matching slips |
| `offset 4` | Four bytes come before the first matching byte | Count spaces too |
| `Check the caption` | The desk rejected the input | Use 1 to 11 printable ASCII characters with no space at either end |
| `No matching page` | A valid request has no complete match in this edition | Check the edition or try the prefix exercise |
| `Check the guide and available memory` | The file or the index could not be prepared | Check the current directory, header, unique IDs and titles before retrying |
| `Desk closed` | The guide was released | An earlier input error still means the run failed |

## Why did I get another order?

The index uses lower-case titles, then printed page numbers. The search anywhere in a caption walks the original pages. Two valid reports can therefore list their answers in a different order. For one exact key the index lists its matching pages from first to last.

## What stays open?

The program keeps the loaded data in memory. The file reader closes the input file after reading. Restart the desk for a new edition. Do not keep yesterday’s index beside a revised guide.

[Compare three searches](../simple-steps/three-caption-requests.md) · [Take two calls](../simple-steps/take-two-calls.md) · [Course](../start/computer-to-c/lookup/index.md)
