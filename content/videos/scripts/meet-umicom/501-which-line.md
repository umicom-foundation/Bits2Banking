<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/501-which-line.md

PURPOSE:
Demonstrate the lesson with outline-literal.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If the lesson numbers match, what else could be different?

**Episode 501** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read past the lesson number

*Islam and Sammy look at `outline-literal.c` on the office monitor.*

**Islam** “Sammy, in the last program we looked up a lesson by its number. These two both say forty-one. Why would a comparison say they're different?”

**Sammy** “Let me cover the start of each line for a moment. Read what's left. The first file says while loop. What have we got in the other one?”

## 0:25–1:15 · Read the first eight bytes

*Show [Read the first eight bytes](../../../assets/illustrations/c-workshop/score-series/text-rows-01-trace.svg) on @image1. Cover the numbers and uncover the first different letters.*

**Islam** “For loop. That's the title for forty-two. So even though I can find forty-one in both copies, one of the titles is wrong.”

**Sammy** “Exactly. For this exercise keep the number, full stop, spaces and title together. There's a C library function called string compare. We write it as s t r c m p. It looks at the two strings in order. When all the characters agree, it returns zero.”

**Islam** “Hang on. The screen says Equal, zero. Didn't you just say zero means they agree?”

## 1:15–2:20 · Compare the whole string

*Show [Compare the whole string](../../../assets/illustrations/c-workshop/score-series/text-rows-01-result.svg) on @image1. Trace the comparison with zero before reading the result.*

**Sammy** “I did. Follow the rest of the expression. I'm asking whether the answer from that function is equal to zero. The words differ, so the function gives a nonzero answer. Is that answer equal to zero?”

**Islam** “No. Now I see why the last line says zero. If I change for back to while, the function returns zero and the question becomes true.”

**Sammy** “Try that one change. Save the file, compile it again and watch the last line. It should now read Equal, one. Next we'll read the same two lines from files.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/01-which-line.md) · [Previous episode](500-caption-checks.md) · [Next episode](502-open-the-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line do you want me to change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line do you want me to change?

**Episode 501** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the text at the same position in two lists.

## 0:00–0:37 · Five minutes to go

*Sammy (@image2) is at his desk in the Umicom office. Islam (@image3) walks in with her phone and two sheets of paper.*

**Islam.** Sammy, can you help me? I’ve got the printer on the phone. He’s about to print the captions for those photographs and he wants to know which line to change.

**Sammy.** Tell him it’s the lift lobby.

**Islam.** I did. He said he’s got two lines with the word Lift on them. Which one?

**Sammy.** Ah, give me the two sheets. Here, put his copy next to ours.

## 0:37–1:15 · Where do we start?

**Screen shot · Office display**

Load [line-which-line-desk.png](../../../assets/illustrations/office-video/line-which-line-desk.png) as @image1.

![Line four says 44,Lift lobby on the left and 44,Lift on the right.](../../../assets/illustrations/office-video/line-which-line-desk.png)

*Show @image1 on the office monitor. Move down both lists together. Stop at photo 44.*

*Sammy (@image2) slides the edge of an envelope down both lists. Islam (@image3) stops him at the first picture.*

**Islam.** That’s number one, East entry.

**Sammy.** First photograph, yes. Have a look at the numbers down the side of his editor. What’s on line one?

**Islam.** The heading. Oh, he’s counting that as well.

**Sammy.** He is. Move the envelope down a bit. Read the next two together.

**Islam.** East entry, East entry. Lift, Lift. There it is. We’ve got Lift lobby and he’s only got Lift.

## 1:15–1:53 · Three numbers on one line

**Screen shot · Full-screen insert**

Load [line-which-line-result.png](../../../assets/illustrations/office-video/line-which-line-result.png) as @image1.

![The printer needs line 4 for photo number 44.](../../../assets/illustrations/office-video/line-which-line-result.png)

*Cut to @image1 full screen. Zoom in on the 4 in the margin and the 44 in the text.*

*Islam (@image3) points to 44. Sammy (@image2) taps the number in the left margin.*

**Islam.** Photo forty four. Third photograph. Line four. Now I know why we were talking at cross purposes.

**Sammy.** Ask him to read line four back to you before he changes anything.

**Islam.** He’s got it. He’ll send me another copy.

**Sammy.** What did he have on line three?

**Islam.** Lift. And that one was right all along. I’m glad we didn’t ask him to change both.

## 1:53–2:11 · Another copy

*Sammy (@image2) pulls up a chair for Islam (@image3) and opens the two lists on screen.*

**Islam.** Do we have to go through all that again?

**Sammy.** We could. Or we could get the computer to do what you just did with that envelope.

[Work through the example](../../../start/computer-to-c/compare-lines/01-which-line.md) · [Previous episode](500-caption-checks.md) · [Next episode](502-open-the-pair.md) · [Opening series](index.md)

-->
