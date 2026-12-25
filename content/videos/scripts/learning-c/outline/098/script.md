<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/098/script.md

PURPOSE:
Record a practical demonstration of Structures in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 098 · Structures

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Structures](../../../../../lessons/learning-c/group-fields-in-a-structure.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** How do we make the report say which checks the numbers belong to?

**Sammy.** Add a name to the two counts. Read the definition from the top down. The name points to text, and planned and complete are unsigned counts. We’ll create one record for the editor checks.

## 0:22–0:58 · Name

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Structures — worked example and result](screen.svg)

```c
struct CheckReport {
    const char *name;
    unsigned planned, complete;
};
struct CheckReport r = {
    "Editor smoke checks", 8U, 5U
};
```

**Sammy.** The dot selects a field of this object. Compare complete with planned first. Five is within eight, so we can subtract and print three beside the name. Now look at the second record in the lesson.

## 0:58–1:40 · Planned

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Name — r.name. Planned — r.planned = 8. Complete — r.complete = 5](trace.svg)

**Sammy.** Which field would you check first if the result looked far too large?

**Islam.** I’d compare complete with planned before trusting the subtraction. One might have been entered in the wrong place.

*Islam turns back to the example.*

**Islam.** What should the import report show for four planned and four complete?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Complete

**Sammy.** Zero pending. Try four planned and five complete too. The validation branch should reject that record before the unsigned subtraction.

*Hold on the result while Islam checks it against the example.*

```text
Editor smoke checks:
3 pending
```

**Pause and practise** · Group a name with two related counts.

[Previous · 097](../097/script.md) · [C video guide](../index.md) · [Next · 099](../099/script.md)
