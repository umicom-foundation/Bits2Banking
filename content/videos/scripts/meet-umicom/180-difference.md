<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/180-difference.md

PURPOSE:
Show how to print only the scores that changed with list-differences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did two requests produce just one line?

**Episode 180** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the corresponding score

*Islam and Sammy look at `list-differences.c` on the office monitor.*

**Islam** “Sammy, I've checked the file twice. There are definitely two requests in it. Why have I only got one line in the report?”

**Sammy** “Let's see whether the other one is missing. Could you put the original scores on the left for me and the changes next to them?”

## 0:25–1:15 · Compare the scores

*Show [Compare the scores](../../../assets/illustrations/c-workshop/score-series/edit-16-trace.svg) on @image1. Compare the first and last requests with their earlier scores.*

**Islam** “There we are. Position one says 72 on the left. On the right we've asked for 72. Oh, that's exactly what we've already got.”

**Sammy** “It is. We did look at that request. Now take the next position. It's 73. There's no request for that one, so we'll leave it alone. What about position three?”

**Islam** “That one was 72 and we're asking for 33. That's the line I can see at the bottom. So you're only showing me the differences.”

## 1:15–2:20 · Check the difference report

*Show [Check the difference report](../../../assets/illustrations/c-workshop/score-series/edit-16-result.svg) on @image1. Pause after the single report line and show the status.*

**Sammy** “That's right. Imagine I gave you both versions and asked you to check my work. Which line would you want me to point out?”

**Islam** “The one that's actually changed. Let me try something. If I put 72 against position three in the request as well, I shouldn't get anything in the report.”

**Sammy** “Try it in a copy. There's one more thing I'd check before saying the scores are identical. Look at the program status. A quiet terminal could also mean that it couldn't open one of the files.”

[Follow the written steps](../../../start/computer-to-c/editing/16-difference.md) · [Previous episode](179-staging.md) · [Next episode](181-proof-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do we really need three new labels?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do we really need three new labels?

**Episode 180** · Target 2:37 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report meaningful title changes and leave identical requests out of the count.

## 0:00–0:30 · A call from the printer

*Sammy (@image2) has the phone to his ear. Islam (@image3) is counting labels on the desk.*

**Sammy.** Can I call you back in a minute? Thank you. Islam, how many new labels do you want?

**Islam.** I’ve sent you two corrections.

**Sammy.** I know. He’s asking how many labels we actually need printed.

**Islam.** Surely that’s the same thing?

**Sammy.** I thought so too. Come and have a look at number five.

## 0:30–1:10 · The repeated request

**Screen shot · Office display**

Load [caption-difference-desk.png](../../../assets/illustrations/office-video/caption-difference-desk.png) as @image1.

![Bay 2 is unchanged. The door caption differs.](../../../assets/illustrations/office-video/caption-difference-desk.png)

*Show @image1 on the office monitor. Ask Islam to cross through the identical request on the paper copy.*

*Sammy (@image2) puts a pencil beside each copy of the caption.*

**Islam.** Bay two. And the new one says Bay two. Oh, I remember. I asked her to confirm that one because the writing was so small.

**Sammy.** Good. Now we know it’s right. Does it need replacing?

**Islam.** No. The one we’ve got is fine.

**Sammy.** And number eight?

**Islam.** We haven’t asked for a change there at all.

**Sammy.** So that leaves us with twelve. Let’s see how the program counts them.

## 1:10–2:09 · Watch the counter

**Screen shot · Full-screen insert**

Load [caption-difference-result.png](../../../assets/illustrations/office-video/caption-difference-result.png) as @image1.

![Two instructions produce one replacement label.](../../../assets/illustrations/office-video/caption-difference-result.png)

*Cut to @image1 full screen. Count the printed changes independently of the requests.*

*Islam (@image3) follows the rows while Sammy (@image2) points to the counter.*

**Sammy.** We start with zero. When the two captions agree, the program goes straight on to the next photograph. What’s the count after five?

**Islam.** Zero. And still zero after eight.

**Sammy.** Now we get to twelve. What can you see?

**Islam.** Both names, side by side. And now the count’s one.

**Sammy.** Exactly. We add one only when we’ve got a replacement to show you.

**Islam.** If she’d only sent me number five, I’d have had one request and no labels at all.

**Sammy.** Try it when you get a minute. You should get a count of zero, and you should still be able to read every picture on the sheet.

## 2:09–2:37 · A second order

*Islam (@image3) picks up the telephone.*

**Islam.** Just the one, please. And can I ask you something? How would you like us to send it?

**Sammy.** What did he say?

**Islam.** He’d like the whole list in the right order as well. He needs to know where to put the new label.

**Sammy.** Right. Let’s prepare that file.

[Work through the example](../../../start/computer-to-c/editing/16-difference.md) · [Previous episode](179-staging.md) · [Next episode](181-proof-copy.md) · [Opening series](index.md)

-->
