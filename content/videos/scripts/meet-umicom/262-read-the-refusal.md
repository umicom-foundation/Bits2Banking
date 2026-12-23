<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/262-read-the-refusal.md

PURPOSE:
Show how to report the first incorrect line with word-error.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why was a correctly spelt keyword refused?

**Episode 262** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check both memberships

*Islam and Sammy look at `word-error.c` on the office monitor.*

**Islam** “Sammy, I've checked the spelling, including the capital B and the underscore. Bool is there in the C11 table. Why are you asking me to check line three?”

**Sammy** “Have a look at the heading for this file. Are we making a list of every C11 keyword, or just the ones that appeared after C99?”

## 0:25–1:15 · Check the third line

*Show [Check the third line](../../../assets/illustrations/c-workshop/score-series/lookup-22-trace.svg) on @image1. Show the C99 entry alongside line 3 of the input.*

**Islam** “Just the new ones. Ah, I'd better go back to the earlier table. There it is, right at the beginning.”

**Sammy** “That's it. Let's follow the checks in the program. The first lookup tells us the word is in the later table. What do we want from the second lookup?”

**Islam** “We want it to be missing from the earlier table. In this case it's there, so the word is correct but it doesn't belong in this file.”

## 1:15–2:20 · Compare the two inputs

*Show [Compare the two inputs](../../../assets/illustrations/c-workshop/score-series/lookup-22-result.svg) on @image1. Read the line number before switching to the complete file.*

**Sammy** “Exactly. Now open the complete file and read the third line. What do you see in the same place?”

**Islam** “Atomic with a leading underscore and a capital A. If I run it with this file, I get seven accepted entries. Would it detect an extra space at the end of a word?”

**Sammy** “Try it in a copy. Add one space to the first line and save it. Our reader keeps that space, so the exact comparison should take you straight back to line one.”

[Follow the written steps](../../../start/computer-to-c/lookup/22-read-the-refusal.md) · [Previous episode](261-keep-working-guide.md) · [Next episode](263-remember-a-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can the third picture be on line four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can the third picture be on line four?

**Episode 262** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the result of a file check and give the editor a useful line number.

## 0:00–0:36 · Three photographs

*Islam (@image3) has the editor on the phone. Sammy (@image2) draws a short line under the last picture on a printout.*

**Islam.** Sammy, have you got a minute? They’ve asked me to check the fourth photograph. I’ve only sent them three.

**Sammy.** Can I see the message they’ve sent you?

**Islam.** It says repeated number, line four.

**Sammy.** Ah, now I see what’s happened. Open the file you sent them. Where does your cursor go if you go right back to the beginning?

**Islam.** Just before the word id.

## 0:36–1:12 · From the top

**Screen shot · Office display**

Load [proof-read-the-refusal-desk.png](../../../assets/illustrations/office-video/proof-read-the-refusal-desk.png) as @image1.

![The third photograph follows the heading and two records.](../../../assets/illustrations/office-video/proof-read-the-refusal-desk.png)

*Show @image1 on the office monitor. Match West door on the two sides.*

*Sammy (@image2) points to the first comma. Islam (@image3) counts each line down the screen.*

**Sammy.** Would you count that as a photograph?

**Islam.** No, it tells me what the two columns mean.

**Sammy.** Exactly. But it takes up a line in the file. So where’s East entry?

**Islam.** The second line. Then I’ve got Lift on three and West door on four. There’s my third photograph.

**Sammy.** What’s the number beside West door?

**Islam.** Eight. Oh, I’ve used eight already.

## 1:12–1:43 · A useful reply

**Screen shot · Full-screen insert**

Load [proof-read-the-refusal-result.png](../../../assets/illustrations/office-video/proof-read-the-refusal-result.png) as @image1.

![An unreadable file gives a message without a line number.](../../../assets/illustrations/office-video/proof-read-the-refusal-result.png)

*Cut to @image1 full screen. Show both replies and pause before pointing to line 4.*

*Islam (@image3) starts a note to the editor. Sammy (@image2) points to the line number in the reply.*

**Sammy.** Now I can tell you which file I checked, what the problem was and where I found it.

**Islam.** Would you give me a line number if I’d sent you the wrong filename?

**Sammy.** How could I? I haven’t even opened it. Try spelling the name differently and look again.

## 1:43–2:12 · Back on the phone

*Islam (@image3) reads the message to the editor and waits.*

**Islam.** They’ve asked me where the first eight was.

**Sammy.** Read up the page. Easy enough with three photographs. What would you do if I gave you three hundred?

**Islam.** I’d ask you to save the first line number as well. I’d like to give them both while they’re still on the phone.

[Work through the example](../../../start/computer-to-c/lookup/22-read-the-refusal.md) · [Previous episode](261-keep-working-guide.md) · [Next episode](263-remember-a-line.md) · [Opening series](index.md)

-->
