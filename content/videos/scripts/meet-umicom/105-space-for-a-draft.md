<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/105-space-for-a-draft.md

PURPOSE:
Trace the C program in 21-allocate-a-draft.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much memory does the longer greeting need?

**Episode 105** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the last byte

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I want to keep the exclamation mark at the end of the greeting. It’s only one more character. Do I have to change the size in the program and compile it again?”

**Sammy** “We could, but what happens when the next piece of text is a different length? Let’s wait until we’ve got the text in front of us and measure it then.”

## 0:25–1:15 · Count the final byte

*Show [Count the final byte](../../../assets/illustrations/c-workshop/score-series/pointer-21-trace.svg) on @image1. Count the exclamation mark, then show the final zero.*

**Islam** “The greeting with the exclamation mark takes thirteen bytes. I’ve remembered the zero this time. That makes fourteen.”

**Sammy** “Exactly. Now look at this call to malloc. We ask for fourteen bytes while the program is running. If the request succeeds, we get a pointer to the start of that space. What do you think is in there?”

**Islam** “I was going to say the greeting, but all we’ve done is ask for the space. We haven’t copied anything yet.”

## 1:15–2:20 · Check the allocated copy

*Show [Check the allocated copy](../../../assets/illustrations/c-workshop/score-series/pointer-21-result.svg) on @image1. Pause on the byte count before displaying the text.*

**Sammy** “That’s right. And before copying we check that the request succeeded. Now we can put the greeting there, including its terminating zero. Let’s see what happens if I change the argument to just hello.”

**Islam** “Six bytes. We didn’t even open the editor. Is the program finished with the first block of memory?”

**Sammy** “Yes. See that call to free after the last use? That’s where we release what we requested. We do it for the copy, and leave the original argument alone.”

[Follow the written steps](../../../start/computer-to-c/pointers/21-allocate-a-draft.md) · [Previous episode](104-preview-a-caption.md) · [Next episode](106-keep-the-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How much room does a draft need?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How much room does a draft need?

**Episode 105** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Request enough memory for a caption supplied on the command line.

## 0:00–0:30 · A longer suggestion

*@image3 hands the rejected title to @image2 before he puts the proofs away.*

**Islam.** Sammy, I know East entrance is too long for the picture. I still want to keep the wording while I talk to the photographer. Do I have to shorten it straight away?

**Sammy.** No. Let's give you a working draft. You can keep the whole suggestion there and decide on the final title later.

## 0:30–1:17 · How much room?

**Screen shot · Projector**

Load [draft-size.png](../../../assets/illustrations/office-video/draft-size.png) as @image1.

![A thirteen-byte title needs fourteen bytes in the draft.](../../../assets/illustrations/office-video/draft-size.png)

*Show @image1. @image3 marks the bottom row. @image2 covers the last column.*

**Sammy.** Suppose I want to make a separate copy of whatever you type. How much space should I ask for?

**Islam.** Well, you don't know what I'm going to type.

**Sammy.** Exactly. So I'll wait until you've given me the words. Then I measure the text. What do we get for East entrance?

**Islam.** Thirteen bytes, including the space. And I still need the zero at the end. Fourteen.

**Sammy.** Good. Asking for storage while the program is running is called dynamic allocation. In C one way to do it is with malloc.

## 1:17–2:06 · Check before copying

**Screen shot · Office monitor**

Load [draft-owned.png](../../../assets/illustrations/office-video/draft-owned.png) as @image1.

![The draft stores East entrance. Release the allocation after printing.](../../../assets/illustrations/office-video/draft-owned.png)

*Replace @image1 with the draft. @image2 follows the steps on the left before revealing the output.*

**Islam.** Does that give you a copy straight away?

**Sammy.** No. First I ask for fourteen bytes. If the request succeeds I get a pointer to the space. There's no caption there yet.

**Islam.** What if you can't get the space?

**Sammy.** I get a null pointer. I check for that and stop before I try copying anything. Otherwise I copy the thirteen text bytes and the final zero. Now I can print your draft.

**Islam.** There it is. East entrance, the whole thing. Does that mean I can save it in the picture?

## 2:06–2:35 · Two different limits

*@image2 lays the draft next to the smaller field on the printed form.*

**Sammy.** The picture still has its twelve byte field. This draft is separate. And when we've finished using the draft, we give the space back with free.

**Islam.** What if my next idea is Bay 2?

**Sammy.** Try it. See if you can predict the number of bytes before you press Enter.

[Work through the example](../../../start/computer-to-c/pointers/21-allocate-a-draft.md) · [Previous episode](104-preview-a-caption.md) · [Next episode](106-keep-the-draft.md) · [Opening series](index.md)

-->
