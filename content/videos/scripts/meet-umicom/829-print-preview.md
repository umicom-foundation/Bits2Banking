<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/829-print-preview.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 829 · How can one loop print two layouts?

[Step 1 · Pass a printing function as an argument](../../../start/visitor-printer-c/01-print-preview.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how can one loop print two layouts?”

**Sammy** “Read the first score, 72, twice. Follow the first call to row and the second to field. Mark where each one places a separator.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof a / sizeof a[0];
    visit(a, n, row);
    visit(a, n, field);
~~~

**Islam** “What stays the same when I change the layout?”

**Sammy** “Both calls walk through the same numbers in the same order. Only the function passed at the end changes. Follow where the loop hands it an index and a value.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the last argument of the two calls in main.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Islam** “Both calls pass the same array and length. Only the printing function changes.”

*Next question on @image1 · How do we describe the callback?*

*Leave the [written exercise](../../../start/visitor-printer-c/01-print-preview.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/01-print-preview.md) · [Previous episode](828-line-desk.md) · [Next episode](830-print-select.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we check a print job without a printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check a print job without a printer?

**Episode 829** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect the name and quantity at the point where a job would leave the application.

## 0:00–0:37 · A quiet office

*Islam (@image3) finds Sammy (@image2) working at an Umicom office desk with the printer switched off.*

**Islam.** Hey Sammy, I thought you were going to check the badges this morning. The printer’s still off.

**Sammy.** I know. I’d like to leave it off for a little while.

**Islam.** That should save us a bit of paper. How are you going to check what comes out?

**Sammy.** First I’d like to know what we’re sending in. Can I borrow that order?

## 0:37–1:12 · Compare the slip

*Zoom to the three boxes on @image1. Islam puts her finger under the name on the slip.*

![The order contains Sam Lee and three copies. A direct call displays both details in the terminal.](../../../assets/illustrations/visitor-printer/print-preview-start.png)

**Islam.** Sam Lee. Three badges.

**Sammy.** All right. Instead of asking the printer to do anything, I’ve written a little function that shows us the details it receives.

**Islam.** Is that the one you’ve called preview?

**Sammy.** Yes. Let’s see whether it gets exactly what you’ve got on your piece of paper.

## 1:12–1:47 · Read the preview

*Switch @image1 to PowerShell. Leave the brackets clearly visible.*

![The preview shows the full name Sam Lee and three copies.](../../../assets/illustrations/visitor-printer/print-preview-result.png)

**Islam.** Sam Lee. Both names are there. Three copies. Why have you put brackets around the name?

**Sammy.** If you had a space after Lee, I’d like you to see it before we print a whole sheet.

**Islam.** Fair enough. If I change the three to five, will I get five messages?

## 1:47–2:09 · Keep the printer off

*Sammy offers Islam the keyboard.*

**Sammy.** Try it. How many order slips have I got?

**Islam.** Just the one. Ah, it’s one job asking for five copies. I’d expect one message.

[Work through the example](../../../start/visitor-printer-c/01-print-preview.md) · [Previous episode](828-line-desk.md) · [Next episode](830-print-select.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The loop takes a function as an argument. Each call chooses a different function for presenting a value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/01-print-preview.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we describe the callback?”
-->
