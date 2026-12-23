<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/858-book-check.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 858 · Can the same values appear in reverse order?

[Step 6 · Read back an array of scores](../../../start/visitor-book-c/06-book-check.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can the same values appear in reverse order?”

**Sammy** “The reader compares each value with the one expected at its own position. Reversing the sequence breaks that agreement.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        int value;
        if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {
            ok = 0;
~~~

**Sara** “Would the reader accept the same three numbers written backwards?”

**Sammy** “Start with the first value the reversed writer produces. Compare it with the first element the reader expects. An order mismatch can end the loop before it reads the other two numbers.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the loop bound and change only the written expression to a[n - 1 - i].”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Sara** “The first value is 33 instead of 72. No verified row prints.”

*Next question on @image1 · How do we detect surplus text?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/06-book-check.md) on screen.*

[Work through the example](../../../start/visitor-book-c/06-book-check.md) · [Previous episode](857-book-load.md) · [Next episode](859-book-add.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Five badges and two complaints”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Five badges and two complaints

**Episode 858** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the restored entries with independent expectations for each position.

## 0:00–0:30 · A pile of five

*Sara (@image5) counts five blank badges onto the desk. Sammy (@image2) hands her two envelopes.*

**Sammy.** Could you put three in Dana’s envelope and two in Sam’s please?

**Sara.** You’ve got that the wrong way round.

**Sammy.** Are you sure? I asked for five. You’ve given me five.

**Sara.** Yes, and if I do what you just asked, both people are going to come back.

## 0:30–1:09 · Compare the rows

*Zoom to @image1. Cover the totals so only the names and quantities are visible.*

![Both groups add up to five. Only the first has two for Dana and three for Sam Lee.](../../../assets/illustrations/visitor-book/book-check-start.png)

**Sammy.** What did you check that I didn’t?

**Sara.** Dana’s slip says two. Sam’s says three. I checked them separately.

**Sammy.** Where did you get those answers from?

**Sara.** From the slips they handed us this morning.

**Sammy.** Good. If we’d copied our answers from the file we’re checking, we might have copied the mistake as well.

## 1:09–1:43 · Put the totals back

*Show @image1 with the two results. Sara puts two badges in the first envelope.*

![Both restored receipts match the independent paper expectations.](../../../assets/illustrations/visitor-book/book-check-result.png)

**Sara.** Both receipts match now. Why did you put the name in the check when we already know the number?

**Sammy.** Suppose I’ve got the right quantity in the right envelope and printed the wrong name.

**Sara.** I see. You’d have another two complaints.

**Sammy.** Quite possibly.

## 1:43–2:05 · Make it fail on purpose

*Sara turns over the answer sheet and swaps the two quantities in pencil.*

**Sara.** I’ll leave the real file alone and change what the test expects.

**Sammy.** Tell me how many checks ought to complain this time.

**Sara.** Two. Even though I can still count five badges.

[Work through the example](../../../start/visitor-book-c/06-book-check.md) · [Previous episode](857-book-load.md) · [Next episode](859-book-add.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the values print but verification fails, look for additional characters after the expected fields.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/06-book-check.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we detect surplus text?”
-->
