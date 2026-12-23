<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/827-line-priority.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 827 · What is the first length that cannot fit?

[Step 7 · Recognise the end of an input line](../../../start/visitor-lines-c/07-line-priority.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what is the first length that cannot fit?”

**Sammy** “Four text bytes fit before the terminator. A fifth nonnewline byte proves that the line is longer than the limit.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            else if (c == '\n') printf("Line: %s\n", line);
            else { puts("Too long"); ok = 0; }
        }
~~~

**Islam** “Does a fifth byte always mean the line is too long?”

**Sammy** “Check what that byte is. A newline simply finishes the four characters we have. An additional character of text would exceed the limit and this program rejects it.”

## 1:00–1:40 · Work through the example

**Sammy** “Use BYE!! as the input and trace the fifth byte.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Islam** “The second exclamation mark triggers Too long. The program stops with status 1.”

*Next question on @image1 · How is an empty file different from an empty line?*

*Leave the [written exercise](../../../start/visitor-lines-c/07-line-priority.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/07-line-priority.md) · [Previous episode](826-line-zero.md) · [Next episode](828-line-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which mistake should we report first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which mistake should we report first?

**Episode 827** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that two defects on one complete line do not replace the first rejection reason.

## 0:00–0:41 · Two problems in one entry

*Sara (@image5) brings Sammy (@image2) two lines of sample data in the Umicom office.*

**Sara.** Sammy, I’ve got an entry that’s too long and it’s got a zero byte in it as well. If the screen’s only going to give me one message, which one do I put up?

**Sammy.** Which problem did the reader come across first?

**Sara.** Does it matter?

**Sammy.** It does if the person correcting it wants to know where to start. Let’s try the same digits in two different arrangements.

## 0:41–1:13 · Read in order

*Zoom to @image1. Move slowly across the first line and pause on the third digit.*

![One line becomes too long before its zero byte. The other contains a zero byte much earlier.](../../../assets/illustrations/visitor-lines/line-priority-start.png)

**Sammy.** We can keep two digits. What happens when we see the three?

**Sara.** We’ve run out of room. The zero byte comes afterwards.

**Sammy.** Now look across the second line.

**Sara.** There’s the zero byte just after the one. We’ve still got room at that point.

## 1:13–1:44 · Keep the first reason

*Switch @image1 to the reported reasons.*

![The first reason is too long, the second is a zero byte and both destination strings are cleared.](../../../assets/illustrations/visitor-lines/line-priority-result.png)

**Sammy.** Both lines have a line feed at the end. As we finish each one we keep the first reason we had to refuse it.

**Sara.** Too long for the first one. Zero byte for the second. Both cleared. So neither leaves a partial answer.

## 1:44–2:10 · Change the available room

*Sara draws a larger box.*

**Sara.** Suppose we gave it room for eight bytes?

**Sammy.** Good question. What problem would that solve?

**Sara.** The length. It wouldn’t make those zero bytes disappear. I’d expect the same message twice this time.

[Work through the example](../../../start/visitor-lines-c/07-line-priority.md) · [Previous episode](826-line-zero.md) · [Next episode](828-line-desk.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Represent the newline by a small arrow and the string terminator by a zero. Place both in their own cells. Repeat with the second group of text.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/07-line-priority.md) on screen.*

**Sammy** “Here’s a question for the next step. How is an empty file different from an empty line?”
-->
