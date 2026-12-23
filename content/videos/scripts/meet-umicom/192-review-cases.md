<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/192-review-cases.md

PURPOSE:
Show how to check every pattern of agreement with action-cases.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do four decisions need five test cases?

**Episode 192** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write the expected choice first

*Islam and Sammy look at `action-cases.c` on the office monitor.*

**Islam** “Sammy, you've given me four possible answers and five examples to check. Have we got the same example in here twice?”

**Sammy** “Look at the first two lines. Cover up the last column for a moment. What's different about the three numbers on the first line?”

## 0:25–1:15 · Separate two ways to agree

*Show [Separate two ways to agree](../../../assets/illustrations/c-workshop/score-series/edit-30-trace.svg) on @image1. Compare only the first two rows, then count the other patterns.*

**Islam** “They're all 72. On the second line we started with 72, but the other two are both 33. Ah, the answer's the same even though the numbers are different.”

**Sammy** “Exactly. If I accidentally wrote a function that only recognised agreement when all three numbers were identical, which of those two checks would catch it?”

**Islam** “The second one. The first would still work. I can see why we'd want both. How do we know the program's actually checking the answers we've written down?”

## 1:15–2:20 · Read a deliberate failure

*Show [Read a deliberate failure](../../../assets/illustrations/c-workshop/score-series/edit-30-result.svg) on @image1. Show which expected value changed and restore it afterwards.*

**Sammy** “Let's give it one answer we know is wrong. Go to the last example. Leave the three scores alone. Just change the expected decision from Check to Take. Now build it again.”

**Islam** “There it is. Check case five. One failure. So the program has compared what we asked for with what the function actually returned.”

**Sammy** “Good. Put the correct answer back and run it once more. When somebody asks you why there are five lines, show them the two ways those later scores can agree.”

[Follow the written steps](../../../start/computer-to-c/editing/30-review-cases.md) · [Previous episode](191-resolution.md) · [Next episode](193-final-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we know we haven’t missed a case?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we know we haven’t missed a case?

**Episode 192** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Exercise all six review outcomes with a table of expected replies.

## 0:00–0:29 · A small favour

*Sammy (@image2) places a stack of six cards on Adam (@image4)’s desk.*

**Sammy.** Adam, could you check these six things for me?

**Adam.** Again? I did those yesterday.

**Sammy.** I know. I’ve been working on the program since then.

**Adam.** Well, if you keep doing that every day I’m going to write a program to do the checking.

**Sammy.** That’s exactly what I was hoping you’d say.

## 0:29–1:22 · Write the answer first

**Screen shot · Office display**

Load [caption-review-cases-desk.png](../../../assets/illustrations/office-video/caption-review-cases-desk.png) as @image1.

![Two otherwise identical requests use different editions and lead to different replies.](../../../assets/illustrations/office-video/caption-review-cases-desk.png)

*Show @image1 on the office monitor. Keep the fourth and fifth lines together and underline the file choice.*

*Adam (@image4) turns over the first card and writes the expected reply.*

**Sammy.** Before you let the program near it, what do you think it ought to say?

**Adam.** Five, Bay two. That was the original name. So there’s nothing to do.

**Sammy.** Good. Now have a look at the fourth and fifth cards.

**Adam.** You’ve given me the same question twice. Twelve, West door.

**Sammy.** Turn them over. Which list did I ask you to use?

**Adam.** Oh, the fifth one uses the shorter list. Twelve isn’t even in that one.

**Sammy.** Exactly. Keep the name of the list with the request. Otherwise you can’t explain why you’re expecting a different answer.

## 1:22–2:13 · Catch a deliberate mistake

**Screen shot · Full-screen insert**

Load [caption-review-cases-result.png](../../../assets/illustrations/office-video/caption-review-cases-result.png) as @image1.

![The program identifies the third case when an expectation is deliberately wrong.](../../../assets/illustrations/office-video/caption-review-cases-result.png)

*Cut to @image1 full screen. Highlight the third row before showing the total.*

*Sammy (@image2) asks Adam (@image4) to give the checker one incorrect expectation.*

**Adam.** It says six cases and no differences.

**Sammy.** Let’s see if it’s really checking. Change the answer you expect on the third card. Leave the program that decides it alone.

**Adam.** I’ll say it’s already done. There we are. Case three. It says it’s ready and I expected already done.

**Sammy.** Good. You’ve seen where it tells you which question went wrong as well as how many.

**Adam.** And it’s given me the two answers side by side. I can see what I thought would happen and what the program actually decided.

## 2:13–2:36 · Restore the answer

*Adam (@image4) checks the third card against the photograph.*

**Adam.** I’ll put the right answer back. Do these six prove the whole editor works?

**Sammy.** They tell you about those six decisions. We haven’t asked them to write a file or check the cover. That’s our next job.

[Work through the example](../../../start/computer-to-c/editing/30-review-cases.md) · [Previous episode](191-resolution.md) · [Next episode](193-final-proof.md) · [Opening series](index.md)

-->
