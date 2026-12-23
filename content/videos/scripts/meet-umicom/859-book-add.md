<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/859-book-add.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 859 · How do we detect surplus text?

[Step 7 · Read back an array of scores](../../../start/visitor-book-c/07-book-add.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we detect surplus text?”

**Sammy** “The space skips trailing white space. The character conversion then looks for any additional nonspace byte.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char extra;
    if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
~~~

**Islam** “Why is there a space before the character conversion?”

**Sammy** “The space consumes any remaining whitespace. The character conversion then looks for one more non-whitespace byte. Finding even the first digit of an extra number is enough to reject the file.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the expression. Insert fputs("33", out) after the write loop before closing, for this experiment.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Islam** “The expected values print. The additional digits trigger Mismatch.”

*Next question on @image1 · Does reaching the end prove success?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/07-book-add.md) on screen.*

[Work through the example](../../../start/visitor-book-c/07-book-add.md) · [Previous episode](858-book-check.md) · [Next episode](860-book-two.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I just add Nura at the bottom?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I just add Nura at the bottom?

**Episode 859** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Extend a reopened book and save the result under a different name.

## 0:00–0:32 · After lunch

*Islam (@image3) brings a new order to Sammy (@image2) at the Umicom reception desk.*

**Islam.** One more for you, Sammy. Nura’s just arrived. I’ll put her at the bottom of the file.

**Sammy.** Would you mind reading me the last line first?

**Islam.** END. Ah. She’s going to be standing on the wrong side of that, isn’t she?

**Sammy.** And what does it say at the top?

## 0:32–1:22 · Two filenames

*Zoom to @image1. Point first to morning.txt and then to the centre box.*

![The program reads morning.txt, adds a third entry in memory and writes afternoon.txt.](../../../assets/illustrations/visitor-book/book-add-start.png)

**Islam.** Two orders. So even if I move that last line, I still need to change the two to a three.

**Sammy.** Exactly. Let’s open the morning book, give Nura number forty-three and put her in the space we left.

**Islam.** All right. Can I keep the morning one as well?

**Sammy.** Yes. Give the new book a different name. Which one would you like?

**Islam.** Afternoon. That way I know which one to leave for the next person.

## 1:22–1:48 · Check the name

*Switch @image1 to the saved filename. Islam follows the word afternoon with the cursor.*

![Three receipts were saved under the afternoon filename.](../../../assets/illustrations/visitor-book/book-add-result.png)

**Sammy.** How many orders does the new file say it contains?

**Islam.** Three. I can see Nura just above END.

**Sammy.** And the morning file?

**Islam.** Still there. At least the name is.

## 1:48–2:07 · The handover

*Sammy leaves two slips beside the keyboard for the next shift.*

**Sammy.** Tomorrow somebody might ask whether anything else changed.

**Islam.** Seeing two filenames won’t answer that.

**Sammy.** No. Let’s open both of them and have a look.

[Work through the example](../../../start/visitor-book-c/07-book-add.md) · [Previous episode](858-book-check.md) · [Next episode](860-book-two.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Number the file lines from one. Number the array positions from zero. Draw an arrow from each line to the array position that the reader checks.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/07-book-add.md) on screen.*

**Sammy** “Here’s a question for the next step. Does reaching the end prove success?”
-->
