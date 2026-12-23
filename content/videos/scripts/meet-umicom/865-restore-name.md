<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/865-restore-name.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 865 · How does a one-digit line fail?

[Step 5 · Validate complete lines before storing scores](../../../start/visitor-restore-c/05-restore-name.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how does a one-digit line fail?”

**Sammy** “The second character must be a digit. Logical OR stops as soon as the line is known to be invalid.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (line[0] < '0' || line[0] > '9' ||
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
~~~

**Adam** “Isn’t seven a valid number?”

**Sammy** “It is a number. This particular format requires two digits on every line. With just one digit the next character is the newline, so the second digit check fails.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace just 73 with 7. Point to the second byte on that line.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Adam** “The newline fails the digit check before any arithmetic takes place.”

*Next question on @image1 · Why require a newline at the end?*

*Leave the [written exercise](../../../start/visitor-restore-c/05-restore-name.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/05-restore-name.md) · [Previous episode](864-restore-twice.md) · [Next episode](866-restore-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has half the name disappeared?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has half the name disappeared?

**Episode 865** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a saved field containing a zero byte and reject a name made only of spaces.

## 0:00–0:31 · A missing surname

*Sammy (@image2) finds Sara (@image5) pointing at the editor in the Umicom office.*

**Sara.** Can you read this name for me?

**Sammy.** Dana Lee.

**Sara.** That’s what I put in the example. Why did the little display I tried just say Dana?

**Sammy.** Show me what you placed between the two names.

**Sara.** That funny backslash with a zero. I wanted to see what it did.

## 0:31–1:22 · Follow the bytes

*Show @image1. Move the pointer one letter at a time until it reaches the zero.*

![A zero separates Dana from Lee. A C string display stops at that byte.](../../../assets/illustrations/visitor-restore/restore-name-start.png)

**Sammy.** Imagine I’ve asked you to read a C string. D, a, n, a. What does that zero byte tell you?

**Sara.** That’s the end of the string.

**Sammy.** Good. Have a look at the rest of the file. Did the letters in Lee actually go anywhere?

**Sara.** No. They’re still there. I just stopped reading before I got to them.

**Sammy.** Exactly. That’s why our reader looks at the bytes before it hands the name to a string function.

## 1:22–1:53 · A second example

*Switch @image1 to the two name checks. Pause on the second label.*

![Both samples produce Check name and leave the desk alone.](../../../assets/illustrations/visitor-restore/restore-name-result.png)

**Sara.** The other one’s been refused too. Is it because we used spaces?

**Sammy.** How would we write Sam Lee if we weren’t allowed a space?

**Sara.** Ah. In that example all I’ve given you is spaces and a tab.

## 1:53–2:12 · One small change

*Sara points back to the gap on the paper slip.*

**Sara.** If I want Dana Lee, I’ll use an ordinary space.

**Sammy.** And now you know why that little zero deserved a lesson of its own.

[Work through the example](../../../start/visitor-restore-c/05-restore-name.md) · [Previous episode](864-restore-twice.md) · [Next episode](866-restore-lines.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “With complete input the three values move together. With an incomplete line the receiving row remains unchanged.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/05-restore-name.md) on screen.*

**Sammy** “Here’s a question for the next step. Why require a newline at the end?”
-->
