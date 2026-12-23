<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/750-key-reply.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 750 · What does base ten mean here?

[Step 2 · Check an array index before use](../../../start/visitor-confirm-c/02-key-reply.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what does base ten mean here?”

**Sammy** “The last argument chooses decimal notation. The return value has type long.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
~~~

**Adam** “Does a leading zero change which element we select?”

**Sammy** “Read the final argument of the conversion call. It specifies decimal notation. The two digits zero and one represent one, so you look at the second element.”

## 1:00–1:40 · Work through the example

**Sammy** “Supply 01 as the index. Identify the selected score.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Adam** “Leading zeroes do not change the base. The score is 73.”

*Next question on @image1 · How do we tell zero from a failed conversion?*

*Leave the [written exercise](../../../start/visitor-confirm-c/02-key-reply.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/02-key-reply.md) · [Previous episode](749-morning-slip.md) · [Next episode](751-count-reply.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to change the program for every caller?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I have to change the program for every caller?

**Episode 750** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an empty line, a malformed reference, a failed read and an accepted reference.

## 0:00–0:40 · A familiar number

*Adam (@image4) is working beside Sammy (@image2) in the Umicom office.*

**Adam.** Sammy, I've got a quicker way of doing this.

**Sammy.** Go on. Show me.

**Adam.** I've got the program open. I'll change the last three digits, save it and compile it again.

**Sammy.** And while you're doing that, somebody else rings. What happens when they give you a different number?

**Adam.** I see your point. Can't I just type it in?

**Sammy.** That's exactly what we're going to do.

## 0:40–1:23 · Try a complete answer

*Zoom to @image1. Adam reads the four possible replies on the left.*

![A full reference can be read, a blank line cancels, an incorrect format is refused and a read error stops the program.](../../../assets/illustrations/visitor-confirm/key-reply-start.png)

**Sammy.** First, put the number in just as it appears on the slip. Capital R, a dash and all four digits.

**Adam.** What if I forget the zero?

**Sammy.** We'll ask for the right format. If the person decides to leave it, press Enter without typing anything.

**Adam.** And if the computer has trouble reading my answer?

**Sammy.** That's a separate problem. We'll tell you it couldn't read it.

## 1:23–1:47 · Read what came back

*Switch @image1 to the terminal. Sammy points to the repeated reference.*

![The desk repeats R-0137 after the user enters the complete reference.](../../../assets/illustrations/visitor-confirm/key-reply-result.png)

**Adam.** There it is. Does that mean we've found the order?

**Sammy.** Try four nines instead. It will repeat that number as well.

**Adam.** But we haven't got that slip.

## 1:47–2:08 · What did we prove?

*Adam puts the practice slip away.*

**Sammy.** Exactly. All we've done is read the number properly. The next job is to find out whether there's an order with that number.

[Work through the example](../../../start/visitor-confirm-c/02-key-reply.md) · [Previous episode](749-morning-slip.md) · [Next episode](751-count-reply.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The number 1 selects the middle value, 73.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/02-key-reply.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we tell zero from a failed conversion?”
-->
