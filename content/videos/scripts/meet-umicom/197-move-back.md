<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/197-move-back.md

PURPOSE:
Stage the office conversation “Can we move three pictures together?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we move three pictures together?

**Episode 197** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count the bytes in a run of complete picture records and move them safely across overlapping storage.

## 0:00–0:37 · The other direction

*Islam (@image3) brings a note to Sammy (@image2) while he is returning the photographs to their original places.*

**Islam.** Before you put those away, the staff entrance needs a guide as well. They’d like the west door on the back.

**Sammy.** Let’s use the original again. West door first. If I take it away, what have I got to move?

**Islam.** Everything else. Do I really have to pick them up one at a time?

**Sammy.** Well, that depends. Can you lend me that strip of paper?

## 0:37–1:32 · On the desk

**Screen shot · Office display**

Load [caption-move-back-desk.png](../../../assets/illustrations/office-video/caption-move-back-desk.png) as @image1.

![Three consecutive records shift from indices 1 through 3 to indices 0 through 2.](../../../assets/illustrations/office-video/caption-move-back-desk.png)

*Show @image1 on the office monitor. Slide a strip spanning all three photographs one place to the left.*

*Sammy (@image2) puts three prints on the strip and asks Islam (@image3) to slide them one place to the left.*

**Sammy.** Have a look at the two places in the middle. Were we using them before we moved the strip?

**Islam.** Yes. And I’m still using them now.

**Sammy.** That’s what we mean by overlap. Part of the space I want to write to is also part of the space I’m reading from.

**Islam.** So I could end up writing over something I still need?

**Sammy.** Exactly. C gives us a function that takes care of that. It’s called memmove.

**Islam.** And the one I’m holding?

**Sammy.** Leave it with me. Once you slide the others along I’ll put it in the space at the end.

## 1:32–2:19 · A question of size

**Screen shot · Full-screen insert**

Load [caption-move-back-result.png](../../../assets/illustrations/office-video/caption-move-back-result.png) as @image1.

![The group occupies three complete records. The west door comes last.](../../../assets/illustrations/office-video/caption-move-back-result.png)

*Cut to @image1 full screen. Point to the byte count before reading the last line.*

*Islam (@image3) follows the three arguments across the monitor.*

**Islam.** I can see where to put them and where to get them from. Why don’t you just put three at the end?

**Sammy.** Three what?

**Islam.** Three photographs.

**Sammy.** You and I know they’re photographs. This function counts bytes. How do I find out how many bytes one of our records takes up?

**Islam.** That was sizeof, wasn’t it?

**Sammy.** That’s right. Multiply that by three and we’ve got the size of the whole strip.

**Islam.** Including the number on the photograph?

**Sammy.** Yes, the complete record.

## 2:19–2:36 · Two editions

*Sammy (@image2) puts West door in the space at the back.*

**Islam.** Can I choose a different page in the middle as well?

**Sammy.** You can. Let’s put a number on your request and I’ll show you how.

[Work through the example](../../../start/computer-to-c/editing/36-move-back.md) · [Previous episode](196-move-cover.md) · [Next episode](198-place-photo.md) · [Opening series](index.md)
