<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/214-borrow-again.md

PURPOSE:
Show how to find the same position after a change with locate-again.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I keep a pointer to the score I selected?

**Episode 214** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Keep the position number

*Adam and Sammy look at `locate-again.c` on the office monitor.*

**Adam** “Sammy, I found the score I wanted before we added the new row. Can't I keep pointing to it instead of searching all over again?”

**Sammy** “Let's separate two things that can happen. First, remember the call that gave us a bigger allocation? Which pointer did we agree to use afterwards?”

## 0:25–1:15 · Keep the key and repeat the lookup

*Show [Keep the key and repeat the lookup](../../../assets/illustrations/c-workshop/score-series/grow-14-trace.svg) on @image1. Point to the position field and then the changing index.*

**Adam** “The one it returned. So a pointer I'd saved into the old array could be out of date. What if we'd already had enough room?”

**Sammy** “Then we might not need a new allocation at all. Let's look at index one before and after the insertion. Which score did we have there to begin with?”

**Adam** “Seventy-two. And now I've got zero at index one. Oh, even if the storage stayed where it was, that place belongs to another record.”

## 1:15–2:20 · Check the selected score

*Show [Check the selected score](../../../assets/illustrations/c-workshop/score-series/grow-14-result.svg) on @image1. Read the selected score after the new search.*

**Sammy** “Exactly. What could you keep that would still identify the 72 you're looking for, even when the row moves?”

**Adam** “Its original position. That's one. I'll keep that number and ask the program to find it again after we've added the row.”

**Sammy** “Go ahead. The earlier index was one. The new index is two. Check that the search actually found it before you read the score. There it is, 72. We've followed the record without having to rely on an old address.”

[Follow the written steps](../../../start/computer-to-c/growing/14-borrow-again.md) · [Previous episode](213-insert-before.md) · [Next episode](215-refuse-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t I keep pointing at the lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t I keep pointing at the lift?

**Episode 214** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save a picture number and repeat the lookup after an operation that may move the storage.

## 0:00–0:21 · A pencil mark

*Adam (@image4) keeps his finger on the photograph of the lift while Sara (@image5) slips the ramp in front of it. Sammy (@image2) watches.*

**Sammy.** Adam, what did you want me to look at?

**Adam.** The lift.

**Sammy.** Read what you’re pointing at now.

**Adam.** Side ramp. I didn’t move my finger!

**Sammy.** I know. It’s the photograph underneath it that moved.

## 0:21–1:20 · What to keep

**Screen shot · Office display**

Load [album-borrow-again-desk.png](../../../assets/illustrations/office-video/album-borrow-again-desk.png) as @image1.

![The same index now holds a different photograph.](../../../assets/illustrations/office-video/album-borrow-again-desk.png)

*Show @image1 on the office monitor. Hold a finger over index 3 and compare the two numbers in that column.*

*Sammy (@image2) gives Adam (@image4) a slip of paper and a pencil.*

**Sammy.** We’ve got a choice here. I can write down the position, I can keep the address the computer gave me, or I can write down the picture number. What would you keep?

**Adam.** The picture number. Seventeen.

**Sara.** I understand why the position is wrong. What’s wrong with keeping the address?

**Sammy.** Remember when we asked for more memory? We might have been given a different place for the whole collection. Once that request succeeds we’re finished with the old address.

**Adam.** What if it happens to come back with the same address?

**Sammy.** I still take a fresh look at the album. I want one rule I can always use.

## 1:20–1:56 · Search again

**Screen shot · Full-screen insert**

Load [album-borrow-again-result.png](../../../assets/illustrations/office-video/album-borrow-again-result.png) as @image1.

![The selected ID remains 17 even though the original position changed.](../../../assets/illustrations/office-video/album-borrow-again-result.png)

*Cut to @image1 full screen. Underline the selected number on the last line.*

*Sara (@image5) points to the selected title and then to the middle line of the terminal.*

**Sara.** So how does it know which one I had open?

**Sammy.** Before we change anything we copy the number. Now I’ll ask the album, where’s number seventeen?

**Adam.** It’s found the lift again.

**Sammy.** Good. And what’s sitting in the place your finger was pointing at?

**Adam.** The ramp. So keeping the number and keeping the place give you two different answers.

## 1:56–2:12 · One more choice

*Sammy (@image2) hands the slip back to Adam (@image4).*

**Sammy.** Try the loading bay. It hasn’t changed page. Would you still look it up again?

**Adam.** Yes. The whole collection could have moved.

[Work through the example](../../../start/computer-to-c/growing/14-borrow-again.md) · [Previous episode](213-insert-before.md) · [Next episode](215-refuse-space.md) · [Opening series](index.md)

-->
