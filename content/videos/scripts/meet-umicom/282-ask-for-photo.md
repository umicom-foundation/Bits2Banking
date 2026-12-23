<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/282-ask-for-photo.md

PURPOSE:
Show how to choose a source line at the keyboard with read-line-number.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens between pressing Enter and seeing the statement?

**Episode 282** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read, check and display

*Islam and Sammy look at `read-line-number.c` on the office monitor.*

**Islam** “Sammy, can I type the number myself now? I'd like to see what the program actually receives when I press Enter.”

**Sammy** “Go ahead. Type one and then zero. Before you press Enter, look at those two keys. The reader will give us two characters. Which part turns them into a number?”

## 0:25–1:15 · Follow the input

*Show [Follow the input](../../../assets/illustrations/c-workshop/score-series/mark-10-trace.svg) on @image1. Point to the input characters and then the converted number.*

**Islam** “The function we just used to check the digits. So the text is ten, the number is ten, and we need the row with index nine.”

**Sammy** “Right. Press Enter. There you are. Compare that division with the one in the original file. Now run the command again and put an x after the zero.”

**Islam** “This time I get Invalid line. It hasn't displayed the addition or the division. What if I want a line that's actually empty?”

## 1:15–2:20 · Check the two runs

*Show [Check the two runs](../../../assets/illustrations/c-workshop/score-series/mark-10-result.svg) on @image1. Read the two prompts and compare the replies.*

**Sammy** “Let's try line two. It's the blank line just after the include. Look carefully at what appears on the left before you decide whether we've found anything.”

**Islam** “There's a two and a colon. There's nothing after it. If I just press Enter without typing two, would I get the same thing?”

**Sammy** “No. Two asks for a real row that happens to contain no text. Pressing Enter on its own gives us no number at all. Try both while you've got the two results side by side.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/10-ask-for-photo.md) · [Previous episode](281-whole-number.md) · [Next episode](283-saved-order.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I try the number again without starting over?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I try the number again without starting over?

**Episode 282** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a guide open across several requests and recover cleanly from a mistyped number.

## 0:00–0:37 · A long phone call

*Sammy (@image2) hands Islam (@image3) the keyboard. She puts three photographs face down beside it.*

**Islam.** Are we going to open and close that guide every time I turn one of these over?

**Sammy.** I hope not. You’ll be here all afternoon. Let’s open it once and leave it on the desk until you’ve finished.

**Islam.** Shall I start with that label we were looking at earlier?

**Sammy.** Yes. Try it with the letter on the end first. Then we’ll try it as a number.

## 0:37–1:08 · A chance to correct it

**Screen shot · Office display**

Load [bookmark-ask-for-photo-desk.png](../../../assets/illustrations/office-video/bookmark-ask-for-photo-desk.png) as @image1.

![An invalid number, a missing picture and a match produce different replies.](../../../assets/illustrations/office-video/bookmark-ask-for-photo-desk.png)

*Show @image1 on the office monitor. Reveal the replies one by one.*

*Islam (@image3) types 17B and waits for the reply. Sammy (@image2) points to the new prompt.*

**Islam.** Check the number. And straight away it’s asking me again.

**Sammy.** Good. Now type one hundred and seventy-eight.

**Islam.** No matching picture. Well that’s different. It understood what I wanted that time. It just couldn’t find it.

**Sammy.** Exactly. What happens if you ask for seventeen on its own?

**Islam.** Page three. North lift.

## 1:08–1:40 · What is left to read?

**Screen shot · Full-screen insert**

Load [bookmark-ask-for-photo-result.png](../../../assets/illustrations/office-video/bookmark-ask-for-photo-result.png) as @image1.

![The reader consumes the long line before reading 42.](../../../assets/illustrations/office-video/bookmark-ask-for-photo-result.png)

*Cut to @image1 full screen. Hold the warning, then cut to the successful lookup.*

*Sammy (@image2) holds a key down for a moment and then presses Enter. Islam (@image3) types 42 on the next line.*

**Sammy.** Look how many digits I’ve typed. Would you like to sit there while it gives you a separate reply for every three of them?

**Islam.** No, that was one mistake. I’d like to hear about it once.

**Sammy.** That’s why the reader takes care of the entire line before asking again.

## 1:40–2:08 · Finish the call

*Islam (@image3) turns over the last photograph and sets the keyboard aside.*

**Islam.** And when I’ve finished?

**Sammy.** Press Enter with nothing on the line. Watch the bottom of the screen.

**Islam.** I’ve got the terminal back. I can close the folder now.

**Sammy.** Yes. We’ve finished with that copy of the guide.

**Islam.** That’s useful. I’ve got another caller waiting with the smaller guide.

[Work through the example](../../../start/computer-to-c/bookmarks/10-ask-for-photo.md) · [Previous episode](281-whole-number.md) · [Next episode](283-saved-order.md) · [Opening series](index.md)

-->
