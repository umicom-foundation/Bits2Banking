<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/293-eight-stops.md

PURPOSE:
Show how to use the last place in a request array with last-request.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the eighth request refer to line twelve?

**Episode 293** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check two different limits

*Sara and Sammy look at `last-request.c` on the office monitor.*

**Sara** “Sammy, you said there was only room for eight requests. How did you manage to get twelve into the last space?”

**Sammy** “Point to the last space for me. What number is underneath it if we start numbering the spaces at zero?”

## 0:25–1:15 · Check capacity and value

*Show [Check capacity and value](../../../assets/illustrations/c-workshop/score-series/mark-22-trace.svg) on @image1. Cover the last column and confirm the eighth entry fits.*

**Sara** “Seven. That's our eighth space. Oh, twelve is what's in it. It's the number of the line I want to read. So those two numbers have different limits.”

**Sammy** “Right. The listing has thirteen lines. Each of the eight spaces can hold a request for any one of them. Now look at the longer request file. What does it ask for next?”

**Sara** “Line thirteen. We know that line exists. If it's refused, how do I know which limit we've reached?”

## 1:15–2:20 · Read the boundary results

*Show [Read the boundary results](../../../assets/illustrations/c-workshop/score-series/mark-22-result.svg) on @image1. Explain why the ninth row fails even with a valid source number.*

**Sammy** “We've already filled the eight places before we get to that request. Look at the order of the checks. As soon as we see the array is full, we stop there.”

**Sara** “So we never try to put the thirteen in a ninth place. Could I ask for thirteen earlier in the file instead?”

**Sammy** “Yes. Try replacing the last number in a copy of the shorter file with thirteen. Keep the number of requests at eight. Then add one more request for line one. Which row would you expect to be refused now?”

[Follow the written steps](../../../start/computer-to-c/bookmarks/22-eight-stops.md) · [Previous episode](292-locate-a-bad-stop.md) · [Next episode](294-keep-the-walk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When is a full route too long?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When is a full route too long?

**Episode 293** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept eight stops and refuse a ninth before writing outside the array.

## 0:00–0:25 · No more spaces

*Sammy (@image2) slides two route cards across the desk. Adam (@image4) starts to hand them back.*

**Adam.** Both of these are full, Sammy. I can’t put any more photographs on them.

**Sammy.** That’s fine. I didn’t ask you to.

**Adam.** Oh. I thought you wanted me to sort out the one that was too long.

**Sammy.** I do. Which one is it?

## 0:25–1:02 · A covered line

**Screen shot · Office display**

Load [saved-eight-stops-desk.png](../../../assets/illustrations/office-video/saved-eight-stops-desk.png) as @image1.

![Eight positions numbered zero to seven end with picture 9.](../../../assets/illustrations/office-video/saved-eight-stops-desk.png)

*Show @image1 on the office monitor. Point to the final box and read its position.*

*Adam (@image4) covers the bottom of both lists with the edge of the card.*

**Adam.** Eight numbers here and exactly the same eight over there. You’ve even got the same picture at the end.

**Sammy.** All right, move the card down just a little bit. Is there anything else on the first sheet?

**Adam.** No. On the other one you’ve written twelve underneath the nine.

**Sammy.** So can we use the first card?

**Adam.** Of course. I’ve got everybody on it.

## 1:02–1:41 · Read before writing

**Screen shot · Full-screen insert**

Load [saved-eight-stops-result.png](../../../assets/illustrations/office-video/saved-eight-stops-result.png) as @image1.

![Both files fill the card. Only one has another line.](../../../assets/illustrations/office-video/saved-eight-stops-result.png)

*Cut to @image1 full screen. Reveal line ten after the first column.*

*Sammy (@image2) points to the reader and then to the boxes on the screen.*

**Sammy.** That last check is important. We can read one more line into a separate space on the desk. We don’t have to write it on the card.

**Adam.** Because there isn’t a ninth box. I’ve got nowhere to put twelve.

**Sammy.** Exactly. What line would you ask the organiser to look at?

**Adam.** Nine. No, wait. We’ve got the guide name at the top. Line ten.

## 1:41–2:15 · Count from zero

*Adam (@image4) points to the last occupied space.*

**Adam.** If there are eight spaces, why have you put a seven under the last one?

**Sammy.** Start with the first one. What did I write underneath it?

**Adam.** Zero. Right. Eight places, numbered zero to seven.

**Sammy.** So if somebody asks for the eighth photograph, which position are you going to read?

**Adam.** Seven. The label underneath, not the number printed inside the box.

[Work through the example](../../../start/computer-to-c/bookmarks/22-eight-stops.md) · [Previous episode](292-locate-a-bad-stop.md) · [Next episode](294-keep-the-walk.md) · [Opening series](index.md)

-->
