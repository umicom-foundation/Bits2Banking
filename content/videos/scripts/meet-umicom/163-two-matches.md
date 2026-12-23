<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/163-two-matches.md

PURPOSE:
Show how to return every position with the same score with all-matches.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which 72 did we find?

**Episode 163** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Save a result for each match

*Islam and Sammy look at `all-matches.c` on the office monitor.*

**Islam** “Sammy, I’ve been looking for the score of 72. The program stops on the first one, but I can see another one further down. How do I get both?”

**Sammy** “Let’s look at what we did in the last program. As soon as we found a hundred we returned from main. What happens to the rest of the loop when we return?”

## 0:25–1:15 · Keep both matching positions

*Show [Keep both matching positions](../../../assets/illustrations/c-workshop/score-series/record-47-trace.svg) on @image1. Stop after the first result and ask whether the search is finished.*

**Islam** “It finishes there. So I’ll have to keep looking after the first match. What should I keep each time I find one?”

**Sammy** “If I just gave you 72 twice, could you tell which records I’d found? Have a look at the other field.”

**Islam** “The position. I’ll store one for the first match. Then I skip the 73. When I get to the other 72 I’ll store three.”

## 1:15–2:20 · Finish the entire search

*Show [Finish the entire search](../../../assets/illustrations/c-workshop/score-series/record-47-result.svg) on @image1. Point to the two distinct positions with the same score.*

**Sammy** “Good. There’s room for three positions in the array. We’ve only put two in it. How many should we display?”

**Islam** “Just the two we’ve actually stored. I can use that count to stop the second loop. What if I read the file in the other order?”

**Sammy** “Let’s try it. You should see position three first this time. The same two records still match. If you want to come back to one of them later, which value would you remember?”

[Follow the written steps](../../../start/computer-to-c/records/47-same-title.md) · [Previous episode](162-nothing-found.md) · [Next episode](164-remember-my-picture.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if two pictures have the same title?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if two pictures have the same title?

**Episode 163** · Target 2:30 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Offer all exact matches and leave the choice with the person who knows the photograph.

## 0:00–0:28 · Which Bay 2?

*@image3 walks up to @image2 with two photographs. @image4 has the catalogue open.*

**Islam.** Sammy, could you put the photograph of Bay two on the first page for me?

**Sammy.** Certainly. Adam, would you look up Bay two?

**Adam.** I’ve got it. Picture five.

**Islam.** No, that’s the entrance. I wanted the one looking back towards the loading area.

**Adam.** But I typed the whole title, exactly as you gave it to me.

## 0:28–1:14 · One title, two numbers

**Screen shot · Office display**

Load [pick-pair.png](../../../assets/illustrations/office-video/pick-pair.png) as @image1.

![IDs 5 and 15 share the same title. Each number occurs once.](../../../assets/illustrations/office-video/pick-pair.png)

*Display @image1. @image2 points to the first and last captions.*

**Sammy.** Leave the search for a moment. Read the first title on the sheet.

**Adam.** Bay two.

**Sammy.** And the last one?

**Adam.** Bay two as well. I thought we checked for duplicates.

**Sammy.** We did. What did we check for?

**Islam.** Two pictures with the same number.

**Sammy.** That’s right. Have a look at those numbers.

**Adam.** Five and fifteen. They’re different.

**Sammy.** And if I go down there tomorrow and take a third photograph, what would you put under it?

**Islam.** Probably Bay two. It’s still the same place.

## 1:14–1:59 · Leave the choice open

**Screen shot · Full-screen insert**

Load [pick-title.png](../../../assets/illustrations/office-video/pick-title.png) as @image1.

![North entry has one match and Bay 2 has two.](../../../assets/illustrations/office-video/pick-title.png)

*Swap @image1 to the two searches. @image4 reads both matching IDs aloud.*

**Sammy.** Try North entry first. How many answers have you got?

**Adam.** One. Number seven.

**Sammy.** Good. Now try Bay two again. This time I’ll let the program finish looking through the whole sheet before I decide what to show you.

**Adam.** Choose by ID. There’s five and there’s fifteen.

**Islam.** Fifteen’s the one I wanted.

**Sammy.** How did you know?

**Islam.** I’ve got the photographer’s list here. It tells me which way the camera was facing.

**Sammy.** That’s something the title on its own couldn’t tell us.

## 1:59–2:30 · Ask for the number

*@image3 hands the correct proof to @image4.*

**Adam.** So an exact match doesn’t mean there’s only one answer.

**Sammy.** Precisely. If there’s a choice, show me the choices. Let me tell you which one I meant.

**Islam.** All right. I’ll put fifteen on the print request.

**Adam.** What if they move the photographs around again?

**Sammy.** Let’s find out what we need to remember when that happens.

[Work through the example](../../../start/computer-to-c/records/47-same-title.md) · [Previous episode](162-nothing-found.md) · [Next episode](164-remember-my-picture.md) · [Opening series](index.md)

-->
