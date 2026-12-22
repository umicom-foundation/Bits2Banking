<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/121-new-photograph.md

PURPOSE:
Demonstrate the two fields and the C program in 01-record.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the 3 in 3: 33 mean?

**Episode 121** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the two fields

*Islam and Sammy look at the office monitor.*

**Islam** “Sammy, can you put the output from the sorting program back on the screen? I keep reading that first line as thirty-three. What’s the three doing in front of it?”

**Sammy** “Well, let’s have a look at the numbers before we sorted them. We had 72, 73 and 33. Which one was in third place?”

## 0:25–1:15 · Two fields in one row

*Show [Two fields in one row](../../../assets/illustrations/c-workshop/score-series/record-01-trace.svg) on @image1. Point to the last entry in the original order.*

**Islam** “Thirty-three. Ah, so that first three tells me where the score was originally. If we’d just printed the scores, I’d have lost that information.”

**Sammy** “Exactly. Now have a look at the two lines inside the braces. One says position and the other says score. We call each of those a field. Together they describe one entry, or record.”

**Islam** “When you write three, comma, thirty-three between the braces, how does C know which is which?”

## 1:15–2:20 · Print the fields

*Show [Print the fields](../../../assets/illustrations/c-workshop/score-series/record-01-result.svg) on @image1. Cover the score and ask which field is still visible.*

**Sammy** “With this way of writing it, we follow the order in the definition. Position comes first. Now look at the last print statement. Where did the colon come from?”

**Islam** “It’s inside the quotation marks. So we kept two numbers and chose how to display them when we printed the line.”

**Sammy** “That’s right. Change just the score to 73 and run it again. Before the result comes up, tell me which of those three lines you expect to stay exactly the same.”

[Follow the written steps](../../../start/computer-to-c/records/01-record.md) · [Previous episode](120-one-wrong-caption.md) · [Next episode](122-first-colon.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is a new picture a mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is a new picture a mistake?

**Episode 121** · Target 2:23 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a known answer with a record that has two named fields.

## 0:00–0:26 · This morning’s photograph

*@image3 puts a printed contact sheet on the desk. @image2 turns his chair towards @image5.*

**Islam.** Hey Sammy, have you got a minute? Sara’s just sent me the new list for the exhibition. Your program says there’s something wrong with it.

**Sara.** Oh, come on. All I did was add the picture you asked me to take this morning.

**Sammy.** Which picture?

**Sara.** The south gate. You were holding the door open for me!

## 0:26–1:11 · What did we ask it to do?

**Screen shot · Office display**

Load [unseen-photo.png](../../../assets/illustrations/office-video/unseen-photo.png) as @image1.

![A fourth picture with ID 12 appears below the three familiar captions.](../../../assets/illustrations/office-video/unseen-photo.png)

*Show @image1 across the office monitor. @image2 follows the two lists with his finger.*

**Sammy.** Well, let’s have a look. Bay two, north entry, east door. They’re on both lists. What did we ask the program to check yesterday, Islam?

**Islam.** Whether I’d saved exactly what you’d given me.

**Sammy.** And have you?

**Islam.** No. I’ve got another line.

**Sammy.** So yesterday’s program has done its job. Now, Sara, suppose I give you a hundred pictures tomorrow. I don’t want to change my program every time you go out with the camera. What can I ask you to give me for each picture?

## 1:11–1:55 · Cover one field

**Screen shot · Full-screen insert**

Load [unseen-fields.png](../../../assets/illustrations/office-video/unseen-fields.png) as @image1.

![The program shows the ID and title separately and prints them together on the last line.](../../../assets/illustrations/office-video/unseen-fields.png)

*Replace @image1 with the terminal. @image5 covers the title, then the number.*

**Sara.** I’ll give you a title.

**Sammy.** I’ve got two photographs of that gate. One from the road, one from inside. Which one do I put on the front page?

**Sara.** Ah, you need the number. Twelve is the one from the road.

**Sammy.** Exactly. We’ll keep those two pieces of information together. We call that a record. The number is one field. The title is another. Look at the last line. I’ve put a colon and a space between them, so we can tell where one ends and the other starts.

## 1:55–2:23 · One more picture

*@image3 slides another photograph across to @image2.*

**Islam.** I’ve got a photograph of the west entrance. Shall I give you the next number?

**Sammy.** Give me thirteen. And before you type anything, tell me which part of the line is going to appear underneath the photograph.

**Sara.** West entrance. We’ll keep thirteen for finding it.

**Sammy.** Lovely. Now let’s get C to find that title.

[Work through the example](../../../start/computer-to-c/records/01-record.md) · [Previous episode](120-one-wrong-caption.md) · [Next episode](122-first-colon.md) · [Opening series](index.md)

-->
