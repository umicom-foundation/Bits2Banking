<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/854-book-save.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 854 · Where is the number of fields stored?

[Step 2 · Read back an array of scores](../../../start/visitor-book-c/02-book-save.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where is the number of fields stored?”

**Sammy** “The reader in this example knows the array length. The file itself carries only text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    FILE *out = fopen("scores.txt", "wx");
~~~

**Adam** “Does the file begin with a count?”

**Sammy** “Look at the expression for the length. Both sizes come from the array in memory. The write loop starts straight away with its first value. The reader already knows how many it expects.”

## 1:00–1:40 · Work through the example

**Sammy** “Add 72 to the end of the array and try a fresh folder.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Adam** “Four fields are written and checked. No separate length line appears.”

*Next question on @image1 · Why write a newline for every value?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/02-book-save.md) on screen.*

[Work through the example](../../../start/visitor-book-c/02-book-save.md) · [Previous episode](853-book-plan.md) · [Next episode](855-book-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there an empty space in my book?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there an empty space in my book?

**Episode 854** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a two-entry book to a new path and check the result of closing it.

## 0:00–0:25 · An empty position

*Adam (@image4) points to the third row of the visitor book. Sammy (@image2) is getting the morning folder ready.*

**Adam.** Sammy, you left one out.

**Sammy.** Did I? Which visitor?

**Adam.** I don’t know their name. There’s a space at the bottom and your file only has two.

**Sammy.** Right. Have a look at the names we actually took.

## 0:25–1:10 · Which rows belong?

*Zoom to @image1. Run a finger down the left column and stop on the unused position.*

![Only the first two positions are in use. The empty third position contributes no receipt.](../../../assets/illustrations/visitor-book/book-save-start.png)

**Adam.** Dana and Sam Lee. There isn’t anybody in number three.

**Sammy.** Exactly. That third space is helpful when somebody else walks in. What would we write for their order number this morning?

**Adam.** We couldn’t. We’d be making one up.

**Sammy.** So which number tells the loop when to stop?

**Adam.** The number of rows we used. Two.

**Sammy.** That’s why I used that little word used in the loop.

## 1:10–1:44 · Read the reply

*Cut to @image1. Hold the filename and count in view as Adam reads them.*

![The program reports two receipts saved in morning.txt.](../../../assets/illustrations/visitor-book/book-save-result.png)

**Adam.** Two receipts in morning dot txt. Can we run it twice and see if we get four?

**Sammy.** Go on. What did the second run tell you?

**Adam.** It couldn’t create the file.

**Sammy.** Have a look in the folder. Do you still have the first copy?

## 1:44–2:01 · A useful refusal

*Adam opens the morning file alongside his paper copy.*

**Adam.** I do. It’s exactly as we left it.

**Sammy.** Good. If somebody asks us what changed this afternoon, we’ll need that original.

[Work through the example](../../../start/visitor-book-c/02-book-save.md) · [Previous episode](853-book-plan.md) · [Next episode](855-book-heading.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Line 3 is checked against element 2. The reader then checks for extra text.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/02-book-save.md) on screen.*

**Sammy** “Here’s a question for the next step. Why write a newline for every value?”
-->
