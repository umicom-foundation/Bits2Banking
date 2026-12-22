<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/124-which-ids.md

PURPOSE:
Demonstrate the two fields and the C program in 04-id.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should 03 and 3 mean the same position?

**Episode 124** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Separate the number from its spelling

*Islam and Sammy look at the office monitor.*

**Islam** “Sammy, I can write three as zero three. If I convert both of those to decimal, I get three. Why did the program refuse the second one?”

**Sammy** “You’re quite right about the number. Now look at the line we printed in the first lesson. How many characters did we use for the position?”

## 0:25–1:15 · One digit and a separator

*Show [One digit and a separator](../../../assets/illustrations/c-workshop/score-series/record-04-trace.svg) on @image1. Compare the first character in the first two lines.*

**Islam** “Just one. Then we printed the colon and the space. So by the time I get to the second character I should already be looking at the colon.”

**Sammy** “Exactly. Let’s check it from the left. With three entries, what are the possible first characters?”

**Islam** “One, two or three. So the zero at the beginning already fails. If I try four, the line looks right but there isn’t a fourth position in this list.”

## 1:15–2:20 · Read each result

*Show [Read each result](../../../assets/illustrations/c-workshop/score-series/record-04-result.svg) on @image1. Read the last result aloud and ask what remains unchecked.*

**Sammy** “Good. Have a look at that last example. We’ve got one, a colon, a space and then the letter x. What do you expect our function to return?”

**Islam** “I was going to say zero. But we’ve only asked for the position. It’s one. We haven’t actually looked at the score yet.”

**Sammy** “That’s it. Try taking the space out after the colon. Run the program again. You’ll see how the position can be in range and still fail the check because the separator is incomplete.”

[Follow the written steps](../../../start/computer-to-c/records/04-id.md) · [Previous episode](123-stop-at-x.md) · [Next episode](125-caption-edges.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can 007 and 7 mean the same picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can 007 and 7 mean the same picture?

**Episode 124** · Target 2:25 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the spelling and allowed range of a decimal picture ID.

## 0:00–0:28 · An extra thumbnail

*@image4 and @image5 bring their printouts over to @image2.*

**Adam.** Sammy, I’ve numbered my photographs with three digits. They line up nicely when I print the list.

**Sara.** They do, but I’ve already used picture seven.

**Adam.** Mine’s zero zero seven.

**Sammy.** I can see two different labels. Let’s find out what happens when I ask the program to open picture seven.

## 0:28–1:10 · Read the number

**Screen shot · Office display**

Load [id-spelling.png](../../../assets/illustrations/office-video/id-spelling.png) as @image1.

![Both strings convert to seven but the directory rejects a leading zero.](../../../assets/illustrations/office-video/id-spelling.png)

*Show @image1. @image2 points to each seven on the left.*

**Sammy.** Sara, read the first number for me.

**Sara.** Seven.

**Sammy.** Adam, how many have you got if you take away those two zeros at the front?

**Adam.** Still seven. So we’ve both given you the same number.

**Sammy.** That’s right. We could keep those labels as text if the zeros mattered. For this directory we decided to use whole numbers. We’ll give each number one way of being written.

**Adam.** Could I still line them up?

**Sammy.** Of course. We can add space when we print the list.

## 1:10–1:55 · Try the edges

**Screen shot · Full-screen insert**

Load [id-edges.png](../../../assets/illustrations/office-video/id-edges.png) as @image1.

![One and 999 are inside the allowed range. Zero and 1000 are outside.](../../../assets/illustrations/office-video/id-edges.png)

*Change @image1 to the limits. @image5 covers the decision column.*

**Sammy.** Here’s the rule for our list. Start with a digit from one to nine. What happens to zero?

**Sara.** It fails straight away.

**Sammy.** One?

**Adam.** That’s our first picture.

**Sammy.** And nine hundred and ninety nine?

**Sara.** That’s the last number you said we could use.

**Sammy.** Right. Now look at one thousand. It starts with a one, so it passes the first check. Where will we catch it?

**Adam.** After we’ve read the whole number. It’s gone past your limit.

**Sammy.** Exactly. We check both the spelling and the value.

## 1:55–2:25 · Two separate decisions

*@image2 puts the two printouts side by side.*

**Sara.** If Adam changes his label to seven, it’ll pass those checks. But we’ve still got two sevens.

**Sammy.** Very good. You’ve just given us another job. We’ll have to look back through the pictures we’ve already accepted.

**Adam.** I’ll take eight then.

**Sara.** I’d check with Islam first if I were you.

[Work through the example](../../../start/computer-to-c/records/04-id.md) · [Previous episode](123-stop-at-x.md) · [Next episode](125-caption-edges.md) · [Opening series](index.md)

-->
