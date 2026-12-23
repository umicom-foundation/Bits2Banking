<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/758-slip-boundary.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 758 · Does the string terminator get copied?

[Step 2 · Copy a stream one byte at a time](../../../start/visitor-write-c/02-slip-boundary.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does the string terminator get copied?”

**Sammy** “The write stops before the terminating zero. Only the visible characters enter the file here.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (!dst) { fclose(src); return 1; }
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
~~~

**Adam** “Where does the writer stop in the string?”

**Sammy** “The zero byte tells the string-writing function when to stop. It isn’t part of the text written. A later byte-by-byte copy can read only what made it into the stream.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the bytes in the original file on an ASCII system.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Adam** “It contains three bytes. The last one is an exclamation mark.”

*Next question on @image1 · Why position the source before copying?*

*Leave the [written exercise](../../../start/visitor-write-c/02-slip-boundary.md) on screen.*

[Work through the example](../../../start/visitor-write-c/02-slip-boundary.md) · [Previous episode](757-slip-lines.md) · [Next episode](759-one-slip-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did Lee become a quantity?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did Lee become a quantity?

**Episode 758** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect a field that would change the record boundaries before creating a file.

## 0:00–0:36 · A very odd message

*Adam (@image4) calls Sammy (@image2) over to a computer in the Umicom office.*

**Adam.** Sammy, your program says there's something wrong with the quantity. Look. It's four. We're allowed four.

**Sammy.** I agree. Can you point to the first line for me? Now read me just three lines, starting there.

**Adam.** The number on the slip, Sam, Lee.

**Sammy.** And where's your four?

**Adam.** Fourth line. Ah, you were expecting it on the third.

## 0:36–1:18 · Find the hidden line break

*Zoom to @image1. Trace the third line in each column.*

![A name written with a space fits on the second line. With a line break Lee occupies the quantity line.](../../../assets/illustrations/visitor-write/slip-boundary-start.png)

**Sammy.** Did you type the name yourself?

**Adam.** I copied it from a message. The surname was on a line underneath the first name.

**Sammy.** So you copied the line break as well. A space can sit in the middle of the name. A line break tells this reader to move on to the quantity.

**Adam.** That's why it was trying to read Lee as a number.

## 1:18–1:48 · Check the name first

*Switch @image1 to the two results. Hold on the word check.*

![A space is accepted. A line break needs attention.](../../../assets/illustrations/visitor-write/slip-boundary-result.png)

**Sammy.** Now, before we save anything, we can look for that line break in the name.

**Adam.** You could just take it out.

**Sammy.** What would Sam and Lee look like with nothing in between?

**Adam.** SamLee. We'd have printed the wrong name.

## 1:48–2:06 · Ask about the spelling

*Adam puts a single space between the words.*

**Sammy.** Exactly. Look at the original slip, check how the visitor writes it and then try the name again.

[Work through the example](../../../start/visitor-write-c/02-slip-boundary.md) · [Previous episode](757-slip-lines.md) · [Next episode](759-one-slip-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three visible characters are H, I and ! in both rows.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/02-slip-boundary.md) on screen.*

**Sammy** “Here’s a question for the next step. Why position the source before copying?”
-->
