<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/122-first-colon.md

PURPOSE:
Demonstrate the two fields and the C program in 02-separator.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the second field start?

**Episode 122** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the five characters

*Adam and Sammy look at the office monitor.*

**Adam** “Hey Sammy, I can see the colon straight away. How do I tell the program to look for it?”

**Sammy** “I’ll show you. We’ll use the same search function we used to find the space in hello, world. This time I’ll give it the line and ask it to find a colon. What do you think I get back?”

## 0:25–1:15 · Index the separator

*Show [Index the separator](../../../assets/illustrations/c-workshop/score-series/record-02-trace.svg) on @image1. Count the space as you pass index two.*

**Adam** “The position? Or is it the address of the colon, like the address of the space we found before?”

**Sammy** “The address, yes. If there isn’t a colon, I get a null pointer. So I have to check that before I look at the next character. Now point to the character just after the colon.”

**Adam** “That’s a space. I was going straight to the first three in the score and I missed the space altogether.”

## 1:15–2:20 · Check the two missing parts

*Show [Check the two missing parts](../../../assets/illustrations/c-workshop/score-series/record-02-result.svg) on @image1. Match each refusal with the missing character or field.*

**Sammy** “That’s why we’ve moved two places from the colon. The first takes us to the space. The second takes us to the start of the score. What about that last example?”

**Adam** “There’s a space but nothing after it. So there’s no score to read. What if I put a letter there?”

**Sammy** “Try it. You’ll see the letter between the brackets. So far we’ve established where the field begins. We still have to decide whether we can use what’s inside it.”

[Follow the written steps](../../../start/computer-to-c/records/02-separator.md) · [Previous episode](121-new-photograph.md) · [Next episode](123-stop-at-x.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where does the caption begin?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the caption begin?

**Episode 122** · Target 2:24 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate the first separator and keep spaces and punctuation inside a title.

## 0:00–0:26 · The missing word

*@image4 carries two versions of a printed label to @image2.*

**Adam.** Hey Sammy, you know that picture of the south gate? Look what I’ve printed underneath it.

**Sammy.** South. Where’s the gate gone?

**Adam.** It’s in the file. I promise you, I typed it.

**Sammy.** I believe you. Tell me exactly what you asked the program to read.

**Adam.** The next word after the number.

## 0:26–1:12 · A title can have several words

**Screen shot · Office display**

Load [divide-line.png](../../../assets/illustrations/office-video/divide-line.png) as @image1.

![The first colon separates 7 from Bay: east. The second belongs to the title.](../../../assets/illustrations/office-video/divide-line.png)

*Zoom to @image1. @image2 places a finger under the first colon.*

**Sammy.** There you are. How many words have you got in South gate?

**Adam.** Two. So I’ll ask for two words.

**Sammy.** And if I call it the old south gate?

**Adam.** All right, I can see where you’re going with this.

**Sammy.** Start with the number instead. Run your finger along the line until you reach the first colon. There’s a function in C called strchr that can find that character for us. What’s immediately after it?

**Adam.** A space. Then the S.

**Sammy.** Good. Keep everything from the S to the end of the title.

## 1:12–1:56 · Check before stepping past it

**Screen shot · Full-screen insert**

Load [divide-check.png](../../../assets/illustrations/office-video/divide-check.png) as @image1.

![The title retains its colon and the line without a space is refused.](../../../assets/illustrations/office-video/divide-check.png)

*Change @image1 to the two inputs. @image4 points to the second colon in the first title.*

**Adam.** Hang on, there are two colons here. Which one do I use?

**Sammy.** The first one. Read the rest out loud.

**Adam.** Bay, colon, east. Oh, that second colon belongs to the caption.

**Sammy.** Exactly. Now come down to the last example. Find the colon and take two steps.

**Adam.** I’m on the a. I’ve missed the B.

**Sammy.** That’s why we look for the space before we move on. If it isn’t there we tell the person entering the line what’s missing.

## 1:56–2:24 · Back to the printer

*@image2 hands the original label back to @image4.*

**Adam.** What if there’s no colon at all?

**Sammy.** Then our search comes back with no match. We check that before we try to look at the next character.

**Adam.** Right. Let me try the label again.

**Sammy.** Do me a favour. Print a preview on screen first. We’re running out of labels.

[Work through the example](../../../start/computer-to-c/records/02-separator.md) · [Previous episode](121-new-photograph.md) · [Next episode](123-stop-at-x.md) · [Opening series](index.md)

-->
