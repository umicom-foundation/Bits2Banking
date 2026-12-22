<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/125-caption-edges.md

PURPOSE:
Demonstrate the two fields and the C program in 05-title.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a space after the last digit matter?

**Episode 125** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose a result for a bad field

*Adam and Sammy look at the office monitor.*

**Adam** “Sammy, I’ve got two lines here that both say 72. One’s been accepted and the other one hasn’t. Can you see what I’m doing wrong?”

**Sammy** “Let’s do something we did with the text earlier. Put an opening bracket before the field and a closing bracket straight after it. Now have a look at the two ends.”

## 0:25–1:15 · Use brackets to see the space

*Show [Use brackets to see the space](../../../assets/illustrations/c-workshop/score-series/record-05-trace.svg) on @image1. Trace the last space before the closing bracket.*

**Adam** “Oh, there’s a gap between the two and the bracket. I must have put a space after the number.”

**Sammy** “Yes. We’re expecting a field made up entirely of digits. Follow the first two trips through the loop. What have we got so far?”

**Adam** “Seven on the first trip. Then we multiply by ten and add two. So we’ve got 72. But the next character is that space. It’s still part of the text.”

## 1:15–2:20 · Compare the boundaries

*Show [Compare the boundaries](../../../assets/illustrations/c-workshop/score-series/record-05-result.svg) on @image1. Compare the accepted zero with the empty field.*

**Sammy** “Exactly. That’s why we return minus one. Now I want you to look at the very first example and the one with nothing between the brackets. Could we have used zero for a mistake?”

**Adam** “No, because a score of zero is possible. With the empty field we didn’t read a single digit. I can see why we checked the count.”

**Sammy** “Good. Take the space out, save the file and build it again. Then try 100 and 101. Which check tells those two apart?”

[Follow the written steps](../../../start/computer-to-c/records/05-title.md) · [Previous episode](124-which-ids.md) · [Next episode](126-half-a-record.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does the space at the end count?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does the space at the end count?

**Episode 125** · Target 2:26 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the byte limit and outside spaces of a short ASCII title.

## 0:00–0:27 · Two labels

*@image5 shows @image2 the gap at the right edge of a caption.*

**Sara.** Hey Sammy, can you see any difference between these two titles?

**Sammy.** Bay two and Bay two. You’re going to tell me I need my glasses, aren’t you?

**Sara.** One fits and the other one comes back with a message asking me to check the title.

**Sammy.** Put a bracket on either side for me.

## 0:27–1:10 · Give the spaces an edge

**Screen shot · Office display**

Load [title-outside.png](../../../assets/illustrations/office-video/title-outside.png) as @image1.

![Brackets expose a trailing space that is hard to see in the editor.](../../../assets/illustrations/office-video/title-outside.png)

*Zoom to @image1. @image5 taps the second closing bracket.*

**Sara.** Oh, look. There’s a gap between the two and the bracket.

**Sammy.** That’s the one. If we just printed the words on a white screen you’d hardly see it. Did you mean to leave that space there?

**Sara.** No, I was going to put east after it and changed my mind.

**Sammy.** We’ll ask you to check a space at either end. Now which space would you like me to keep?

**Sara.** The one between Bay and two. It would look odd without it.

## 1:10–1:56 · Eleven boxes and one more

**Screen shot · Full-screen insert**

Load [title-last.png](../../../assets/illustrations/office-video/title-last.png) as @image1.

![North entry just fits. Adding an exclamation mark needs one more byte.](../../../assets/illustrations/office-video/title-last.png)

*Switch @image1 to the byte table. @image2 draws twelve boxes.*

**Sammy.** Do me a favour. Write North entry in these boxes, one character in each. Include the space.

**Sara.** I’ve got one box left.

**Sammy.** C uses a zero byte to mark where that string ends. Put it in the last box.

**Sara.** So when I add the exclamation mark, the writing fits, but the zero doesn’t.

**Sammy.** Exactly. We’ve allowed twelve bytes altogether. For the plain English letters and spaces we’re using here we can fit eleven characters and that final zero.

**Sara.** Does that work for every name?

## 1:56–2:26 · One last question

*@image5 marks the name on a different label and turns to @image2.*

**Sammy.** Some letters take several bytes when we save them. We’d need to allow for that if we were making captions in other languages.

**Sara.** Right. Today I’ll just take that extra space off the end.

**Sammy.** And show me the brackets again.

**Sara.** Look, both titles finish in the same place now.

[Work through the example](../../../start/computer-to-c/records/05-title.md) · [Previous episode](124-which-ids.md) · [Next episode](126-half-a-record.md) · [Opening series](index.md)

-->
