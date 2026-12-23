<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/195-swap-pages.md

PURPOSE:
Show how to exchange two complete records with exchange-rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will swapping the first and last rows move the last one to the front?

**Episode 195** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Save the first record

*Islam and Sammy look at `exchange-rows.c` on the office monitor.*

**Islam** “Sammy, I'd like to put that last score at the top. If I just swap the first and last rows, will that do it?”

**Sammy** “It'll put the last one at the top. Before we do it, where do you want the other two to end up?”

## 0:25–1:15 · Keep the first record available

*Show [Keep the first record available](../../../assets/illustrations/c-workshop/score-series/edit-34-trace.svg) on @image1. Point to the saved value while the first and last rows look alike.*

**Islam** “I hadn't thought about that. I'd like position one to stay ahead of position two. But if I swap the ends, position one will go right to the bottom.”

**Sammy** “Let's try the swap first. Watch what happens to the first record. I'm going to keep a copy of it here before I put the last record in its place.”

**Islam** “Now the first and last rows are identical. If we stopped there, we'd have two copies of position three. Is that why you saved the first one?”

## 1:15–2:20 · Inspect the middle row

*Show [Inspect the middle row](../../../assets/illustrations/c-workshop/score-series/edit-34-result.svg) on @image1. Compare the middle position before and after the swap.*

**Sammy** “Exactly. Let's put it back in the last row. And remember, we're copying the whole record. I want the score to stay with its original position.”

**Islam** “Now I've got three, two, one. The 33 is at the top, but I'd really like three, one, two. That's slightly different from what I asked for at the beginning.”

**Sammy** “It is. Keep that result on the screen. In the next example we'll move the last record to the front and shift the other two down together.”

[Follow the written steps](../../../start/computer-to-c/editing/34-swap-pages.md) · [Previous episode](194-page-number.md) · [Next episode](196-move-cover.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is swapping two pictures the same as moving a page?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is swapping two pictures the same as moving a page?

**Episode 195** · Target 2:34 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Exchange two complete records with temporary storage and compare the result with the requested order.

## 0:00–0:31 · A quick solution

*Sara (@image5) places a print of the lift over the west door on the desk beside Sammy (@image2).*

**Sara.** There you are. Lift on the cover. That took me all of two seconds.

**Sammy.** Lovely. Where’s the west door?

**Sara.** Underneath. Oh, I see. Here, I’ll put that at the back.

**Sammy.** Have a look at the note Islam left us. What did she underline?

**Sara.** Leave the others in the same order. I thought I had.

## 0:31–1:22 · Two sets of proofs

**Screen shot · Office display**

Load [caption-swap-pages-desk.png](../../../assets/illustrations/office-video/caption-swap-pages-desk.png) as @image1.

![After swapping ends the loading bay comes second. The brief asks for the west door there.](../../../assets/illustrations/office-video/caption-swap-pages-desk.png)

*Show @image1 on the office monitor. Compare the two highlighted titles.*

*Sammy (@image2) sets out a second row of photographs below the one Sara (@image5) made.*

**Sammy.** Let’s walk through the building. Once you’ve seen the lift, what’s the next picture in your copy?

**Sara.** The loading bay. And in yours it’s the door.

**Sammy.** Right. Read the other three in mine.

**Sara.** West door, loading bay, east entry. That’s how they were before we started.

**Sammy.** Exactly. Your exchange gave us the cover we wanted. If we’d stopped looking there, we’d have sent the wrong instructions to the printer.

**Sara.** So if someone asked for the door at the back as well, my way would work?

**Sammy.** Perfectly. It’s a different instruction.

## 1:22–2:16 · An extra pair of hands

**Screen shot · Full-screen insert**

Load [caption-swap-pages-result.png](../../../assets/illustrations/office-video/caption-swap-pages-result.png) as @image1.

![Temporary storage keeps both the number and caption of picture 12.](../../../assets/illustrations/office-video/caption-swap-pages-result.png)

*Cut to @image1 full screen. Follow the held door to the bottom row.*

*Adam (@image4) picks up the first print just as Sammy (@image2) points to the highlighted line.*

**Adam.** Where do I put this if you’re using both places?

**Sammy.** Hold it for me. You’ve just saved me a line of explanation. That’s precisely what I’m asking the computer to do.

**Adam.** I’m the bit called held?

**Sammy.** Yes. While you’ve got the door, Sara can put the lift in its place. Now give me the door and I’ll put that at the back.

**Sara.** And the names went with the photographs.

**Sammy.** Yes, because we copied each complete record.

**Adam.** So if I’d only held onto the number, you’d have a picture of the door labelled Lift?

**Sammy.** Precisely.

## 2:16–2:34 · One more go

*Sara (@image5) puts the prints back and lifts only the last photograph.*

**Sara.** This time I’m going to leave a gap here. Can you slide the other three along?

**Sammy.** Certainly. Which one do you want me to move first?

[Work through the example](../../../start/computer-to-c/editing/34-swap-pages.md) · [Previous episode](194-page-number.md) · [Next episode](196-move-cover.md) · [Opening series](index.md)

-->
