<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/366-space-pending.md

PURPOSE:
Demonstrate the lesson with trim-query.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should in put become input?

**Episode 366** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the part to keep

*Adam and Sammy look at `trim-query.c` on the office monitor.*

**Adam** “If a space slips in at the beginning, I'd like to ignore it. But what about a space in the middle? Wouldn't that join two words?”

**Sammy** “Look at the two spaces before in, the space between in and put, and the space and tab at the end. Mark the first letter and the position just after the last letter.”

## 0:25–1:15 · Mark the half-open range

*Show [Mark the half-open range](../../../assets/illustrations/c-workshop/score-series/fragment-14-trace.svg) on @image1. Point to the first included byte and the first excluded byte.*

**Adam** “I marked two and eight. The t itself is at seven. Why did you ask me to mark the position after it?”

**Sammy** “strspn counts the initial spaces and tabs. We move the right boundary back while the preceding character is a space or tab. Checking end is greater than first before looking at end minus one keeps the index in range.”

**Adam** “So eight minus two gives six bytes. I count only five letters. The other byte must be the space after the n.”

## 1:15–2:20 · Inspect the inner space

*Show [Inspect the inner space](../../../assets/illustrations/c-workshop/score-series/fragment-14-result.svg) on @image1. Count the six bytes between the brackets.*

**Sammy** “Exactly. Keeping that space lets the next step decide whether the entry is valid. If we silently joined the words, what name would we end up searching for?”

**Adam** “Input, even though that's different from what I entered. I'd rather have the program ask me to check the spelling.”

**Sammy** “Try an input containing only spaces. The two boundaries should meet and the brackets should be empty. If you see input for the original example, check whether you removed characters from the middle.”

[Follow the written steps](../../../start/computer-to-c/partial-names/14-space-pending.md) · [Previous episode](365-cases-on-paper.md) · [Next episode](367-search-spelling.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did two spaces get in there?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did two spaces get in there?

**Episode 366** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Delay copying a space until another word begins.

## 0:00–0:33 · A copied address

*Islam (@image3) pastes a name into the search box. Sammy (@image2) looks at the paper she copied it from.*

**Islam.** I’ve typed this in twice and it works. When I copy it from here, it doesn’t. Can you see what I’m doing wrong?

**Sammy.** Let’s put a bracket at each end so I can see exactly what you’ve brought across.

**Islam.** Where did all those spaces come from? I must have selected a bit on either side as well.

## 0:33–1:08 · Wait for a word

**Screen shot · Office display**

Load [find-space-pending-desk.png](../../../assets/illustrations/office-video/find-space-pending-desk.png) as @image1.

![SP stands for an ordinary space.](../../../assets/illustrations/office-video/find-space-pending-desk.png)

*Show @image1 on the office monitor. Hold the word Lobby out of view until L arrives.*

*Sammy (@image2) covers the word Lobby. Islam (@image3) points to the end of East.*

**Sammy.** I’ve copied East. Now I get a space. Do I put it in straight away?

**Islam.** I would. How else are you going to separate those two words?

**Sammy.** How do I know there’s a second word? I’ve only read as far as here.

**Islam.** You don’t. So remember you’ve seen a space and have a look at the next letter.

## 1:08–1:39 · Two spaces arrive

**Screen shot · Full-screen insert**

Load [find-space-pending-result.png](../../../assets/illustrations/office-video/find-space-pending-result.png) as @image1.

![Only the gap between words remains.](../../../assets/illustrations/office-video/find-space-pending-result.png)

*Cut to @image1 full screen. Compare the distance to each bracket.*

*Sammy (@image2) shows the waiting gap on screen and uncovers the capital L.*

**Sammy.** There’s another space. How many gaps am I waiting to put in?

**Islam.** Still just the one. Now there’s the L. Put the space in just before it.

**Sammy.** And when I get to those last two spaces?

**Islam.** Wait for another word. There isn’t one. So you finish there.

## 1:39–2:08 · Paste again

*Islam (@image3) copies a shorter line and checks the brackets.*

**Islam.** I can see the difference now. You haven’t joined the words together and you haven’t changed my capital letters.

**Sammy.** Exactly. Try it with nothing but spaces. Then tell me whether we’ve actually got anything to look for.

**Islam.** Empty brackets. I think you’ll have to ask me to type a name.

[Work through the example](../../../start/computer-to-c/partial-names/14-space-pending.md) · [Previous episode](365-cases-on-paper.md) · [Next episode](367-search-spelling.md) · [Opening series](index.md)

-->
