<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/building-a-compiler-in-c/129-initialize-a-table-one-cell-at-a-time.md

PURPOSE:
Use a cell designator in a checked rectangular table.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Initialize a table one cell at a time

A console can keep different output limits for interactive use, quiet operation and a diagnostic trace. The example uses a rectangular table. Each row is a mode, and each column is one of three chunk sizes. A value of zero means that size is unavailable for the selected mode.

Before you begin, review [Read a signed cast in complete C](128-read-a-signed-cast-in-complete-c.md) if you want a refresher on how this course uses the checked source profile. Use an updated `umicom-c` that accepts cell designators in a rectangular initializer.

## 1. Work out which cell gets each value

A **designator** names an array position in an initializer. At the top level, `[2][1] = 96` names row 2, column 1. The next unlabelled value, `128`, goes to row 2, column 2. The braced entry `[1] = {24}` fills row 1, leaving its other cells at zero. The last entry changes only row 2, column 0.

| Mode | Short | Standard | Long |
| --- | ---: | ---: | ---: |
| 0 · Interactive | 16 | 32 | 64 |
| 1 · Quiet | 24 | 0 | 0 |
| 2 · Diagnostic | 48 | 96 | 128 |

![Diagram showing how the initializer selects two adjacent cells in the diagnostic row](../../../assets/illustrations/inventory-and-table/initialize-a-table-cell.png)

## 2. Save and interpret the example

Save `console_chunk_limit.c` in a practice folder, or use the file supplied in `content/labs/native/compiler-rectangular-table`. The outer bound is inferred from the highest row used. Each row still has exactly three columns.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/compiler-rectangular-table/console_chunk_limit.c
 *
 * PURPOSE:
 * Use flat and designated cells to describe console chunk sizes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

/* Row 0 is for an interactive console. Row 1 limits quiet output.
 * Row 2 is for a diagnostic trace. Each cell is a maximum byte count. */
static const unsigned char chunk_limit[][3] = {
    16, 32, 64,
    [2][1] = 96, 128,
    [1] = {24},
    [2][0] = 48
};

int umicom_run(int selection)
{
    if (selection < 0 || selection >= 9) {
        return 0;
    }

    int mode = selection / 3;
    int size = selection % 3;
    return chunk_limit[mode][size];
}
```

Open PowerShell or Bash in the folder with the source file. Run:

```text
umicom-c profile --require-source rectangular-file-tables
umicom-c interpret console_chunk_limit.c --input 7
```

Expect `Result: 96`. Dividing `7` by `3` gives row `2`, and the remainder `1` selects the standard-size column. Input `8` should give `128`. Input `4` selects an omitted quiet-mode cell and gives zero.

## Exercise and explanation

Add `[1][1] = 28` to the end of the initializer in your practice copy. Rerun input `4`. Look for `28`. Then run input `3` and check that it still reads `24`. The new designator selects one cell in row 1, so the first cell in that row keeps its earlier value.

Try `[1][3] = 28` in place of your change. The compiler should refuse it. The valid column indexes are `0`, `1` and `2`. Restore the working designator before moving on.

[Previous · Read a signed cast in complete C](128-read-a-signed-cast-in-complete-c.md) · [Course contents](index.md)
