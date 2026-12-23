<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/222-independent-draft.md

PURPOSE:
Show how to give a draft its own array with independent-results.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did copying the structure stop working?

**Episode 222** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Draw the two owners

*Islam and Sammy look at `independent-results.c` on the office monitor.*

**Islam** “Sammy, you showed me earlier how to make a copy of a structure. I've done the same thing with the list, but when I change the draft, the original changes as well.”

**Sammy** “Have a look at what was inside that first structure. We had a position and a score. What have we got inside the list this time?”

## 0:25–1:15 · Compare the two allocations

*Show [Compare the two allocations](../../../assets/illustrations/c-workshop/score-series/grow-22-trace.svg) on @image1. Trace the pointer in each structure to its own array.*

**Islam** “The count, the capacity and a pointer. Oh, I've copied the pointer. So I've still got the same address in both of them.”

**Sammy** “Exactly. Let's draw those two arrows. At the moment they'd both finish at the same array. If I want to try a different score without touching the original, what do I need?”

**Islam** “Another array. Then I can copy each position and score into that one. Is that what the loop in the middle's doing?”

## 1:15–2:20 · Read each first element

*Show [Read each first element](../../../assets/illustrations/c-workshop/score-series/grow-22-result.svg) on @image1. Point to the unchanged original and the edited draft.*

**Sammy** “Yes. First we make sure we've got the space. Then we copy the records. Now change the first score in the draft to 72 and read both first scores.”

**Islam** “The original's 33 and the draft's 72. I can see why you've got two calls to release at the end now.”

**Sammy** “That's important. We have two separate allocations to give back. Simply copying the first address wouldn't have given us two allocations. Follow each arrow on the screen once more before you close the program.”

[Follow the written steps](../../../start/computer-to-c/growing/22-independent-draft.md) · [Previous episode](221-proof-values.md) · [Next episode](223-two-arrivals.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my change appear in both copies?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my change appear in both copies?

**Episode 222** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build an independent draft and show that editing its first caption cannot change the original.

## 0:00–0:27 · A familiar mistake

*Sammy (@image2) writes Best door on a spare proof. Sara (@image5) taps the B with her pencil.*

**Sara.** You’ve made my spelling mistake again.

**Sammy.** Deliberately this time. Remember the very first caption we changed?

**Sara.** Door A to Door B. You made a copy and we could throw it away afterwards.

**Sammy.** Exactly. I want to be able to do that with the whole guide.

## 0:27–1:19 · What gets copied

**Screen shot · Office display**

Load [album-independent-draft-desk.png](../../../assets/illustrations/office-video/album-independent-draft-desk.png) as @image1.

![The picture contains a title array. The album contains an address.](../../../assets/illustrations/office-video/album-independent-draft-desk.png)

*Show @image1 on the office monitor. Point out where the characters actually live.*

*Sammy (@image2) draws a picture record and an album on the office screen.*

**Sammy.** Where do the letters of West door live?

**Sara.** Inside the picture record.

**Sammy.** And where do all five picture records live?

**Sara.** In that block of memory we asked for.

**Sammy.** Good. Now if I copy the little album structure, what have I copied?

**Sara.** The count, the capacity and the address. Hold on. Both copies would have the same address.

**Sammy.** Exactly. If you changed a letter through one, you’d see it through the other.

**Sara.** So I can have two different names for the albums and still be working on the very same photographs?

**Sammy.** You can indeed.

## 1:19–2:03 · Separate copies

**Screen shot · Full-screen insert**

Load [album-independent-draft-result.png](../../../assets/illustrations/office-video/album-independent-draft-result.png) as @image1.

![Changing a B in the draft leaves the W in the original.](../../../assets/illustrations/office-video/album-independent-draft-result.png)

*Cut to @image1 full screen. Cover the draft and read the original again.*

*Sara (@image5) follows the two rows on the terminal.*

**Sara.** So you’ve asked for another block and put the photographs in one at a time.

**Sammy.** Yes. Now I can put a B on my proof. What does yours say?

**Sara.** West door.

**Sammy.** And if I give back all the memory I was using for my proof?

**Sara.** Mine’s still here. I’ve got my own copy.

**Sammy.** That’s the important part. We can try a whole set of changes and still have the original to go back to.

## 2:03–2:16 · An envelope arrives

*Sara (@image5) opens an envelope on the desk.*

**Sara.** Just as well. They’ve sent two more photographs and I’m not sure about the second one.

[Work through the example](../../../start/computer-to-c/growing/22-independent-draft.md) · [Previous episode](221-proof-values.md) · [Next episode](223-two-arrivals.md) · [Opening series](index.md)

-->
