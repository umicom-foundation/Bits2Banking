<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/112-swap-views.md

PURPOSE:
Trace the C program in 28-swap-two-views.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we change the order without copying any letters?

**Episode 112** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare both addresses

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I want to reverse the two words in our greeting. Do we need to count all the letters and move them into another array?”

**Sammy** “That depends on what you want to reverse. Here I’ve already got the words in two separate strings. All we want to change is the order in which we display them.”

## 0:25–1:15 · Save the address

*Show [Save the address](../../../assets/illustrations/c-workshop/score-series/pointer-28-trace.svg) on @image1. Trace the two pointers before and after the exchange.*

**Islam** “First points to hello. Second points to world. Could we swap those two pointers and leave the words where they are?”

**Sammy** “That’s exactly what we’ll do. Have a look at the temporary variable. In our earlier swap it held an integer. What does it hold this time?”

**Islam** “The address of the first word. Then we give the first variable the address of the second word. And we’ve still got the first address to put into the second variable.”

## 1:15–2:20 · Read the same variables twice

*Show [Read the same variables twice](../../../assets/illustrations/c-workshop/score-series/pointer-28-result.svg) on @image1. Read the same words in their new order.*

**Sammy** “Good. Let’s run it. Both calls to printf ask for first followed by second. We haven’t changed the order of the names in the print statement. Read the two lines.”

**Islam** “Hello world, then world hello. If I call the swap function twice before printing the second line, I should be back where I started.”

**Sammy** “Try it. Remember these pointers let us read the string literals. We can change which one each pointer refers to without trying to write into the letters themselves.”

[Follow the written steps](../../../start/computer-to-c/pointers/28-swap-two-views.md) · [Previous episode](111-pass-the-selection.md) · [Next episode](113-choose-a-view.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can the two views exchange places without copying the captions?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the two views exchange places without copying the captions?

**Episode 112** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Swap pointers to two captions through a temporary pointer.

## 0:00–0:30 · Exchange the views

*@image3 stands behind @image2 looking from the left monitor to the right.*

**Islam.** Sammy, could you put East door on the left and Bay 2 on the right? It'll be easier to compare them with the printed sheet.

**Sammy.** Certainly. I'll take what's on the right and put it on the left.

**Islam.** Hang on. If you do that first, where are you going to get Bay 2 from?

## 0:30–1:18 · Keep the way back

**Screen shot · Projector**

Load [view-slots.png](../../../assets/illustrations/office-video/view-slots.png) as @image1.

![During the exchange both views briefly point to East door. Saved still points to Bay 2.](../../../assets/illustrations/office-video/view-slots.png)

*Display @image1. @image2 marks the temporary column. @image3 traces the middle row.*

**Sammy.** That's exactly the question. Before I change either view, I'll keep a copy of the pointer on the left.

**Islam.** Do you have to make another copy of all the letters?

**Sammy.** No, the captions are staying where they are. I just need to remember where the first one starts. Look at the highlighted row. What would you see on the two monitors at that point?

**Islam.** East door on both.

**Sammy.** Yes. And where can I still find the address of Bay 2?

**Islam.** In the one you've called saved.

## 1:18–2:06 · Complete the exchange

**Screen shot · Office monitor**

Load [view-exchange.png](../../../assets/illustrations/office-video/view-exchange.png) as @image1.

![The caption Bay 2 moves to the right view and East door appears on the left.](../../../assets/illustrations/office-video/view-exchange.png)

*Change @image1 to the two views. @image3 checks the result against the paper sheet.*

**Sammy.** Now I put that saved address in the right pointer. There we are.

**Islam.** That's the order I wanted. What are the two ampersands doing in the call?

**Sammy.** One before left and one before right. I'm giving the function the addresses of the two pointer variables I want it to change.

**Islam.** And those words on the screen, are we allowed to change the letters?

**Sammy.** We've chosen read-only text for this example. We're changing which text each view points to. The words themselves stay exactly as they were.

## 2:06–2:35 · A second swap

*@image3 turns the sheet around again. @image2 points at the call.*

**Islam.** Sorry, Sammy. I've got the sheet the wrong way round. Could we put them back?

**Sammy.** I had a feeling you might ask me that. Let's call the very same function again.

**Islam.** And if the second line matches the first, we've got our original order back.

**Sammy.** Give it a try.

[Work through the example](../../../start/computer-to-c/pointers/28-swap-two-views.md) · [Previous episode](111-pass-the-selection.md) · [Next episode](113-choose-a-view.md) · [Opening series](index.md)

-->
