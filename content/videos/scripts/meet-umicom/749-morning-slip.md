<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/749-morning-slip.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 749 · Why does one argument make the count two?

[Step 1 · Check an array index before use](../../../start/visitor-confirm-c/01-morning-slip.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why does one argument make the count two?”

**Sammy** “Run the program with 1. Draw three boxes with indices 0, 1 and 2. Mark the box selected by the converted number.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int scores[] = {72, 73, 33};
    if (argc != 2) { puts("Supply one index"); return 1; }
    char *end;
~~~

**Islam** “Where did the extra argument come from?”

**Sammy** “In this invocation the first entry describes the program. The index you typed follows it. Count the entries before reading that second one because the user might have omitted it.”

## 1:00–1:40 · Work through the example

**Sammy** “Run once without the number and once with two numbers.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Islam** “Both calls stop at the argument count check.”

*Next question on @image1 · What does base ten mean here?*

*Leave the [written exercise](../../../start/visitor-confirm-c/01-morning-slip.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/01-morning-slip.md) · [Previous episode](748-note-draft.md) · [Next episode](750-key-reply.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you read my order back to me?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you read my order back to me?

**Episode 749** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Take a separate copy of the order selected from the checked morning file.

## 0:00–0:40 · An empty notebook

*Sammy (@image2) puts a notebook by the Umicom office phone. Sara (@image5) takes the next call.*

**Sara.** Good morning. Of course we can change that for you. How many would you like?

**Sammy.** Sara, can I interrupt you for a moment?

**Sara.** What have I forgotten?

**Sammy.** What would you say if the gentleman asked how many he'd ordered in the first place?

**Sara.** I'd have to go and look it up.

**Sammy.** Let's do that before we ask him for a new number.

## 0:40–1:16 · Find the right three lines

*Zoom to @image1. Sara points to the number on line seven.*

![The last three lines of the morning file make one complete entry.](../../../assets/illustrations/visitor-confirm/morning-slip-start.png)

**Sara.** I've got his slip. It ends in one three seven. That's line seven in this file.

**Sammy.** Good. If I leave you to finish that call, what would you like to keep in your notebook?

**Sara.** The number, the name and how many badges there were.

**Sammy.** Exactly. Those three lines belong together.

## 1:16–1:42 · Read the note

*Switch @image1 to the answer from the morning file. Leave the slip beside it.*

![The terminal shows slip R-0137, Sam Lee and the original three copies.](../../../assets/illustrations/visitor-confirm/morning-slip-result.png)

**Sara.** Sam Lee. Three badges. I could have told him one if I'd stopped at the first Sam Lee.

**Sammy.** You could. That's why I like to start by reading the number back as well.

## 1:42–2:09 · Go back to the phone

*Sara picks up the receiver.*

**Sara.** Thank you for waiting. I've got the request ending in one three seven here. We have three badges down for you. Is that the one you mean?

**Sammy.** Now you're both talking about the same order.

[Work through the example](../../../start/visitor-confirm-c/01-morning-slip.md) · [Previous episode](748-note-draft.md) · [Next episode](750-key-reply.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The program name occupies the first slot. We need exactly one more slot for the index.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/01-morning-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. What does base ten mean here?”
-->
