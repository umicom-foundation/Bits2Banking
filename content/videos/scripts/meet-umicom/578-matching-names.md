<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/578-matching-names.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 578 · Which field changes?

[Step 6 · Store scores in an array of structures](../../../start/visitor-rows-c/06-matching-names.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which field changes?”

**Sammy** “The subscript selects a row and the dot selects its member.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    struct score saved = a[1];
    a[1].value = 72;
    for (size_t i = 0; i < n; ++i)
~~~

**Sara** “Why doesn’t the number change as well?”

**Sammy** “Read left to right. The subscript chooses the second record. The name after the dot narrows the assignment to its value member. Compare that with assigning an entire structure.”

## 1:00–1:40 · Work through the example

**Sammy** “Identify the field left alone in that row.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Sara** “Number 2 remains unchanged.”

*Next question on @image1 · Can two rows now show the same score?*

*Leave the [written exercise](../../../start/visitor-rows-c/06-matching-names.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/06-matching-names.md) · [Previous episode](577-two-requests.md) · [Next episode](579-ticket-edit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which Alex asked for three copies?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which Alex asked for three copies?

**Episode 578** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare complete names with strcmp and keep looking after the first match.

## 0:00–0:30 · Another Alex

*Sara (@image5) brings Sammy (@image2) three tickets. Islam (@image3) reads out a request.*

**Islam.** Sammy, Alex would like to change the number of copies.

**Sammy.** Certainly. I've got Alex here on ticket one.

**Sara.** Hang on, there's another Alex. I think it's the one further down.

**Sammy.** I'm glad you stopped me. Let's ask the computer to show us everybody with that name.

## 0:30–1:16 · Read all three tickets

*Zoom to @image1. Sara points at the start of Alexandra and pauses.*

![Alex is on tickets 1 and 3. Alexandra lies between them and has a different full name.](../../../assets/illustrations/visitor-rows/matching-names-start.png)

**Sara.** Alex, Alexandra, Alex. They all start with the same four letters.

**Sammy.** Yes. But I asked for the whole name. Put your finger just after the x on the first ticket. What comes next?

**Sara.** That's the end of the name.

**Sammy.** And on the middle ticket?

**Sara.** There's an a and the rest of Alexandra.

**Sammy.** So they differ right there. In C we're using a function called strcmp to compare the two strings. If they're equal it gives us zero.

## 1:16–1:45 · Read the list of matches

*Show @image1. Follow the two ticket numbers without covering the quantities.*

![The exact name Alex matches tickets 1 and 3. There are two matches.](../../../assets/illustrations/visitor-rows/matching-names-result.png)

**Islam.** Zero? But I can see two matches.

**Sammy.** Good question. Zero tells us the answer to one comparison. Every time we get that answer we add one to our own count. That's where the two comes from.

**Sara.** And we carried on looking after the first Alex.

## 1:45–2:07 · Ask one more question

*Islam turns over the request and reads the number written on the back.*

**Islam.** Here we are. It's ticket three.

**Sammy.** Now we know exactly which one to change. Before we do, try typing Alex with a small a. See how many names you find this time.

[Work through the example](../../../start/visitor-rows-c/06-matching-names.md) · [Previous episode](577-two-requests.md) · [Next episode](579-ticket-edit.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that you saved the row before changing its value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/06-matching-names.md) on screen.*

**Sammy** “Here’s a question for the next step. Can two rows now show the same score?”
-->
