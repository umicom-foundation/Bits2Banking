<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/454-measure-line.md

PURPOSE:
Demonstrate the lesson with utc-width.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a twelve-character line need thirteen bytes?

**Episode 454** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count every character

*Islam and Sammy look at `utc-width.c` on the office monitor.*

**Islam** “I counted the characters in the report twice. I get twelve, including the spaces. Why have you set aside thirteen places for that line?”

**Sammy** “Copy +1 00:39 UTC onto paper. Count the sign, the day digit, both spaces, the colon, the four clock digits and the three letters at the end. Now add the byte that marks the end of a C string.”

## 0:25–1:15 · Count the bytes

*Show [Count the bytes](../../../assets/illustrations/c-workshop/score-series/time-file-02-trace.svg) on @image1. Point out both spaces as you count.*

**Islam** “That gives me thirteen. I wouldn't see the final zero in the editor even if I opened the saved report, would I?”

**Sammy** “With a size of zero, snprintf can measure the text without storing it. A negative return signals an error. Otherwise the count excludes the terminating zero. For the complete string to fit, the count must be strictly less than the capacity.”

**Islam** “Do we have to write that extra byte to the file as well?”

## 1:15–2:20 · Compare length and capacity

*Show [Compare length and capacity](../../../assets/illustrations/c-workshop/score-series/time-file-02-result.svg) on @image1. Show that the zero on line two is the result of a comparison.*

**Sammy** “Look at what the next exercise writes. It asks for the characters of the string followed by a line ending. The zero helps us locate the end in memory. Where would you expect the next line to begin?”

**Islam** “After the line ending. The extra space in the array is for the string in our program.”

**Sammy** “Change the array length from thirteen to twelve and compile again. The size check should stop the program before it prints a shortened line. Restore thirteen. Why would testing for equality alone miss an even smaller buffer?”

[Follow the written steps](../../../start/computer-to-c/print-report/02-measure-line.md) · [Previous episode](453-proof-line.md) · [Next episode](455-single-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the sleeve number missing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the sleeve number missing?

**Episode 454** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the return value of snprintf before using the text it produced.

## 0:00–0:31 · A missing number

*Sara (@image5) hands Sammy (@image2) a short strip of paper with fifteen boxes on it. Islam (@image3) pulls up a chair.*

**Sara.** Sammy, I can get both times and the camera letter into this, but I’ve lost the sleeve number.

**Islam.** That’s the one number I asked you to keep.

**Sara.** I counted it twice. There are fifteen characters on your line and I’ve given you fifteen boxes.

**Sammy.** Good. Can I borrow your pencil for a minute?

## 0:31–1:03 · Fill the boxes

**Screen shot · Office display**

Load [report-measure-line-desk.png](../../../assets/illustrations/office-video/report-measure-line-desk.png) as @image1.

![Fifteen places can hold fourteen text characters and a terminator. Sixteen are needed.](../../../assets/illustrations/office-video/report-measure-line-desk.png)

*Show @image1 on the office monitor. Cover the last digit on the short strip.*

*Sammy (@image2) copies each character onto the strip. Sara (@image5) points to the last box.*

**Sammy.** What have I got in the last box?

**Sara.** A three. That’s the number I wanted.

**Sammy.** Where would you like me to put the mark that says this is the end of the string?

**Sara.** Ah. I’ve used up the whole strip.

**Islam.** Can you find that out before you save the wrong line?

## 1:03–1:49 · Ask for the length

**Screen shot · Full-screen insert**

Load [report-measure-line-result.png](../../../assets/illustrations/office-video/report-measure-line-result.png) as @image1.

![A required length equal to the capacity means the string was shortened.](../../../assets/illustrations/office-video/report-measure-line-result.png)

*Cut to @image1 full screen. Point out equality in the top row.*

*Sammy (@image2) puts a second strip underneath the first. Sara (@image5) follows the reply in the terminal.*

**Sammy.** Look at the value the function gave you. Fifteen. That’s the length of the text it wanted to write.

**Sara.** So if I have exactly fifteen, I’m already one short. I’ve been checking whether it’s bigger.

**Sammy.** Try checking whether it’s bigger or equal.

**Sara.** What if it gives me a negative number?

**Sammy.** Stop there. Something went wrong while formatting the text. We can’t use a negative answer as a length.

**Sara.** Now I get a message asking for sixteen places.

## 1:49–2:14 · Keep the complete line

*Islam (@image3) takes the longer strip. Sammy (@image2) points to the number on the end.*

**Islam.** There’s my three. What will you do with the first strip?

**Sara.** I’ll keep it to check the warning still works. I won’t put it in your file.

**Sammy.** Good. Nobody looking at that short line tomorrow would know what was missing.

[Work through the example](../../../start/computer-to-c/print-report/02-measure-line.md) · [Previous episode](453-proof-line.md) · [Next episode](455-single-proof.md) · [Opening series](index.md)

-->
