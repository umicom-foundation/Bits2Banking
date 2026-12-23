<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/850-slip-digits.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 850 · What does the field width limit?

[Step 6 · Save one value and reopen the file](../../../start/visitor-slip-c/06-slip-digits.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what does the field width limit?”

**Sammy** “The conversion takes at most two characters after leading white space. This exercise reads its own two-digit output.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int score = 0;
    int read_count = fscanf(in, "%2d", &score);
    int error = ferror(in);
~~~

**Sara** “If the file contains three digits, can the check still say we read seventy-two?”

**Sammy** “The field width lets this conversion consume at most two characters of the number. The third digit stays unread. This example checks the converted value without checking the rest of the file.”

## 1:00–1:40 · Work through the example

**Sammy** “In a fresh folder change the written number to 725. Leave the comparison as it is.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Sara** “Only 72 is read. The extra digit shows why a width alone cannot validate a line.”

*Next question on @image1 · What does a successful conversion tell us?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/06-slip-digits.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/06-slip-digits.md) · [Previous episode](849-slip-fields.md) · [Next episode](851-slip-rebuild.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would you accept order 41B?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would you accept order 41B?

**Episode 850** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Convert one complete field to an unsigned value without accepting a partial number.

## 0:00–0:30 · The handwritten note

*Sara (@image5) brings Sammy (@image2) a note with 41B written tightly in one corner.*

**Sara.** Sammy, does this say forty-one, or is that a B on the end?

**Sammy.** It’s a B. Would you hand over order forty-one?

**Sara.** I’d ask whoever wrote it. It could be a different order.

**Sammy.** That’s a very good reason to make the program read the whole thing.

## 0:30–1:20 · Take the number apart

*Zoom to @image1. Reveal the two matching digits before moving to the letter.*

![The same first two digits are followed by the end on the left and a letter on the right.](../../../assets/illustrations/visitor-slip/slip-digits-start.png)

**Sammy.** Let’s take the four on its own. What have we got?

**Sara.** Four.

**Sammy.** Now put a one on the right. What happened to the four?

**Sara.** It moved into the tens. Four tens and one.

**Sammy.** Exactly. That’s why you see the multiplication by ten in the program. Now we come to the B.

**Sara.** There’s no way I’m putting that in the units.

**Sammy.** So stop. Don’t give the caller the forty-one we’ve worked out so far.

## 1:20–1:51 · Look in the box

*Show @image1. Keep the two lines ending in 99 and the last line visible.*

![The samples 41 and 0 convert. The letter, leading zero and empty string leave 99 in the box.](../../../assets/illustrations/visitor-slip/slip-digits-result.png)

**Sara.** Why does it say ninety-nine?

**Sammy.** I put that there before each call. If the conversion fails, I want to know whether the program changed my answer.

**Sara.** The empty one leaves it alone too. But zero got through.

## 1:51–2:12 · Two decisions

*Sammy turns the note over and writes a zero.*

**Sammy.** Can you read this number?

**Sara.** Yes. Zero.

**Sammy.** Have we got an order with that number?

**Sara.** No. That’s a different question.

**Sammy.** Exactly. Let’s ask the desk that question next.

[Work through the example](../../../start/visitor-slip-c/06-slip-digits.md) · [Previous episode](849-slip-fields.md) · [Next episode](851-slip-rebuild.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the program refuses to create the file, keep it and use a fresh folder.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/06-slip-digits.md) on screen.*

**Sammy** “Here’s a question for the next step. What does a successful conversion tell us?”
-->
