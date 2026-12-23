<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/855-book-heading.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 855 · Why write a newline for every value?

[Step 3 · Read back an array of scores](../../../start/visitor-book-c/03-book-heading.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why write a newline for every value?”

**Sammy** “A separator keeps neighbouring numbers distinct and makes the text easy to inspect.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (fprintf(out, "%d\n", a[i]) < 0) { ok = 0; break; }
    }
~~~

**Sara** “Will a space between the numbers also pass this check?”

**Sammy** “Each integer conversion skips leading whitespace. A space can separate the numbers just as a newline can here. The original format uses newlines to make the file easier to read.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the array. Use a space instead of the newline in a fresh run.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Sara** “The file has one row. The conversion still accepts all the fields.”

*Next question on @image1 · Does a failed write skip the close?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/03-book-heading.md) on screen.*

[Work through the example](../../../start/visitor-book-c/03-book-heading.md) · [Previous episode](854-book-save.md) · [Next episode](856-book-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “The file says twenty. We only have room for three.”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# The file says twenty. We only have room for three.

**Episode 855** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a layout identifier and bound the declared number of receipts.

## 0:00–0:22 · A crowded morning

*Sara (@image5) waves a handwritten heading in front of Sammy (@image2) in the Umicom office.*

**Sara.** I’ve got twenty orders here for you.

**Sammy.** Twenty? I’d better get a bigger book.

**Sara.** You haven’t even asked whether I’ve counted them properly.

**Sammy.** Fair point. Let’s see what you’ve brought me.

## 0:22–1:10 · Check the first two lines

*Put @image1 on the projector. Cover the box marked Next line.*

![The first line names the format. The count fits. The first receipt remains unread.](../../../assets/illustrations/visitor-book/book-heading-start.png)

**Sammy.** What’s the first thing you’d like to know before reading the number?

**Sara.** Whether this is one of our books.

**Sammy.** Good. If it says BOOK followed by one, we understand the layout. What if I change that one to a two?

**Sara.** We’d need to know what you’d changed about the layout.

**Sammy.** Exactly. Now suppose the layout’s right but the count says twenty.

**Sara.** We only have room for three. Stop there.

## 1:10–1:46 · Back to the actual heading

*Show @image1. Uncover the line about the receipts still to check.*

![The file declares two receipts. The book can hold three.](../../../assets/illustrations/visitor-book/book-heading-result.png)

**Sara.** Ours says two. Two will fit. Are we finished?

**Sammy.** Suppose I’ve written a heading on a blank sheet. How many receipts do you actually have?

**Sara.** None. I’ve only read what you said would be there.

**Sammy.** That’s why this little program is very careful about what it tells us.

## 1:46–2:06 · The next question

*Sara puts her invented heading to one side.*

**Sara.** All right. I can promise twenty on paper. I can’t give you twenty.

**Sammy.** I’d be very happy if you could show me the two we’re expecting.

[Work through the example](../../../start/visitor-book-c/03-book-heading.md) · [Previous episode](854-book-save.md) · [Next episode](856-book-step.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the values print but verification fails, look for additional characters after the expected fields.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/03-book-heading.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a failed write skip the close?”
-->
