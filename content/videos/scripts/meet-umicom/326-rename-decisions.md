<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/326-rename-decisions.md

PURPOSE:
Show how to tell a repeated request from a name conflict with rename-replies.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there two replies when neither request changes anything?

**Episode 326** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict each result

*Adam and Sammy look at `rename-replies.c` on the office monitor.*

**Adam** “Sammy, I tried two changes and ended up with exactly what I started with. Why does the function give me different replies?”

**Sammy** “Let's take the first request. Read me the name you've got already and then the name you've asked the program to give it.”

## 0:25–1:15 · Read the proposed edits

*Show [Read the proposed edits](../../../assets/illustrations/c-workshop/score-series/named-14-trace.svg) on @image1. Point to the two different owners of the original spellings.*

**Adam** “Sum, and then sum again. Well, there's nothing to do there. The second time I asked for average. That's a different word.”

**Sammy** “It is. Now look down one row. If I let you use average for the first entry as well, what would happen when you asked me to open average?”

**Adam** “You wouldn't know whether I meant nine or ten. So the first time I already had what I wanted. The second time you couldn't give it to me.”

## 1:15–2:20 · Check each comparison

*Show [Check each comparison](../../../assets/illustrations/c-workshop/score-series/named-14-result.svg) on @image1. Read the comparison beside each one before checking the first record.*

**Sammy** “That's the difference we're recording. Have a look at the two comparisons in the code and then at the two ones in the output. Are they answering the same question?”

**Adam** “No. One asks whether the name was unchanged. The other asks whether the new name was taken. Both answers are yes.”

**Sammy** “Try changing the name you're looking for to input. We don't have that entry in this table. See which check runs first and decide what you'd want the program to tell you this time.”

[Follow the written steps](../../../start/computer-to-c/named-marks/14-rename-decisions.md) · [Previous episode](325-new-label.md) · [Next episode](327-move-one-mark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the same name sometimes all right?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the same name sometimes all right?

**Episode 326** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that a refused rename leaves both cards intact.

## 0:00–0:33 · A strange warning

*Adam (@image4) reads a message on the monitor twice. Sammy (@image2) sits down beside him.*

**Adam.** I opened the label, decided I liked it the way it was and pressed Enter. Why would it tell me somebody was using my name?

**Sammy.** Good question. Who is using it?

**Adam.** I am. That’s why I was looking at it.

**Sammy.** Then it would be nice if we could tell the difference between your own card and somebody else’s.

## 0:33–1:07 · Point with both hands

**Screen shot · Office display**

Load [names-rename-decisions-desk.png](../../../assets/illustrations/office-video/names-rename-decisions-desk.png) as @image1.

![Two different occupied positions mean a name clash.](../../../assets/illustrations/office-video/names-rename-decisions-desk.png)

*Show @image1 on the office monitor. Point to each position with a different hand.*

*Sammy (@image2) points at west with his left hand and asks Adam (@image4) to find the requested name.*

**Sammy.** Keep my finger where it is. You point to the name you’re asking for.

**Adam.** West. We’re pointing at the same card.

**Sammy.** Exactly. There’s nothing to change. Now ask for east.

**Adam.** You’re still pointing at west but I’m pointing at the other card. If you give me that name there’ll be two of us using it.

## 1:07–1:39 · Check the replies

**Screen shot · Full-screen insert**

Load [names-rename-decisions-result.png](../../../assets/illustrations/office-video/names-rename-decisions-result.png) as @image1.

![Only the last request changes the card.](../../../assets/illustrations/office-video/names-rename-decisions-result.png)

*Cut to @image1 full screen. Read the messages in order.*

*Adam (@image4) reads the results and watches the two photograph numbers.*

**Adam.** Already set. That makes a lot more sense. Name already used. Fair enough. Hang on, why didn’t it like West with a capital letter?

**Sammy.** We kept the rule about small letters. Try the words west door.

**Adam.** Done. And it’s left east alone. I can see both numbers on the end.

## 1:39–2:13 · Change the order

*Sammy (@image2) moves the successful request to the top of the list.*

**Sammy.** What do you think will happen on the very next line?

**Adam.** It’ll look for west again. Oh, we just changed it. It won’t even get as far as checking what I want to call it.

**Sammy.** What would you do if you actually wanted to change it again?

**Adam.** Ask for west door this time. That’s the name on the card now.

[Work through the example](../../../start/computer-to-c/named-marks/14-rename-decisions.md) · [Previous episode](325-new-label.md) · [Next episode](327-move-one-mark.md) · [Opening series](index.md)

-->
