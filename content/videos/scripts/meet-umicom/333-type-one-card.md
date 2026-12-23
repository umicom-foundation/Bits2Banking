<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/333-type-one-card.md

PURPOSE:
Show how to check both parts of a request with parse-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the program print sum when I typed average=10x?

**Episode 333** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Build a separate entry

*Sara and Sammy look at `parse-label.c` on the office monitor.*

**Sara** “Sammy, I entered average equals ten with an x on the end. Why am I looking at sum, line nine? That's nothing like what I typed.”

**Sammy** “Have a look at the very first value we put in the record. What was there before you gave the program your new request?”

## 0:25–1:15 · Check the proposed replacement

*Show [Check the proposed replacement](../../../assets/illustrations/c-workshop/score-series/named-21-trace.svg) on @image1. Stop at the bad character before showing the unchanged row.*

**Sara** “Sum and nine. Oh, that's the old one. But average is a perfectly good name. Why didn't you keep that part and just refuse the number?”

**Sammy** “Let's see what we'd have if we did. We'd have average pointing to nine. Open the source at nine and read the expression.”

**Sara** “That's the addition. We'd have made a new pair that I didn't ask for. I'd rather keep the old one until I can give you both parts correctly.”

## 1:15–2:20 · Compare failure with success

*Show [Compare failure with success](../../../assets/illustrations/c-workshop/score-series/named-21-result.svg) on @image1. Read the first number on each run before interpreting the saved pair.*

**Sammy** “Exactly. We put the proposed name and number in a separate structure. Only when both checks succeed do we copy it over. Try the second command without the x.”

**Sara** “Accepted one. Now I've got average pointing to ten. If I put fourteen in there instead, it would get through the digit check, wouldn't it?”

**Sammy** “Yes, but we also check the length of the listing. Try fourteen and then ten. Read the acceptance flag first each time. That tells you whether you're looking at the earlier entry or its replacement.”

[Follow the written steps](../../../start/computer-to-c/named-marks/21-type-one-card.md) · [Previous episode](332-find-an-equals.md) · [Next episode](334-name-the-view.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is the number seventeen or seventeen B?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is the number seventeen or seventeen B?

**Episode 333** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject an invalid entry before it can occupy a place in the list.

## 0:00–0:31 · A letter on the print

*Sara (@image5) reads a number on the back of a photograph. Sammy (@image2) starts to enter it.*

**Sara.** Seventeen B. You’ve stopped typing. Is there a problem?

**Sammy.** I’ve got seventeen in this guide. Did you say there was a B on the end?

**Sara.** Yes, it’s written in pencil. It could be a second copy. I’ll ask the photographer.

**Sammy.** Good idea. I’d rather find out now than quietly open a different picture.

## 0:31–1:05 · A complete request

**Screen shot · Office display**

Load [names-type-one-card-desk.png](../../../assets/illustrations/office-video/names-type-one-card-desk.png) as @image1.

![Only the complete pair takes a place.](../../../assets/illustrations/office-video/names-type-one-card-desk.png)

*Show @image1 on the office monitor. Point to the rejected part of each line.*

*Sammy (@image2) puts the typed line on the screen. Sara (@image5) points at the final letter.*

**Sara.** It’s told me to check the number. Have you already used up the name window?

**Sammy.** Look at the count. We’ve still got no cards. We’ll keep the two parts together and we’ll only put the card away when both of them make sense.

**Sara.** Let me try one with the number but no name. Still zero. Good.

## 1:05–1:42 · Correct the line

**Screen shot · Full-screen insert**

Load [names-type-one-card-result.png](../../../assets/illustrations/office-video/names-type-one-card-result.png) as @image1.

![The first refusal leaves window available for a correct request.](../../../assets/illustrations/office-video/names-type-one-card-result.png)

*Cut to @image1 full screen. Compare the first and last refusal.*

*Sara (@image5) reads a message from the photographer and types the corrected number.*

**Sara.** The B was a note about the print. The number really is seventeen. I’ll type that again.

**Sammy.** There’s your window. Try giving it a different number now.

**Sara.** This time it’s complaining about the name. Why didn’t it do that the first time?

**Sammy.** The first time we hadn’t accepted a card. Now there’s a perfectly good one on the shelf.

## 1:42–2:12 · Check the desk

*Sara (@image5) picks up the two cards.*

**Sara.** West door and window. Six attempts and we’ve only got two cards.

**Sammy.** Yes. Which is a lot better than six cards and four phone calls to find out what we meant.

**Sara.** I’ll try a leading zero as well. Can I still use ramp after that?

**Sammy.** Try it twice and follow the count.

[Work through the example](../../../start/computer-to-c/named-marks/21-type-one-card.md) · [Previous episode](332-find-an-equals.md) · [Next episode](334-name-the-view.md) · [Opening series](index.md)

-->
