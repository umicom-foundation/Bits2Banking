<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/452-morning-proof.md

PURPOSE:
Demonstrate the lesson with utc-arguments.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we catch a bad argument before printing part of the answer?

**Episode 452** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the arguments

*Adam and Sammy look at `utc-arguments.c` on the office monitor.*

**Adam** “If I enter three times together and the last one's wrong, I'd like to know which one to correct before I start using the results.”

**Sammy** “Find the program name in the run command. Read the next three entries aloud. Each contains a local reading and its signed offset with no spaces inside. The program name counts towards argc too.”

## 0:25–1:15 · Map the arguments

*Show [Map the arguments](../../../assets/illustrations/c-workshop/score-series/offsets-08-trace.svg) on @image1. Point out the sign inside each argument.*

**Adam** “I count four entries in all. The program name is at zero and the last reading is at three. The array holding the answers starts at zero as well.”

**Sammy** “The first loop converts all three arguments. A bad reading ends the program with its position. The second loop runs only after every conversion succeeds. Day zero is the supplied local day and day plus one is the following day.”

**Adam** “Why do we use i plus one in one place and just i in the other?”

## 1:15–2:20 · Compare the three converted readings

*Show [Compare the three converted readings](../../../assets/illustrations/c-workshop/score-series/offsets-08-result.svg) on @image1. Read the day column before comparing the clock faces.*

**Sammy** “Use the first pass as a check. When i is zero, where is the first reading on the command line? And which space in our result array is free?”

**Adam** “The reading is at one and the first free space is at zero. That difference stays the same on every pass.”

**Sammy** “Change the final entry to 22:50-00:00. Expect Check reading 3 and status one. You should see no converted rows. Restore the plus sign and compare all three lines again.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/08-morning-proof.md) · [Previous episode](451-tray-order.md) · [Next episode](453-proof-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I have the whole list before I send the prints out?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I have the whole list before I send the prints out?

**Episode 452** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a complete file before showing the ordered print list.

## 0:00–0:42 · Ready to go

*Islam (@image3) has the envelope in her hand. Sammy (@image2) sits beside Sara (@image5) at the desk.*

**Islam.** Can I have the whole list before I send the prints out? I want to put the times on my copy and keep the originals just as they are.

**Sara.** Certainly. Do you want me to give you each line as I read it?

**Sammy.** Before you do that, Sara, what would happen if the very last photograph belonged to a camera we hadn’t checked?

**Islam.** I’d be halfway out the door with the first part of the list.

## 0:42–1:18 · Read the file first

**Screen shot · Office display**

Load [shoot-morning-proof-desk.png](../../../assets/illustrations/office-video/shoot-morning-proof-desk.png) as @image1.

![Four original labels are kept with their source line numbers.](../../../assets/illustrations/office-video/shoot-morning-proof-desk.png)

*Show @image1 on the office monitor. Point to line three before the order changes.*

*Sammy (@image2) holds up the tray. Sara (@image5) points out the four entries in the file.*

**Sara.** Let me read all four into this tray. I’ll keep the line number on each one and put them in order as I go.

**Sammy.** When are you going to let Islam see them?

**Sara.** When I’ve reached the end and closed the file without a problem.

**Islam.** Can I still see the time my camera gave me?

**Sara.** Yes. It’s the middle column.

## 1:18–1:54 · Find the third sleeve

**Screen shot · Full-screen insert**

Load [shoot-morning-proof-result.png](../../../assets/illustrations/office-video/shoot-morning-proof-result.png) as @image1.

![The second row at 10:00 gives camera B, original 09:57, line 3.](../../../assets/illustrations/office-video/shoot-morning-proof-result.png)

*Cut to @image1 full screen. Follow the second row from left to right.*

*Islam (@image3) runs her finger across the second printed row. Sammy (@image2) opens the envelope.*

**Islam.** Ten o’clock. Camera B. Nine fifty seven. Line three. There it is. What happens if I give you the visitor’s list?

**Sara.** Try it. There’s an unknown camera on the second line.

**Islam.** I’ve got the message about line two. Where’s the first photograph?

**Sara.** Still in your envelope. You’ll get the list when we can check the whole lot.

## 1:54–2:19 · A request for a copy

*Sammy (@image2) closes the folder. Islam (@image3) reaches for a pen.*

**Islam.** Can you save me a copy of what I’ve just seen? I don’t particularly want to type all those times in again.

**Sammy.** Let’s keep the originals where they are. Next time we’ll give the finished list a filename of its own.

[Work through the example](../../../start/computer-to-c/two-cameras/08-morning-proof.md) · [Previous episode](451-tray-order.md) · [Opening series](index.md)

[Next episode · What do you want me to save?](453-proof-line.md)

-->
