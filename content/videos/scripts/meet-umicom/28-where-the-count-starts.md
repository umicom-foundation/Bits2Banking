<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/28-where-the-count-starts.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Find a field by counting bytes from the beginning of a record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the count start?

**Episode 28** · Target 2:26 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find a field by counting bytes from the beginning of a record.

## 0:00–0:27 · Point to the second byte

*@image5 has the report on the monitor. @image2 hands her a printed strip with the same four pairs of digits.*

**Sara.** Sammy, it says the count starts at offset two. I've picked the second byte and I'm halfway through the name.

**Sammy.** Show me which one you picked.

**Sara.** Fifty. That's the P in CP.

**Sammy.** You're right about the P. Let's leave your finger there. How far have you actually moved from the beginning?

## 0:27–1:12 · Count moves from the beginning

**Screen shot · Monitor**

Load [record-layout.png](../../../assets/illustrations/office-video/record-layout.png) as @image1.

![Offsets zero and one hold the CP marker. Offsets two and three hold the count.](../../../assets/illustrations/office-video/record-layout.png)

*@image2 points to offset 0 on @image1. @image5 moves her finger along the paper strip in time with each move on screen.*

**Sara.** One place.

**Sammy.** That's what the offset measures. Put your finger back on the first byte. That's forty-three in hexadecimal. How far have you moved from the start now?

**Sara.** I haven't moved. Zero.

**Sammy.** Move once to the P.

**Sara.** One.

**Sammy.** Once more.

**Sara.** Two. I'm on the third byte, zero two.

**Sammy.** Lovely. If I asked for the third byte, you'd put your finger in exactly the same place. One way counts the bytes. The other counts how far you've travelled.

**Sara.** So why are the first two letters there at all?

## 1:12–1:59 · Mark the width

**Screen shot · Full-screen insert**

Load [offset-ruler.png](../../../assets/illustrations/office-video/offset-ruler.png) as @image1.

![Two moves from the start reach 02, the third byte. The count occupies that byte and 01.](../../../assets/illustrations/office-video/offset-ruler.png)

*Bring @image1 full screen. Hold on the caret under 02, then let the camera include 01. @image5 brackets both bytes on her strip.*

**Sammy.** We made up a short report for this exercise. We put the letters C and P at the beginning so we can recognise it. Then we set aside two bytes for the number of files. That's the width of the count.

**Sara.** Two again. Is that another two moves?

**Sammy.** That's a good one. You've already got your finger on the first byte you want. Count that one.

**Sara.** One here, and one next to it. So zero two and zero one belong together.

**Sammy.** Yes. Now fold that last byte underneath the paper. How many bytes have you got left for the count?

## 1:59–2:26 · Leave a missing byte missing

*@image5 folds the last pair out of sight. Pause before @image2 opens the strip again.*

**Sara.** Just one. I'd have to ask for the rest of the report.

**Sammy.** Exactly. If you guessed zero for the missing byte you'd be back to two files again.

**Sara.** And I know there were more than two.

**Sammy.** Let's find out what that last byte is worth.

[Work through the example](../../../start/computer-to-c/06a-record-offsets.md) · [Previous episode](27-hold-the-count.md) · [Next episode](29-reading-the-pair.md) · [Opening series](index.md)
