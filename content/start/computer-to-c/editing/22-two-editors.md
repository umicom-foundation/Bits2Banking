<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/22-two-editors.md

PURPOSE:
Identify the original, current and incoming values of one score before choosing an edit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare three versions of a score table

Open the files below in a plain text editor. Each has three data rows. The number before the comma is the original position. Follow position 3 even when it moves to the top.

## 1. Put the files side by side

### Original

[ties.csv](../../../labs/native/score-series/ties.csv)

```text
position,score
1,72
2,73
3,72
```

### Current

[reordered.csv](../../../labs/native/score-series/reordered.csv)

```text
position,score
3,72
1,72
2,73
```

### Incoming

[scores.csv](../../../labs/native/score-series/scores.csv)

```text
position,score
1,72
2,73
3,33
```

## 2. Compare the three scores

Position 3 starts at 72. Its current value is 72 and the incoming value is 33. The order changed in one version. The value changed in the other.

![Compare data row numbers with original position 3](../../../assets/illustrations/c-workshop/score-series/edit-23-trace.svg)

## 3. Change one input

Open [competing.csv](../../../labs/native/score-series/competing.csv) in place of the current file. The three readings now differ. Neither of the two new readings equals the original. Record that position for review.

[Previous · Check an edit](21-decisions.md) · [Next · Locate position 3](23-three-copies.md) · [Editing lessons](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare two independently changed copies of the catalogue and the functions that compare them.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When two people edit a picture list

The photographer and the office started with `exhibit.csv`. The photographer returned a few proposed names. The office moved a photograph, changed some words and added a picture. Which corrections should the editor keep?

## 1. Keep the starting list

Use [the same practice folder](00-files.md) with the earlier support files. Keep `exhibit.csv` as you received it. The original tells us what the photographer saw. If you have lost it, use the listing on the setup page.

## 2. Lay out the copies

Read the three titles for number 12. The original says `Door "A"`. The photographer asks for West door. The office says Staff door. You can see a disagreement before you write any code.

![Two copies with a different title for picture 12.](../../../assets/illustrations/office-video/caption-three-copies-desk.png)

## 3. Add the new inputs

Save the following as plain text with the exact names shown. The comma in East, door is part of the title. Keep the quotation marks in the CSV files. Use one line per picture and no blank lines.

### later.csv

Compare the disputed door caption with the original and keep a new fourth picture.

```text
id,title
12,Staff door
5,Loading bay
8,"East, door"
17,Lift
```

### agreed.csv

Rehearse the approved West door decision before correcting picture eight.

```text
id,title
12,West door
5,Loading bay
8,"East, door"
17,Lift
```

### smaller.csv

Exercise the report for a photograph that no longer appears in the latest sheet.

```text
id,title
5,Bay 2
8,"East, door"
```

### review-notes.txt

Ask for three corrections in a different order from the original list.

```text
12: West door
5: Loading bay
8: East entry
```

## 4. Choose the next lesson

The first three examples use the existing [picture definition and editor files](00-files.md). [Start with the three captions](23-three-copies.md). Come back here before [checking the missing pictures](26-missing-id.md) for the two additional files below.

## 5. Add the two review files

`classify` answers one question at a time. If the note repeats the original, we leave the newer catalogue alone. Otherwise we look for the picture in the new list. A missing picture needs attention. A matching new caption means someone has already done the work. If the current title still agrees with the original we can make the requested change. Any other pair of titles needs a decision.

`reconcile` checks all the notes before it hands you a completed draft. It keeps the latest order and any newly added pictures. Both functions expect the short lists and unique IDs already checked by the readers.

### review.h

```c
#ifndef BTB_CAPTION_REVIEW_H
#define BTB_CAPTION_REVIEW_H
#include "corrections.h"

enum Verdict {
    NO_REQUEST, CURRENT_TITLE, CAN_APPLY, DIFFERENT_TITLE,
    ABSENT_NOW, UNKNOWN_ID
};

/* The original and latest sheets and the note have passed the readers.
   A note can request a caption change, never an insertion or a removal. */
enum Verdict classify(const struct Sheet *original, const struct Picture *note,
                      const struct Sheet *latest);
const char *explain(enum Verdict verdict);

/* Notes have unique IDs. A failure leaves the output unchanged. */
int reconcile(const struct Sheet *original, const struct Sheet *notes,
              const struct Sheet *latest, struct Sheet *out);
#endif
```

### review.c

```c
#include "review.h"

enum Verdict classify(const struct Sheet *original, const struct Picture *note,
                      const struct Sheet *latest)
{
    const struct Picture *then = find_id(original, note->id);
    if (!then) return UNKNOWN_ID;
    /* Repeating the original wording asks for no change. Never use it
       to reverse another editor's work or restore a withdrawn picture. */
    if (same_picture(then, note)) return NO_REQUEST;

    const struct Picture *now = find_id(latest, note->id);
    if (!now) return ABSENT_NOW;
    if (same_picture(now, note)) return CURRENT_TITLE;
    if (same_picture(now, then)) return CAN_APPLY;
    return DIFFERENT_TITLE;
}

const char *explain(enum Verdict verdict)
{
    switch (verdict) {
    case NO_REQUEST:      return "No edit requested";
    case CURRENT_TITLE:   return "Already done";
    case CAN_APPLY:       return "Ready";
    case DIFFERENT_TITLE: return "Review titles";
    case ABSENT_NOW:      return "Picture withdrawn";
    case UNKNOWN_ID:      return "Unknown in original";
    }
    return "Check result";
}

int reconcile(const struct Sheet *original, const struct Sheet *notes,
              const struct Sheet *latest, struct Sheet *out)
{
    struct Sheet ready = {0};
    for (size_t i = 0; i < notes->count; ++i) {
        const struct Picture *note = &notes->items[i];
        switch (classify(original, note, latest)) {
        case NO_REQUEST:
        case CURRENT_TITLE:
            break;
        case CAN_APPLY:
            /* At most one entry per checked note, bounded by PLACES. */
            ready.items[ready.count++] = *note;
            break;
        default:
            return 0;
        }
    }
    /* Start from the latest display order. Unmentioned pictures survive. */
    if (ready.count == 0) {
        *out = *latest;
        return 1;
    }
    return prepare_sheet(latest, &ready, out) == 0;
}
```

The names of the variables tell you which list goes where. The code cannot prove the two editors really started with the same list. Ask for their common copy before relying on the result.

[Previous comparison](21-decisions.md) · [Follow one change](23-three-copies.md) · [Course contents](index.md)

-->
