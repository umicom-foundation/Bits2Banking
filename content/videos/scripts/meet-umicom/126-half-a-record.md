<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/126-half-a-record.md

PURPOSE:
Demonstrate the two fields and the C program in 06-commit.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a rejected score change the saved position?

**Episode 126** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Prepare a separate record

*Sara and Sammy look at the office monitor.*

**Sara** “Sammy, if the position is right, why can’t I save it straight away and check the score afterwards?”

**Sammy** “Let’s try that on paper. We’ve got position one and a score of 72. Along comes the next line. It says position two and a score of 101. What do you change first?”

## 0:25–1:15 · Check before assignment

*Show [Check before assignment](../../../assets/illustrations/c-workshop/score-series/record-06-trace.svg) on @image1. Cover the saved row while checking the second field.*

**Sara** “I’d put two in the position. Then I’d check the score. It’s over a hundred so I’d leave the score alone.”

**Sammy** “All right. Read me what you’ve got on the paper now.”

**Sara** “Two and 72. Oh, hang on. The 72 belonged to position one. I’ve put the old score against the new position. I thought I’d rejected the line.”

## 1:15–2:20 · Check both outcomes

*Show [Check both outcomes](../../../assets/illustrations/c-workshop/score-series/record-06-result.svg) on @image1. Read both fields after each call, then show the final status.*

**Sammy** “That’s exactly the problem. So look at the local record we’ve called candidate. We put the proposed values there. If either check fails, we return before we touch the saved record.”

**Sara** “And if both checks succeed, that one assignment copies the two fields together. So on the second attempt, when we use 73, I should see two and 73.”

**Sammy** “Yes. Now read both results. The first call left us with one and 72. The second gave us two and 73. Those are the two things our program checks before it reports that the exercise worked.”

[Follow the written steps](../../../start/computer-to-c/records/06-commit.md) · [Previous episode](125-caption-edges.md) · [Next episode](127-first-line-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the old caption get a new number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the old caption get a new number?

**Episode 126** · Target 2:24 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Construct a candidate record before changing the destination.

## 0:00–0:28 · The wrong photograph

*@image3 points to a proof on the desk. @image2 turns the page around.*

**Islam.** Sammy, the caption says Bay two, but this is a photograph of the entrance. I haven’t touched that caption.

**Sammy.** What did you change just before this happened?

**Islam.** I tried to put picture twelve on the page. It complained about the title, so I went back.

**Sammy.** Did the number go back as well?

## 0:28–1:14 · Retrace the edit

**Screen shot · Office display**

Load [commit-old.png](../../../assets/illustrations/office-video/commit-old.png) as @image1.

![The new number fits but East entrance exceeds the title limit.](../../../assets/illustrations/office-video/commit-old.png)

*Bring up @image1. @image2 covers the proposed title with a sheet of paper.*

**Islam.** Ah, it’s still twelve.

**Sammy.** Well, let’s go through what we did. We read the number. Twelve was fine, so we put it straight into the picture on display. Now let’s see that title.

**Islam.** East entrance. I’ve got thirteen characters there, including the space.

**Sammy.** And how many have we allowed?

**Islam.** Eleven. So the program left the old title where it was.

**Sammy.** Exactly. Every field on its own looks reasonable. Put them together and we’ve described a picture you never gave me.

## 1:14–1:57 · Give the proposed record its own space

**Screen shot · Full-screen insert**

Load [commit-one.png](../../../assets/illustrations/office-video/commit-one.png) as @image1.

![The old picture stays intact after rejection and a valid picture replaces it on the second call.](../../../assets/illustrations/office-video/commit-one.png)

*Replace @image1 with the two results. @image3 follows the first line.*

**Sammy.** Here’s what I’d like you to do. Keep the picture on display as it is. Put the proposed number and title together somewhere else. We’ll call that picture next.

**Islam.** And if I can’t fit the title?

**Sammy.** Come straight back and tell me. We haven’t changed anything on the screen. Read me the first result.

**Islam.** Check title. Five, Bay two. That’s what I had before.

**Sammy.** Now try the photograph of the south gate instead.

**Islam.** Twelve, South gate. Both fields changed together.

## 1:57–2:24 · Proof the page

*@image2 hands the original proof to @image3.*

**Sammy.** If I’d asked you to test this by looking for the words Check title, would you have spotted our mistake?

**Islam.** No. I got that message both times.

**Sammy.** So what else are we going to check?

**Islam.** The picture I’m left with. Both the number and the title.

**Sammy.** Good. Let’s check those together.

[Work through the example](../../../start/computer-to-c/records/06-commit.md) · [Previous episode](125-caption-edges.md) · [Next episode](127-first-line-back.md) · [Opening series](index.md)

-->
