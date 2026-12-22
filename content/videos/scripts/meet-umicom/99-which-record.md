<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/99-which-record.md

PURPOSE:
Trace the C program in 13-point-to-a-record.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the arrow in p->score mean?

**Episode 99** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose a single field

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I recognise the dot between row and score. On the very next line you’ve got a little arrow. Are we looking at a different score?”

**Sammy** “Let’s find out. Here’s the record we made earlier. It tells us the original position was one and the score was seventy-two. Now have a look at p. What have we stored there?”

## 0:25–1:15 · Two routes to one field

*Show [Two routes to one field](../../../assets/illustrations/c-workshop/score-series/pointer-13-trace.svg) on @image1. Select the field once using each spelling.*

**Adam** “The address of the whole record. So if I follow the pointer, I get both fields together.”

**Sammy** “That’s right. If I want just the score, I can follow the pointer first and then use the dot. Watch where I put the brackets around the star and the p.”

**Adam** “I can see the brackets now. And the arrow is another way of writing that whole expression?”

## 1:15–2:20 · Read the record again

*Show [Read the record again](../../../assets/illustrations/c-workshop/score-series/pointer-13-result.svg) on @image1. Track the score and the original position separately.*

**Sammy** “Exactly. I find it easier to read when I’m working with a pointer to a record. Let’s use the arrow to change the score and then print both fields using the original name.”

**Adam** “The position is still one. The score is now seventy-three. So we’ve changed just one field in the same record.”

**Sammy** “Try the longer spelling on that assignment and check you get the same answer. When you’re deciding between the dot and the arrow, look at the declaration of the expression on the left.”

[Follow the written steps](../../../start/computer-to-c/pointers/13-point-to-a-record.md) · [Previous episode](98-who-keeps-it.md) · [Next episode](100-original-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Which picture does that arrow refer to?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which picture does that arrow refer to?

**Episode 99** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a pointer to a structure and select one member.

## 0:00–0:29 · Which number?

*@image4 hands a proof to @image2 with a handwritten correction.*

**Adam.** Sammy, Islam wants me to change the number on picture five to three.

**Sammy.** Just a minute. Which number? Do you want me to call it picture three, or do you want picture five to say Bay 3?

**Adam.** Oh, keep picture five. She wants the number in the caption changed.

**Sammy.** I'm glad we asked.

## 0:29–1:18 · Two members

**Screen shot · Office monitor**

Load [record-arrow.png](../../../assets/illustrations/office-video/record-arrow.png) as @image1.

![The arrow reaches the same caption member as the dot on picture.](../../../assets/illustrations/office-video/record-arrow.png)

*Zoom to @image1. @image2 underlines each member on the left. @image4 follows across to the right.*

**Sammy.** Let's keep both pieces of information together. In C we can define a structure. I've called mine Picture. It's got an integer for the ID and an array of characters for the caption. Each of those is called a member.

**Adam.** I know the dot from the last time we looked at records. What's that little arrow doing on the right?

**Sammy.** Look at the name just before it. Selected is a pointer to the picture. The arrow tells us to follow the pointer and choose a member.

**Adam.** Which member?

**Sammy.** Read the name after the arrow.

## 1:18–2:06 · One digit in the caption

**Screen shot · Full-screen insert**

Load [record-update.png](../../../assets/illustrations/office-video/record-update.png) as @image1.

![The character at index 4 changes while the identifier stays 5.](../../../assets/illustrations/office-video/record-update.png)

*Replace @image1 with the highlighted line. @image4 counts the characters out on the paper.*

**Adam.** Caption. Then there's a four in square brackets. Is that the fourth character?

**Sammy.** Put your finger on B and start at zero.

**Adam.** B, a, y, space, two. Index four is the digit. Now I can change it to the character three.

**Sammy.** Exactly. Let's see what that gives us. Five, Bay 2 before the change. Five, Bay 3 afterwards.

**Adam.** You've used the arrow for one line and the dot for the other.

**Sammy.** Yes, and both ways of reaching the record take us to the same picture.

## 2:06–2:35 · Change the ID instead

*@image2 circles the ID on a fresh practice sheet. @image4 points to the arrow.*

**Sammy.** Just for practice, which member would you choose if you wanted to give the picture a different ID?

**Adam.** Selected, arrow, ID. I wouldn't go anywhere near the caption.

**Sammy.** Have a go with seven. You should see picture seven and still see Bay 3 on the same line.

[Work through the example](../../../start/computer-to-c/pointers/13-point-to-a-record.md) · [Previous episode](98-who-keeps-it.md) · [Next episode](100-original-number.md) · [Opening series](index.md)

-->
