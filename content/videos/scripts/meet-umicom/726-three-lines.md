<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/726-three-lines.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 726 · Where does each number end?

[Step 2 · Read integers from a stream](../../../start/visitor-register-c/02-three-lines.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where does each number end?”

**Sammy** “The text contains newline escapes. A decimal conversion skips leading white space, including newlines.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int status = 1;
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
~~~

**Adam** “Do the numbers have to be on separate lines?”

**Sammy** “The integer conversion skips leading whitespace. A space between the numbers works here just as a newline does. A program that needs one record per line must check line boundaries separately.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace both internal newlines with spaces in the string. Keep the final newline.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Adam** “The same three scores print. This loop reads fields and does not enforce one per line.”

*Next question on @image1 · Why return to the start?*

*Leave the [written exercise](../../../start/visitor-register-c/02-three-lines.md) on screen.*

[Work through the example](../../../start/visitor-register-c/02-three-lines.md) · [Previous episode](725-read-slip.md) · [Next episode](727-end-between.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many lines make one request?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many lines make one request?

**Episode 726** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine the existing two-line request reader with one extra reference line.

## 0:00–0:39 · Two visitors or one?

*Adam (@image4) reads a printout aloud. Sammy (@image2) stands by the Umicom office printer.*

**Adam.** R, dash, zero zero four two. Sam. Lee. One. That's four things.

**Sammy.** That's interesting. How many times did you move your finger down to a new line?

**Adam.** Twice. There's a space in the middle of Sam Lee.

**Sammy.** So let's see what we'd lose if we stopped reading a name at the first space.

**Adam.** Lee. And we might think Lee was the next answer.

## 0:39–1:12 · A whole line for a name

*Zoom to @image1. Trace the middle box slowly.*

![R-0042 belongs to the entry. Sam Lee and 1 belong to the order inside it.](../../../assets/illustrations/visitor-register/three-lines-start.png)

**Sammy.** That's why I gave the name a whole line. What do you see above it?

**Adam.** The reference.

**Sammy.** And below?

**Adam.** One. That's how many badges they want.

**Sammy.** Lovely. Now watch what we do with those three lines. The name and quantity make up the order. The reference stays with that order.

## 1:12–1:38 · Find the name

*Switch @image1 to the three lines printed by the program.*

![The first entry has reference R-0042, name Sam Lee and one copy.](../../../assets/illustrations/visitor-register/three-lines-result.png)

**Adam.** It's got Sam and Lee together. Would that still work if there were three words?

**Sammy.** Try it. Give the visitor a second surname, West. Save the file and run it again.

**Adam.** Same reference, same quantity, longer name.

## 1:38–2:01 · Read on

*Sammy moves his finger to Dana’s slip.*

**Sammy.** If we kept the file open, where would we be ready to read next?

**Adam.** At the next reference. Four things, three lines, one request.

[Work through the example](../../../start/visitor-register-c/02-three-lines.md) · [Previous episode](725-read-slip.md) · [Next episode](727-end-between.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Each group gives one assignment. The next attempt reaches the end of the stream.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/02-three-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. Why return to the start?”
-->
