<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/243-check-captions.md

PURPOSE:
Show how to check a binary search against a direct scan with check-call-search.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know we found the right two calls?

**Episode 243** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Use two ways to find the answer

*Islam and Sammy look at `check-call-search.c` on the office monitor.*

**Islam** “Sammy, both searches say they found printf twice. Would you be happy to leave it at that, or is there something else we ought to check?”

**Sammy** “Let's try something. Keep the count at two. Change the second call number in the index from three to one. Now read those two results again.”

## 0:25–1:15 · Compare every result

*Show [Compare every result](../../../assets/illustrations/c-workshop/score-series/grow-47-trace.svg) on @image1. Compare the second number in each answer.*

**Islam** “The first search gives me one and three. The other gives me one and one. The total is right, but I've been sent back to the prompt twice.”

**Sammy** “Exactly. Look at the loop that goes through the original calls. Every time it finds the name we asked for, we compare the number with the next answer from the index.”

**Islam** “If the index runs out of answers too early, we stop. What if it's the other way round and there's an extra answer left over?”

## 1:15–2:20 · Check the five requests

*Show [Check the five requests](../../../assets/illustrations/c-workshop/score-series/grow-47-result.svg) on @image1. Repeat with the deliberately repeated call number and restore it.*

**Sammy** “That's what the last comparison checks. By the time we've finished reading the source, we should be exactly at the end of the matching group.”

**Islam** “I can see the difference now. When I put the correct number back, what do I look for with the other four requests?”

**Sammy** “Look for agreement on each line. For scanf there's one call. For the other three names there are none. Run the original again and check the exit status as well as the printed lines.”

[Follow the written steps](../../../start/computer-to-c/growing/47-check-captions.md) · [Previous episode](242-both-edges.md) · [Next episode](244-missing-position.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if both lists say two and one is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if both lists say two and one is wrong?

**Episode 243** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the ordered page and picture IDs from a search with a separate pass through the guide.

## 0:00–0:35 · Two reports

*Adam (@image4) hands Sammy (@image2) two small printouts. Sammy (@image2) holds them up to the office light.*

**Adam.** I did what you asked. I checked the number of photographs on both reports. Two on this one and two on that one.

**Sammy.** So which one would you give to the visitor?

**Adam.** Either. Hang on. This one’s got page two twice.

**Sammy.** That’s a long walk back to exactly the same lift.

**Adam.** I’d better do a bit more than count the lines.

## 0:35–1:14 · A fresh pair of eyes

**Screen shot · Office display**

Load [album-check-captions-desk.png](../../../assets/illustrations/office-video/album-check-captions-desk.png) as @image1.

![Both reports have two lines. The second gives the wrong page for picture 17.](../../../assets/illustrations/office-video/album-check-captions-desk.png)

*Show @image1 on the office monitor. Cover the last line of both reports until Adam has counted them.*

*Sammy (@image2) hands Adam (@image4) the original sheet and puts the index face down.*

**Sammy.** Start again for me. This time I’d like you to read the original guide. Every time you see the word Lift, tell me the page and the picture number.

**Adam.** Page two, number thirty. Page four, number seventeen.

**Sammy.** Lovely. Now I’ll turn the index over and check them one at a time. Which report do we keep?

**Adam.** The one that agrees with the guide on both lines.

## 1:14–1:48 · Three missing titles

**Screen shot · Full-screen insert**

Load [album-check-captions-result.png](../../../assets/illustrations/office-video/album-check-captions-result.png) as @image1.

![Two empty answers agree. A wrong page produces CHECK.](../../../assets/illustrations/office-video/album-check-captions-result.png)

*Cut to @image1 full screen. Reveal the deliberate disagreement only in the last scene.*

*Adam (@image4) points at the first line on the screen. Sammy (@image2) reads the request.*

**Adam.** Why does it say OK by Arch? We haven’t got one of those.

**Sammy.** What did you find when you looked through the guide?

**Adam.** Nothing.

**Sammy.** And the index?

**Adam.** Nothing. Oh, OK means they agree.

**Sammy.** Exactly. Try a name that would come between two headings as well. And one that would come right at the end.

## 1:48–2:08 · A deliberate mistake

*Sammy (@image2) writes page two over page four on a spare print.*

**Sammy.** Now for my favourite part. Let’s give the program the very mistake you spotted earlier. Which line should change?

**Adam.** Just Lift. If they all say OK again, I’m keeping my pencil.

[Work through the example](../../../start/computer-to-c/growing/47-check-captions.md) · [Previous episode](242-both-edges.md) · [Opening series](index.md)

[Next episode · How can two empty answers be different?](244-missing-position.md)

-->
