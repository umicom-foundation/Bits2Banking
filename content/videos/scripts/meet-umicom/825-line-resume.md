<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/825-line-resume.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 825 · Does a full buffer mean the line is too long?

[Step 5 · Recognise the end of an input line](../../../start/visitor-lines-c/05-line-resume.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does a full buffer mean the line is too long?”

**Sammy** “The next byte could be a newline or the stream could already be at its end. One more read distinguishes those cases.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        } else {
            int c = fgetc(in);
            if (ferror(in)) { ok = 0; break; }
~~~

**Adam** “What should I ask for when all four input spaces are full?”

**Sammy** “Read one more byte separately. It can be the newline that didn’t fit, a further character, or the end of input. Check for an error before choosing between those cases.”

## 1:00–1:40 · Work through the example

**Sammy** “Add a final newline after BYE! inside the string.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Adam** “The extra read consumes the newline. Both lines use the Line label.”

*Next question on @image1 · What happens without a final newline?*

*Leave the [written exercise](../../../start/visitor-lines-c/05-line-resume.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/05-line-resume.md) · [Previous episode](824-line-capacity.md) · [Next episode](826-line-zero.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose order does the four belong to?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose order does the four belong to?

**Episode 825** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Verify that the reader discards an entire overlong line before accepting the next answer.

## 0:00–0:39 · An extra request

*Islam (@image3) brings two order slips to Sammy (@image2) in the Umicom office.*

**Islam.** Right, Sammy, here are two visitors. The first typed one two three four, which is far too long for our little box. The next one just wants five.

**Sammy.** Good. What would worry you if I told you I’d stopped reading as soon as the first entry got too long?

**Islam.** Well, you’ve refused it. Isn’t that what we wanted?

**Sammy.** Let’s see where I’ve left you.

## 0:39–1:20 · Stop too soon

*Zoom to @image1. Put a finger immediately after the third digit.*

![The reader rejects 1234, consumes its line feed and reads five on the next call.](../../../assets/illustrations/visitor-lines/line-resume-start.png)

**Sammy.** There’s room for two digits and the end of the string. I’ve read the three and realised it won’t fit. What would you pick up if you started reading from here?

**Islam.** Four. Oh, that’s a perfectly good quantity. I could end up putting through a request nobody made.

**Sammy.** Exactly. So we finish reading the bad line, right up to its line feed.

## 1:20–1:46 · Check the new starting point

*Switch @image1 to the two calls and hold on the next request.*

![The first line is too long. The next is complete and contains five.](../../../assets/illustrations/visitor-lines/line-resume-result.png)

**Islam.** First, too long. Next, complete. Five. That’s the number on my second slip.

**Sammy.** If we’d only checked the first refusal, would we have known that?

**Islam.** No. And I’ve got another idea.

## 1:46–2:07 · Stretch the first entry

*Islam adds two more digits to her first slip.*

**Islam.** If we make this one even longer, I’d still expect five next.

**Sammy.** Try it. You’ve just designed a useful check of your own.

[Work through the example](../../../start/visitor-lines-c/05-line-resume.md) · [Previous episode](824-line-capacity.md) · [Next episode](826-line-zero.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first buffer holds the newline. The second buffer needs another read to determine where the line ends.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/05-line-resume.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens without a final newline?”
-->
