<!--
Umicom Bits2Banking
File: content/start/reading-input-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and validate three scores in C

Read one line at a time, validate the integer and calculate the mean of three scores.

Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.

[Prepare the program](00-practice.md) · [Download read_scores.c](../../labs/native/c-workshop/read_scores.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/read_scores/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where will my answers go?](01-name-preview.md) · [Episode 557](../../videos/scripts/meet-umicom/557-name-preview.md)
2. [Why does the first prompt say 1?](02-read-keys.md) · [Episode 558](../../videos/scripts/meet-umicom/558-read-keys.md)
3. [How can I see the question before typing?](03-badge-word.md) · [Episode 559](../../videos/scripts/meet-umicom/559-badge-word.md)
4. [What does pressing Enter do?](04-greeting-line.md) · [Episode 560](../../videos/scripts/meet-umicom/560-greeting-line.md)
5. [Why give the reader a size?](05-name-edges.md) · [Episode 561](../../videos/scripts/meet-umicom/561-name-edges.md)
6. [What if the input ends early?](06-short-field.md) · [Episode 562](../../videos/scripts/meet-umicom/562-short-field.md)
7. [How do we know a whole line arrived?](07-fresh-answer.md) · [Episode 563](../../videos/scripts/meet-umicom/563-fresh-answer.md)
8. [Why replace the newline with zero?](08-last-line.md) · [Episode 564](../../videos/scripts/meet-umicom/564-last-line.md)
9. [How does text become an integer?](09-two-answers.md) · [Episode 565](../../videos/scripts/meet-umicom/565-two-answers.md)
10. [Does a blank line count as zero?](10-copy-count.md) · [Episode 566](../../videos/scripts/meet-umicom/566-copy-count.md)
11. [What if I type a decimal point?](11-confirm-badge.md) · [Episode 567](../../videos/scripts/meet-umicom/567-confirm-badge.md)
12. [Can a long string of digits fit in a long?](12-revise-badge.md) · [Episode 568](../../videos/scripts/meet-umicom/568-revise-badge.md)
13. [Are both ends of the interval allowed?](13-answer-checks.md) · [Episode 569](../../videos/scripts/meet-umicom/569-answer-checks.md)
14. [Why does the question repeat?](14-copies-left.md) · [Episode 570](../../videos/scripts/meet-umicom/570-copies-left.md)
15. [When can we safely store the number?](15-desk-keys.md) · [Episode 571](../../videos/scripts/meet-umicom/571-desk-keys.md)
16. [Why does the mean have a decimal part?](16-badge-preview.md) · [Episode 572](../../videos/scripts/meet-umicom/572-badge-preview.md)

[Compare the score calculation in five languages](17-compare-the-rule.md)

## Review

The sum is 178. The mean is about 59.33. If the prompt repeats, check for unwanted characters after the number.

<!-- The original description is retained with the earlier lesson below.

Follow typed input from the terminal to a visitor badge preview and a GTK form.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read user input in C

Before you print a badge, ask the visitor what name they would like on it. If they type `Sara Ali`, both words should appear. If they type a long answer, the end of it must never become somebody else’s desk code.

In [the office conversation](../../videos/scripts/meet-umicom/557-name-preview.md), Islam tries the welcome screen again. You’ll build the part that reads her answer, first in a terminal and then in a window.

![Six stages from a short name to a keyboard and mouse operated preview.](../../assets/illustrations/visitor-input/input-route.png)

## Before you begin

Make sure you can [save a file](../first-workspace/04-save-hello.md) and [compile and run a C program](../first-workspace/05-build-run.md). If variables, decisions or loops are new to you, start with [A visitor desk in C](../visitor-desk-c/index.md). Use invented names for the exercises.

[Prepare your practice folder](00-practice.md). The first eight programs each fit in one file. The next ones share a small reader. You can finish the terminal work without installing GTK.

## Follow one answer

### Read the first line

- [1. Read the name a visitor types](01-name-preview.md) · [Episode 557](../../videos/scripts/meet-umicom/557-name-preview.md)
- [2. What does pressing Enter leave behind?](02-read-keys.md) · [Episode 558](../../videos/scripts/meet-umicom/558-read-keys.md)
- [3. Why did the second half of a name disappear?](03-badge-word.md) · [Episode 559](../../videos/scripts/meet-umicom/559-badge-word.md)
- [4. Keep the punctuation beside the name](04-greeting-line.md) · [Episode 560](../../videos/scripts/meet-umicom/560-greeting-line.md)

### Handle the edges

- [5. Keep the spaces that belong in a name](05-name-edges.md) · [Episode 561](../../videos/scripts/meet-umicom/561-name-edges.md)
- [6. Did the name fit in the array?](06-short-field.md) · [Episode 562](../../videos/scripts/meet-umicom/562-short-field.md)
- [7. Ask again without reading the old answer](07-fresh-answer.md) · [Episode 563](../../videos/scripts/meet-umicom/563-fresh-answer.md)
- [8. Tell a blank line from the end of input](08-last-line.md) · [Episode 564](../../videos/scripts/meet-umicom/564-last-line.md)

### Ask, check and correct

- [9. Keep the visitor’s name and desk separate](09-two-answers.md) · [Episode 565](../../videos/scripts/meet-umicom/565-two-answers.md)
- [10. Read a whole number without accepting half an answer](10-copy-count.md) · [Episode 566](../../videos/scripts/meet-umicom/566-copy-count.md)
- [11. Ask for confirmation before accepting a badge](11-confirm-badge.md) · [Episode 567](../../videos/scripts/meet-umicom/567-confirm-badge.md)
- [12. Correct a quantity without starting again](12-revise-badge.md) · [Episode 568](../../videos/scripts/meet-umicom/568-revise-badge.md)

### Check the program and connect a window

- [13. Check the reader with a list of known answers](13-answer-checks.md) · [Episode 569](../../videos/scripts/meet-umicom/569-answer-checks.md)
- [14. Separate reading a number from using it](14-copies-left.md) · [Episode 570](../../videos/scripts/meet-umicom/570-copies-left.md)
- [15. Make Enter and Continue do the same job](15-desk-keys.md) · [Episode 571](../../videos/scripts/meet-umicom/571-desk-keys.md)
- [16. Retire a preview as soon as the answer changes](16-badge-preview.md) · [Episode 572](../../videos/scripts/meet-umicom/572-badge-preview.md)
- [17. Compare one rule in five languages](17-compare-the-rule.md)

## Can you explain what went wrong?

1. A badge contains only the visitor’s first word. Which instruction might have stopped at a space?
2. A new question appears and vanishes before you can type. What could have been waiting in the input?
3. You change the quantity, but the preview still shows the old value. Which event should clear it?

Compare your answers with [the word and the line](03-badge-word.md), [the rejected answer](07-fresh-answer.md) and [the changing preview](16-badge-preview.md).

[Find a C topic](../../lessons/learning-c/index.md) · [Browse the conversations](../../videos/scripts/meet-umicom/index.md)

## When two visitors arrive together

[Keep both requests at the desk](../visitor-rows-c/index.md). Find out why a second name can appear on both badges and how to keep each person’s details together.

## One visitor, three questions

Try the name `Islam Ali` in three exercises. Use the same spelling each time. Write down what you expect before you look at the result.

| Question | What to use | What to look for |
| --- | --- | --- |
| [Did we read the whole name?](03-badge-word.md) | `Islam Ali` | Does the answer include the space and the surname? |
| [Can we find a few letters?](../visitor-search-c/01-part-name.md) | The program already contains `Islam Ali` and `Ali`. | The first letter of the surname is six places from the start when you count the initial I as zero. |
| [Which request did we open?](../visitor-window-c/06-choose-name.md) | Type `Ali` in the field. | Open Islam Ali in the first row. Check for ticket 1 and two copies. |

![A search for Ali finds Islam Ali, Alina Noor and Ali Hassan.](../../assets/illustrations/visitor-window/live-results-start.png)

Why do the other two names appear? Read each one from left to right and underline the first three letters. If you only want the word Ali on its own, [compare a word with the beginning of a longer name](../visitor-words-c/index.md).

-->
