<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/100-original-number.md

PURPOSE:
Trace the C program in 14-find-a-picture.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we find the original first score after a swap?

**Episode 100** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Return a matching address

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, the first score we entered was seventy-two. I’ve moved that row to the end of the array. If I ask for the first entry now, which one should I get?”

**Sammy** “Let’s be precise about what we’re asking for. Do you want the first row as it stands now, or the one that was entered first?”

## 0:25–1:15 · Search by the field you kept

*Show [Search by the field you kept](../../../assets/illustrations/c-workshop/score-series/pointer-14-trace.svg) on @image1. Read down the position column to the last row.*

**Islam** “The one we entered first. If I use index zero, I’ll get thirty-three. That’s at the front now.”

**Sammy** “Good. So let’s search the field where we kept the original position. We’ll ask for one. The first row says three. The second says two. Now we’ve got a match. What would you like the function to return?”

**Islam** “If it gives us the address of the matching row, I can use the arrow to read its score.”

## 1:15–2:20 · Check before following the pointer

*Show [Check before following the pointer](../../../assets/illustrations/c-workshop/score-series/pointer-14-result.svg) on @image1. Compare a successful match with the null result.*

**Sammy** “Exactly. And the array is still here in main after the search finishes. We can safely use that address while the record is there. What happens if I change the request to position four?”

**Islam** “We’ll reach the end of the array. The function returns a null pointer and the caller says no match.”

**Sammy** “Try both requests. For the first one, you should see seventy-two. For the second, check that we never try to read a field through the missing result.”

[Follow the written steps](../../../start/computer-to-c/pointers/14-find-a-picture.md) · [Previous episode](99-which-record.md) · [Next episode](101-caption-too-long.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do I find picture 5 after the list changes order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I find picture 5 after the list changes order?

**Episode 100** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return a pointer to a matching record in a caller-owned array.

## 0:00–0:29 · Two pictures on the desk

*@image3 lays out two prints. @image5 checks their backs while @image2 looks on.*

**Islam.** Sammy, would you bring up picture five for me please?

**Sara.** We've only got two pictures here.

**Sammy.** Turn them over for a second. What numbers have we got on the back?

**Sara.** Eight and five. So she wants the second one.

**Sammy.** Yes. You've just done exactly what I'd like our program to do.

## 0:29–1:18 · Read the ID

**Screen shot · Office monitor**

Load [record-find.png](../../../assets/illustrations/office-video/record-find.png) as @image1.

![Picture 5 is at array index 1, after picture 8.](../../../assets/illustrations/office-video/record-find.png)

*Show @image1. @image2 slides a finger down the ID column while @image5 checks the index.*

**Sammy.** Look at the first column. That's where the picture sits in the array. Zero and one. Now read the next column.

**Sara.** Eight and five. Those stay on the pictures even when I move them around.

**Sammy.** Right. So if I wrote pictures with five in square brackets, where would I be looking?

**Sara.** Outside the array. There isn't an index five here.

**Sammy.** We start at zero and check the ID. If it's the one we want, we return the address of that record. Otherwise we go on to the next available picture.

## 1:18–2:07 · When the search finishes

**Screen shot · Projector**

Load [record-missing.png](../../../assets/illustrations/office-video/record-missing.png) as @image1.

![One search returns the second record, the other returns a null pointer.](../../../assets/illustrations/office-video/record-missing.png)

*Replace @image1 with two searches. @image3 covers the right panel before asking for seven.*

**Islam.** What if I ask for picture seven?

**Sammy.** Let's follow it. Eight doesn't match. Five doesn't match. We've now checked both records. The function returns a null pointer.

**Sara.** And before I use that arrow to read the caption I need to check the result.

**Sammy.** Exactly. We can tell Islam the picture's missing. When we do find one, remember where that address leads. The pictures belong to main. The search function can finish and we can still read the picture in that array.

**Islam.** What if I sort the pictures again?

## 2:07–2:35 · Swap the prints

*@image3 reverses the prints. @image2 points to the first position.*

**Sammy.** What's sitting in that first position now?

**Sara.** Five. The same position has a different picture.

**Sammy.** So search by ID again after you change the order. Try swapping the two records in the example. Ask for picture five each time and check that you still get Bay 2.

[Work through the example](../../../start/computer-to-c/pointers/14-find-a-picture.md) · [Previous episode](99-which-record.md) · [Next episode](101-caption-too-long.md) · [Opening series](index.md)

-->
