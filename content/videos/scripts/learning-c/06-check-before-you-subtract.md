<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/06-check-before-you-subtract.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does if choose whether to subtract?

**Clip 41** · About 2:55 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Making decisions with if](../../../lessons/learning-c/04-decisions-and-valid-input.md)

## 0:00–0:34

*On screen.* Show a practice progress table on the office monitor. Display total 5, completed 7. Use the active branch check from the written lesson.

**Sara:** This record says seven completed, but there are only five tasks. If I subtract now I'll get minus two.

**Sammy:** Let's check before we subtract. An if statement asks whether a condition is true. Our rule allows a nonnegative completed count up to the total, and the total must be between zero and one thousand.

## 0:34–1:18

*On screen.* Put the four invalid conditions in separate boxes joining at or. Highlight completed > total for this example.

**The check shown in the lesson:**

~~~c
if (total < 0 || total > 1000 || completed < 0 || completed > total) {
    puts("Counts do not fit the rule.");
} else {
    int remaining = total - completed;
    printf("Remaining: %d\n", remaining);
}
~~~

**Adam:** Seven is bigger than five. Is that enough to choose the error path?

**Sammy:** Yes. The double bar means “or”, so one failed rule is enough. That branch prints “Counts do not fit the rule.” It leaves the subtraction for the other branch.

**Islam:** I'll put the error message beside this input instead of a total.

## 1:18–2:12

*On screen.* Change just the completed value to 2. Show each check briefly and then show Remaining: 3.

**Sammy:** With five and two, none of the invalid conditions is true. Continue to else, which handles that case. Subtract two from five and print the result.

**Sara:** If five were completed, we'd get zero, and that would be allowed.

**Sammy:** Yes. The completed count can be equal to the total.

## 2:12–2:55

*On screen.* Put the rows 5 / 5 and 5 / 7 side by side. Pause before showing the two outcomes.

**Sammy:** Try those two rows again. One should show a remaining count of zero. The other should give the error message. By checking before we do the calculation, we can distinguish a finished set of work from an impossible record.

[Previous script](05-update-a-variable.md) · [Series contents](index.md) · [Next script](07-read-the-for-loop.md)
