<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/467-borrow-a-card.md

PURPOSE:
Demonstrate the lesson with borrow-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we tell whether the pointer refers to a lesson?

**Episode 467** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare two searches

*Adam and Sammy look at `borrow-topic.c` on the office monitor.*

**Adam** “Sammy, the function has returned a pointer instead of a title. How do I know there's a lesson at the other end before I try to print it?”

**Sammy** “Look up 50 and then 49 in the four-entry extract. For the first request, point to the matching structure. For the second, leave your finger off the page. What could a function return to represent that second result?”

## 0:25–1:15 · Read the pointer result

*Show [Read the pointer result](../../../assets/illustrations/c-workshop/score-series/outline-key-07-trace.svg) on @image1. Trace the first result to its structure.*

**Adam** “A null pointer. It tells me the search has no entry to give me. It doesn't mean that lesson forty-nine is missing from the full course.”

**Sammy** “The function returns the address of a matching entry or a null pointer. The condition on the pointer checks the pointer before the program uses the arrow operator. The caller reads the existing structure through a pointer to const.”

**Adam** “If the function returns, is the address it found still usable?”

## 1:15–2:20 · Use the two branches

*Show [Use the two branches](../../../assets/illustrations/c-workshop/score-series/outline-key-07-result.svg) on @image1. Point to the branch that avoids reading a missing entry.*

**Sammy** “Look at where the four lessons are defined. The outline exists for the life of this program. Would the same reasoning work for an array created as an ordinary local variable inside the search?”

**Adam** “No. A local array wouldn't survive the return. Here the pointer refers to the outline that was already there when we called the function.”

**Sammy** “Try lesson 41 and then 120. Check both responses against the four entries. Leave the null check in place. Which object owns the title you print when the search succeeds?”

[Follow the written steps](../../../start/computer-to-c/match-photos/07-borrow-a-card.md) · [Previous episode](466-conflicting-cards.md) · [Next episode](468-album-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see the card you found?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see the card you found?

**Episode 467** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return the address of an existing card and check for a missing result.

## 0:00–0:32 · Look, don’t move

*Sammy (@image2) is putting the guide back in order. Sara (@image5) holds an empty sleeve. Adam (@image4) steps away from the desk.*

**Sara.** Adam, would you find forty four for me? I want to check something written underneath it.

**Adam.** I’ll bring it over.

**Sammy.** Leave it there for a second, please. I’m trying to get these back in the right order.

**Sara.** You don’t need to move anything. Just point to the one you found.

**Adam.** There it is. Third one along.

## 0:32–1:08 · Whose tray is it?

**Screen shot · Office display**

Load [match-borrow-a-card-desk.png](../../../assets/illustrations/office-video/match-borrow-a-card-desk.png) as @image1.

![The caller keeps the array. The matching card is guide[2].](../../../assets/illustrations/office-video/match-borrow-a-card-desk.png)

*Show @image1 on the office monitor. Point to slot 2 without lifting the card.*

*Sammy (@image2) places a card marked main beside the tray. Sara (@image5) points at the search function.*

**Sammy.** When I ask this function to find my picture, who’s got the tray?

**Sara.** You have. It’s in main.

**Sammy.** And what do I get back?

**Adam.** I can see that little sign in front of the card. Doesn’t that give you its address?

**Sammy.** Yes. I get directions to a card I already have. I can choose which part of it to read.

## 1:08–1:42 · A second request

**Screen shot · Full-screen insert**

Load [match-borrow-a-card-result.png](../../../assets/illustrations/office-video/match-borrow-a-card-result.png) as @image1.

![44 returns a pointer to the lobby card. 99 gives no pointer to a card.](../../../assets/illustrations/office-video/match-borrow-a-card-result.png)

*Cut to @image1 full screen. Follow each request separately.*

*Sara (@image5) looks at the first caption and then turns the request over.*

**Sara.** Could you point to ninety nine for me?

**Adam.** No. There isn’t a ninety nine here.

**Sammy.** Now follow that last line of the search. If you get all the way through without finding a card, what comes back?

**Sara.** Null. So I have to check I’ve actually got a card before I ask for the words.

## 1:42–2:07 · Put the tray away

*Sammy (@image2) takes the tray off the desk. Adam (@image4) is still pointing at the empty space.*

**Sammy.** Which card are you pointing to now?

**Adam.** I’m pointing at the desk. You’ve taken the whole lot away.

**Sammy.** Exactly. If you want to use that answer later, you need to know how long the original card is going to be there.

[Work through the example](../../../start/computer-to-c/match-photos/07-borrow-a-card.md) · [Previous episode](466-conflicting-cards.md) · [Next episode](468-album-caption.md) · [Opening series](index.md)

-->
