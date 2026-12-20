<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/50-three-statuses.md

PURPOSE:
Film the question “Which command gave us zero?” in the office shell series.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which command gave us zero?

**Episode 50** · Target 2:40 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Associate each Bash pipeline status with the command that produced it.

## 0:00–0:29 · Find three different answers

*@image2 is at the office terminal. @image4 reads the last number, @image5 points to a message above it and @image3 brings over the sketch from episode 35.*

**Adam.** Sammy, it says zero, so it worked.

**Sara.** Read the bit above that. It says incomplete header.

**Islam.** And where are my four margins?

**Sammy.** Right. Let's leave everything on the screen. We've got three commands here. Before we decide what worked, tell me which one gave you that zero.

## 0:29–1:20 · Follow the result through the pipe

**Screen shot · Projector**

Load [shell-pipeline.png](../../../assets/illustrations/office-video/shell-pipeline.png) as @image1.

![Head sends 23 bytes to the checker. The checker sends no normal output, so wc counts zero bytes.](../../../assets/illustrations/office-video/shell-pipeline.png)

*Show @image1 on the office projector. @image4 points to the first box and @image5 follows the ordinary output to the last one.*

**Sammy.** Adam, what did we ask the first command to send?

**Adam.** Twenty-three bytes. It did.

**Sammy.** Sara, did the picture reader have enough?

**Sara.** No. It told us the header was incomplete. I can see that message.

**Sammy.** Which way did the message go?

**Sara.** Standard error. Straight to the terminal.

**Islam.** So what went down the second pipe?

**Sammy.** Exactly the question I wanted to ask. How many bytes of the placement report came out?

**Adam.** None. Oh, that's what I've counted. Zero bytes.

**Sammy.** Yes. The counter did its job perfectly. We still haven't got a placement.

## 1:20–2:12 · Read the middle status

**Screen shot · Terminal**

Load [shell-statuses.png](../../../assets/illustrations/office-video/shell-statuses.png) as @image1.

![The three stages returned 0, 2 and 0. In the usual Bash configuration the final status is zero.](../../../assets/illustrations/office-video/shell-statuses.png)

*Zoom to the new @image1. @image2 covers the line of statuses, asks for three predictions and then reveals the entire line at once.*

**Sammy.** Bash keeps the result of each command in that last pipeline. Let's ask for them together before we run anything else. Give me your predictions.

**Adam.** First command, zero.

**Sara.** Picture reader, two. That's the short input.

**Islam.** Last command, zero. It counted everything it got.

**Sammy.** Have a look. Zero, two, zero. With the usual settings the pipeline gives us the status of the last command. If we only looked there, we'd miss the one in the middle.

**Sara.** Can we try it again with twenty-four bytes?

**Sammy.** Go on. Change just that one number.

## 2:12–2:40 · Distinguish a count from a status

*@image5 writes the new count and three statuses on the glass board. @image3 compares the printed report with her original sketch.*

**Sara.** Forty-two bytes this time. And three zeros.

**Adam.** Forty-two? I counted forty-one characters in the report.

**Sammy.** Where did the cursor go when the report finished?

**Adam.** Down to the next line. There's the other byte.

**Islam.** I'll take those four margins now.

**Sammy.** And now we know how to check them.

[Work through the example](../../../lessons/02-programming/shell-practice/07-check-each-command.md) · [Previous episode](49-empty-report.md) · [Try the boundary cases](../../../simple-steps/check-frame-results.md) · [Opening series](index.md)

[Next episode · Which file do I edit?](51-which-file.md)
