<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/211-reserve-only.md

PURPOSE:
Stage the office conversation “Where are the eight photographs?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where are the eight photographs?

**Episode 211** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Initialise an empty album, request storage and release the allocation without reading unfilled slots.

## 0:00–0:39 · The missing photographs

*Sara (@image5) is standing beside Sammy (@image2), looking at an empty list on the monitor.*

**Sara.** I thought you said you had eight photographs in there.

**Sammy.** I said I had room for eight. How many have you sent me?

**Sara.** None. I’m still waiting for the photographer.

**Sammy.** Good. So if any photographs appear on that screen now, we’ve got a problem.

**Sara.** Can you show me how you know the difference just by looking at the program?

**Sammy.** Yes. Come round here and I’ll show you the three names.

## 0:39–1:24 · Three things to remember

**Screen shot · Office display**

Load [album-reserve-only-desk.png](../../../assets/illustrations/office-video/album-reserve-only-desk.png) as @image1.

![An empty album has a null pointer, zero count and zero capacity.](../../../assets/illustrations/office-video/album-reserve-only-desk.png)

*Show @image1 on the office monitor. Point to the two separate numbers.*

*Sammy (@image2) points to the names of the three fields in the editor.*

**Sammy.** We’re going to keep those three things together. The first tells me where the storage is. What does the second one tell me?

**Sara.** Count. How many photographs you’ve actually got.

**Sammy.** Yes. And capacity?

**Sara.** How many you’ve got room for. So if I ask you to keep some space for me now, only the capacity changes?

**Sammy.** And we get an address for the storage. But the count is still zero. We haven’t put a picture in there yet.

## 1:24–2:06 · The empty list

**Screen shot · Full-screen insert**

Load [album-reserve-only-result.png](../../../assets/illustrations/office-video/album-reserve-only-result.png) as @image1.

![The middle line shows eight spaces but zero records.](../../../assets/illustrations/office-video/album-reserve-only-result.png)

*Cut to @image1 full screen. Cover the bottom line while Sara predicts it.*

*Sara (@image5) reads the three lines on the terminal.*

**Sara.** First line, nothing. Second line, room for eight. What happened on the last one?

**Sammy.** You’ve rung me to say the photographer won’t be in until next week. I’ve given the memory back.

**Sara.** Why does the program put the numbers back to zero as well?

**Sammy.** Imagine asking how many places I’ve got and being told eight when I’ve given the space back.

**Sara.** You’d be sending me somewhere you no longer have.

## 2:06–2:17 · A place booked

*Sammy (@image2) leaves the field names visible.*

**Sammy.** Exactly. Next time we’ll put a picture in and watch which number changes.

[Work through the example](../../../start/computer-to-c/growing/11-reserve-only.md) · [Previous episode](210-plan-space.md) · [Next episode](212-add-fifth.md) · [Opening series](index.md)
