<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/200-visitor-proof.md

PURPOSE:
Show how to save the reordered scores and check the file with save-order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know we saved the order we asked for?

**Episode 200** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check two different questions

*Islam and Sammy look at `save-order.c` on the office monitor.*

**Islam** “Sammy, I want to be sure about something before we finish. We've opened the file again and it matches the array. What if we put the array in the wrong order in the first place?”

**Sammy** “That's exactly the question to ask. Let's put the order we wanted on screen before we run the program. Where do you want position three?”

## 0:25–1:15 · Follow both comparisons

*Show [Follow both comparisons](../../../assets/illustrations/c-workshop/score-series/edit-39-trace.svg) on @image1. Point to the expected table before showing the output name.*

**Islam** “At the top, followed by one and two. I've got that written down separately in the second file. We could check the result against that before we save it.”

**Sammy** “Let's do that. Here's the call that moves the row. The next comparison checks the answer against your file. Only then do we go ahead and write the new one.”

**Islam** “So the first comparison tells us whether we did the move I asked for. The second one tells us whether the writer saved what we gave it.”

## 1:15–2:20 · Read the new file

*Show [Read the new file](../../../assets/illustrations/c-workshop/score-series/edit-39-result.svg) on @image1. Read the first and last data rows from the new file.*

**Sammy** “Exactly. Open the new file and read the first and last rows for me. Check the scores alongside the positions as well.”

**Islam** “Three, 33 at the top. Two, 73 at the bottom. I'll try asking the program to move the row to the middle instead, without changing my expected answer.”

**Sammy** “Use a fresh folder for that one. You should see Unexpected order. Now check the folder. The program should have stopped before it created a new file.”

[Follow the written steps](../../../start/computer-to-c/editing/39-visitor-proof.md) · [Previous episode](199-page-cases.md) · [Next episode](201-four-places.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which copy did the printer open?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which copy did the printer open?

**Episode 200** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Review the chosen cover, create a separate CSV and compare the order and captions after reopening it.

## 0:00–0:36 · A telephone call

*Islam (@image3) covers the mouthpiece of her phone and looks across at Sammy (@image2).*

**Islam.** Sammy, he says the cover’s wrong.

**Sammy.** Who’s that?

**Islam.** The printer. He’s looking straight at the west door.

**Sara.** We’ve just put the lift on the front. I read it out to you myself.

**Sammy.** Ask him a favour, would you? Ask him to read the name at the top of his window.

**Islam.** He says walk, dot, C S V.

**Sammy.** Ah. He’s got the exhibition copy.

## 0:36–1:22 · Two different jobs

**Screen shot · Office display**

Load [caption-visitor-proof-desk.png](../../../assets/illustrations/office-video/caption-visitor-proof-desk.png) as @image1.

![The exhibition list begins with West door. Reception needs Lift at the front.](../../../assets/illustrations/office-video/caption-visitor-proof-desk.png)

*Show @image1 on the office monitor. Keep both names and both covers in the same shot.*

*Sara (@image5) writes the two names on separate envelopes. Sammy (@image2) points at the proposed order.*

**Sammy.** Which one have you got for reception?

**Sara.** I’ve written reception dot C S V. Shall I tell him to open that?

**Sammy.** Give us a second. Writing a name on an envelope doesn’t put anything inside it. What are we looking at here?

**Sara.** The preview.

**Sammy.** Right. Read me the four pages and I’ll save that copy for you.

**Sara.** Lift, west door, loading bay and east entry.

**Islam.** And the original stays where it is?

**Sammy.** Yes. We’re asking for a new file.

## 1:22–2:06 · Read it back

**Screen shot · Full-screen insert**

Load [caption-visitor-proof-result.png](../../../assets/illustrations/office-video/caption-visitor-proof-result.png) as @image1.

![The terminal confirms four pages. The reopened file starts with the lift then the west door.](../../../assets/illustrations/office-video/caption-visitor-proof-result.png)

*Cut to @image1 full screen. Hold on the first two data rows during the telephone call.*

*Sammy (@image2) types save and waits. Islam (@image3) puts the phone on speaker.*

**Sara.** It says checked. Is that because you clicked save?

**Sammy.** Watch the last part of the program. We’ve closed the file. Now we open that particular copy again and read the whole thing back.

**Islam.** You check the order too?

**Sammy.** Yes. Having the right four photographs wouldn’t have helped our friend at the printer if the wrong one was on the front.

**Sara.** Can I check the first two rows myself?

**Sammy.** Of course. They’re on the right.

## 2:06–2:36 · One last question

*Islam (@image3) turns back to the telephone and Sara (@image5) holds up the lift photograph.*

**Islam.** Would you open the reception copy, please? Lovely. What can you see?

**Sara.** Is it the lift?

**Islam.** Yes. He says he can see the buttons by the door as well.

**Sammy.** And while you’ve got him there, ask him what’s on page two.

**Islam.** The west door.

**Sammy.** Thank you. Now we can print it.

[Work through the example](../../../start/computer-to-c/editing/39-visitor-proof.md) · [Previous episode](199-page-cases.md) · [Opening series](index.md)

[Next episode · Where do I put the fifth photograph?](201-four-places.md)

-->
