<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/321-same-name.md

PURPOSE:
Show how to refuse a second line for an existing name with duplicate-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# There are two calls to printf. Which one should the name open?

**Episode 321** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep the first association

*Sara and Sammy look at `duplicate-label.c` on the office monitor.*

**Sara** “Sammy, I've got a problem with printf. You said we could keep the name of the function and the line number. I've got the same function on two different lines.”

**Sammy** “Read what each one displays. If I asked you to open printf now, would you know which of those two statements I wanted?”

## 0:25–1:15 · Read both output calls

*Show [Read both output calls](../../../assets/illustrations/c-workshop/score-series/named-09-trace.svg) on @image1. Compare the text inside the two sets of quotation marks.*

**Sara** “One asks me for the numbers. The other shows me the answer. I'd have to ask you which one. Can we see what happens if I save both with the same name?”

**Sammy** “Let's keep the first one at six. Now make a second request for eleven. Before I show you the last line, tell me what you've learnt from the first two replies.”

**Sara** “It says the second request wasn't accepted. There's still only one entry. Does that prove it's the one we put there first?”

## 1:15–2:20 · Check the value after refusal

*Show [Check the value after refusal](../../../assets/illustrations/c-workshop/score-series/named-09-result.svg) on @image1. Read the stored number last to check that the first entry survived.*

**Sammy** “Suppose I'd written eleven over the six by mistake. I'd still have one entry. What would you like to see before you're happy we've kept the original?”

**Sara** “The number beside printf. It's six. I'd probably call that one prompt and the other one output. Then I could ask for either of them.”

**Sammy** “Try that. With two different names we expect two entries. Remember to change the check at the end once you've seen why the old check complains.”

[Follow the written steps](../../../start/computer-to-c/named-marks/09-same-name.md) · [Previous episode](320-add-a-card.md) · [Next episode](322-one-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which photograph wins if we both call it entrance?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which photograph wins if we both call it entrance?

**Episode 321** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an occupied name from a second photograph with a similar caption.

## 0:00–0:30 · Which entrance?

*Adam (@image4) places a photograph beside Sara (@image5)’s keyboard. Sammy (@image2) looks at the two captions.*

**Adam.** I’m going to save this one as entrance. It’s the door everybody uses when they come off the bus.

**Sara.** You can’t. I’ve already got entrance. Mine is the one by the car park.

**Adam.** Well, I’ve pressed Enter now.

**Sara.** Sammy, have I just lost the directions I was going to send out?

## 0:30–1:06 · The existing card

**Screen shot · Office display**

Load [names-same-name-desk.png](../../../assets/illustrations/office-video/names-same-name-desk.png) as @image1.

![The new name is already in use, even though the numbers differ.](../../../assets/illustrations/office-video/names-same-name-desk.png)

*Show @image1 on the office monitor. Hold the two requests side by side.*

*Sammy (@image2) keeps the original card visible while Adam (@image4) reads the second request.*

**Sammy.** Before we panic, let’s have a look. What did you put on your card this morning?

**Sara.** Entrance and twelve. Adam’s photograph is eight.

**Sammy.** If I kept both under the same name and somebody asked for entrance, which one would I give them?

**Adam.** I was going to say the last one. That’s only because the last one happens to be mine.

## 1:06–1:39 · Look again

**Screen shot · Full-screen insert**

Load [names-same-name-result.png](../../../assets/illustrations/office-video/names-same-name-result.png) as @image1.

![The first card still opens 12. The new name east opens 8.](../../../assets/illustrations/office-video/names-same-name-result.png)

*Cut to @image1 full screen. Read the two photo numbers after the second attempt.*

*Sara (@image5) reads the message. Sammy (@image2) points to the count and the original number.*

**Sara.** Name already used. One card. Twelve. Good, I can carry on with my directions.

**Sammy.** Why did I ask you to check the number as well as the count?

**Sara.** You could have changed twelve to eight and I’d still have one card.

**Sammy.** Exactly. Now we need another name for the other photograph.

## 1:39–2:12 · A name for the bus stop

*Adam (@image4) writes east on his card.*

**Adam.** I’ll call mine east. That’s what it says on the sign by the bus stop anyway.

**Sara.** That’s probably what we should have done in the first place.

**Sammy.** We’ll look at changing your label in a minute. Let’s make sure both pictures are there first.

**Adam.** You can ask me for east now.

**Sara.** And I can still ask for entrance.

[Work through the example](../../../start/computer-to-c/named-marks/09-same-name.md) · [Previous episode](320-add-a-card.md) · [Next episode](322-one-photo.md) · [Opening series](index.md)

-->
