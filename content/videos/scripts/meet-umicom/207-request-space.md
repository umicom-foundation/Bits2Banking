<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/207-request-space.md

PURPOSE:
Show how to request space while the program runs with allocate-four.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know whether malloc gave us any memory?

**Episode 207** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the allocation expression

*Islam and Sammy look at `allocate-four.c` on the office monitor.*

**Islam** “Sammy, the last example worked. Why would I ask for memory while the program's running when I could just put four in the declaration?”

**Sammy** “If you know you'll always need four, you can do exactly that. Suppose you only find out how many results there are when you read the file. Let's see how the request works with a number we already know.”

## 0:25–1:15 · Follow the returned pointer

*Show [Follow the returned pointer](../../../assets/illustrations/c-workshop/score-series/grow-07-trace.svg) on @image1. Pause on the check immediately after malloc.*

**Islam** “I can see the four. And next to it you've got the size of one record. Is that because the function wants the number of bytes?”

**Sammy** “Exactly. We multiply the two. Now look at the answer we get back. If the request succeeds, we have an address we can use. What do you think we're checking on the very next line?”

**Islam** “Whether we actually got that memory. If we didn't, we shouldn't try to put the first score there.”

## 1:15–2:20 · Inspect the last element

*Show [Inspect the last element](../../../assets/illustrations/c-workshop/score-series/grow-07-result.svg) on @image1. Trace both paths to free before finishing the example.*

**Sammy** “That's right. If it worked, we'll copy the three records and check the fourth. Follow the two ways out from there. Can you see what they have in common?”

**Islam** “They both call free. Even the one where the last score turns out to be wrong. I might have missed that one.”

**Sammy** “It's easy to miss. Once you've finished with the allocation, give it back. Let's put a valid score in again and check that last record before we finish.”

[Follow the written steps](../../../start/computer-to-c/growing/07-request-space.md) · [Previous episode](206-larger-proof.md) · [Next episode](208-measure-room.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if we don’t know the size until the file arrives?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if we don’t know the size until the file arrives?

**Episode 207** · Target 2:25 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Allocate a new block for the records actually read and one extra picture, then release it.

## 0:00–0:32 · Which file arrived?

*Islam (@image3) holds up two folders. Sammy (@image2) pushes his chair back from the desk.*

**Islam.** You said you’d make room for one more photograph. Does it matter which folder I give you?

**Sammy.** How many pictures have you got in each?

**Islam.** Three in this one, four in the other. But tomorrow somebody else will be sending the files.

**Sammy.** Lovely. Then let’s get the program to count them when it opens the file.

## 0:32–1:16 · A request in bytes

**Screen shot · Office display**

Load [album-request-space-desk.png](../../../assets/illustrations/office-video/album-request-space-desk.png) as @image1.

![The three-row input needs four places and the four-row input needs five.](../../../assets/illustrations/office-video/album-request-space-desk.png)

*Show @image1 on the office monitor. Use both files to explain why the request is made at run time.*

*Sammy (@image2) writes the two possible totals on the monitor.*

**Sammy.** Three photographs and one more. How many places?

**Islam.** Four. The other one needs five.

**Sammy.** Right. There’s a function in C called malloc. It lets us ask for memory while the program’s running. Now, what do you think it makes of a request for five?

**Islam.** Five places?

**Sammy.** Five bytes. It has no idea what a photograph record looks like. We have to tell it how many bytes the whole lot needs.

**Islam.** So we use sizeof again.

## 1:16–2:00 · The reply

**Screen shot · Full-screen insert**

Load [album-request-space-result.png](../../../assets/illustrations/office-video/album-request-space-result.png) as @image1.

![The successful path fills the allocated records and releases them after printing.](../../../assets/illustrations/office-video/album-request-space-result.png)

*Cut to @image1 full screen. Point out the refusal before following the successful path.*

*Islam (@image3) points to the branch above the copy loop.*

**Islam.** What if there isn’t enough room?

**Sammy.** Then we get a special pointer back called a null pointer. We check for it before we try to put anything there.

**Islam.** And when it works, are the photographs already in there?

**Sammy.** No. We’ve only arranged for the space. We still have to copy the records and add your photograph.

**Islam.** So what does free do at the bottom?

**Sammy.** It gives that space back when we’ve finished using it.

## 2:00–2:25 · The two counts

*Sammy (@image2) offers Islam (@image3) the keyboard.*

**Sammy.** Try your shorter file.

**Islam.** Four places. Same photograph at the end.

**Sammy.** Exactly. We could only decide how much to ask for once we’d seen your list.

**Sammy.** And if you change back to the longer one?

**Islam.** Five again. I’ll try it.

[Work through the example](../../../start/computer-to-c/growing/07-request-space.md) · [Previous episode](206-larger-proof.md) · [Next episode](208-measure-room.md) · [Opening series](index.md)

-->
