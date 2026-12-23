<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/466-conflicting-cards.md

PURPOSE:
Demonstrate the lesson with repeat-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we keep one entry per number?

**Episode 466** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Predict the second addition

*Islam and Sammy look at `repeat-topic.c` on the office monitor.*

**Islam** “If the search gives me the first match, I'd prefer to catch a repeated lesson number when we add the entry. Can we do that before we change the list?”

**Sammy** “Begin with a list containing no entries. Add lesson 41 once. Record the count. Now ask to add the same entry again. What should the count be if every number is allowed to occur only once?”

## 0:25–1:15 · Check before storing

*Show [Check before storing](../../../assets/illustrations/c-workshop/score-series/outline-key-06-trace.svg) on @image1. Keep the existing number visible during the second search.*

**Islam** “It should stay at one. Even if the title is identical I don't want two possible positions for the same lesson number.”

**Sammy** “The append function checks capacity, the number, the title and the existing entries. If it finds that number, it returns zero before writing a row. A successful call stores the entire structure and increases the count once.”

**Islam** “Would it be all right to increase the count first and reduce it again if we find a problem?”

## 1:15–2:20 · Compare return values and size

*Show [Compare return values and size](../../../assets/illustrations/c-workshop/score-series/outline-key-06-result.svg) on @image1. Point at the returned zero and then the unchanged count.*

**Sammy** “Think about a search that uses the count to decide which entries it can read. What would it see in the extra position before we had stored a valid record there?”

**Islam** “It might search an entry that doesn't belong to the list yet. Checking first keeps the count consistent with the number of records we can actually use.”

**Sammy** “Use the second entry in the outline for the second call. The number is now 42. Check that both calls succeed and the count reaches two. Then give the second title the first number and predict what should happen.”

[Follow the written steps](../../../start/computer-to-c/match-photos/06-conflicting-cards.md) · [Previous episode](465-both-entrances.md) · [Next episode](467-borrow-a-card.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if two different pictures both say forty four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if two different pictures both say forty four?

**Episode 466** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count matches before deciding whether to supply a caption.

## 0:00–0:32 · A question from the printer

*Islam (@image3) holds the phone away from her ear. Sammy (@image2) is sorting the photographs with Adam (@image4).*

**Islam.** The printer is asking for the words to go underneath number forty four. What shall I tell him?

**Adam.** Lift lobby.

**Sammy.** I’m looking at forty four here and mine says Side ramp.

**Adam.** Are you sure you’ve got it the right way up?

**Sammy.** I think I can still read forty four, Adam. Come and have a look.

## 0:32–1:06 · Two answers for one number

**Screen shot · Office display**

Load [match-conflicting-cards-desk.png](../../../assets/illustrations/office-video/match-conflicting-cards-desk.png) as @image1.

![Two suspect cards both read 44 but carry different captions.](../../../assets/illustrations/office-video/match-conflicting-cards-desk.png)

*Show @image1 on the office monitor. Reverse the cards as Sammy asks the question.*

*Adam (@image4) places the two cards together. Islam (@image3) asks the printer to wait.*

**Adam.** Oh. I’ve got forty four as well. Who copied these?

**Islam.** We can find that out later. Which caption do we give him?

**Adam.** If we’re looking from the left it’s the lift lobby.

**Sammy.** And if I turn that little pile round?

**Adam.** Then it’s the ramp. We can’t decide it by which one happens to be on top.

## 1:06–1:48 · Count before answering

**Screen shot · Full-screen insert**

Load [match-conflicting-cards-result.png](../../../assets/illustrations/office-video/match-conflicting-cards-result.png) as @image1.

![21 is absent, 8 has one answer, 44 has two conflicting answers.](../../../assets/illustrations/office-video/match-conflicting-cards-result.png)

*Cut to @image1 full screen. Wait for the guide before correcting the ramp card.*

*Sammy (@image2) writes three requests on the screen. Adam (@image4) works through them aloud.*

**Sammy.** Let’s try twenty one.

**Adam.** Nothing. That’s odd. I thought the ramp was twenty one.

**Sammy.** Eight?

**Adam.** Just the one card. East entry. And forty four has two, so I’m not giving you a caption for that until we check.

**Sammy.** What do we need to check it against?

**Adam.** Something that didn’t come from this pile of cards.

**Islam.** I’ve got the original guide here. You’re right about the ramp. It is twenty one.

## 1:48–2:13 · Make the correction

*Adam (@image4) corrects the practice card. Islam (@image3) turns back to the phone.*

**Islam.** All right. Ask again. What goes underneath forty four?

**Adam.** I’ve checked all three cards. There’s only one forty four now. Lift lobby.

**Sammy.** And twenty one?

**Adam.** Side ramp. I’ll keep the two requests together so we remember to check both after a correction.

[Work through the example](../../../start/computer-to-c/match-photos/06-conflicting-cards.md) · [Previous episode](465-both-entrances.md) · [Next episode](467-borrow-a-card.md) · [Opening series](index.md)

-->
