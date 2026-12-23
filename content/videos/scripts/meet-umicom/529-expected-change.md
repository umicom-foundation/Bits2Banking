<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/529-expected-change.md

PURPOSE:
Demonstrate the lesson with check-outline-case.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why should a test pass when the titles differ?

**Episode 529** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose one change

*Sara and Sammy look at `check-outline-case.c` on the office monitor.*

**Sara** “Sammy, I was expecting this test to fail. I've deliberately changed a letter and now the screen says pass.”

**Sammy** “Good. Leave that letter as it is. We're testing the comparison function. What did you ask that function to do when we gave it two different titles?”

## 0:25–1:15 · Separate the two questions

*Show [Separate the two questions](../../../assets/illustrations/c-workshop/score-series/reader-check-01-trace.svg) on @image1. Circle the two letters and pause before showing the verdict.*

**Sara** “Find the first place they differ. If it gave me zero, it would be telling me they were the same.”

**Sammy** “Exactly. Read the next line. We ask whether the column is different from zero. If it is, the variable called found becomes one. That's precisely the outcome we wrote down before we tried the function.”

**Sara** “So the first line is about the text. The next one tells me whether the program noticed my change. Why does the command below them give me zero?”

## 1:15–2:20 · Check the decision

*Show [Check the decision](../../../assets/illustrations/c-workshop/score-series/reader-check-01-result.svg) on @image1. Read the comparison result separately from the exit status.*

**Sammy** “That last value is the exit status of the test. The exclamation mark reverses the answer in found. We return zero when the test succeeds. Now try something for me. Put the lower-case l back in the second title but leave our expectation alone.”

**Sara** “The titles will agree. The comparison should return zero. Our test is still expecting a difference, so now it should fail.”

**Sammy** “Run it. That's a useful check on the test itself. Put the capital letter back afterwards. Next we'll see why just finding any difference isn't quite enough.”

[Follow the written steps](../../../start/computer-to-c/line-tests/01-expected-change.md) · [Previous episode](528-review-lines.md) · [Next episode](530-check-the-column.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can a difference be a pass?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can a difference be a pass?

**Episode 529** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write down the expected answer before calling the comparison function.

## 0:00–0:33 · A word in the margin

*Adam (@image4) hands Sammy (@image2) a marked proof. There is a tick beside the word Left.*

**Adam.** Sammy, did you mean to put a tick there? The lift is straight ahead. If you go left you’ll end up in the kitchen.

**Sammy.** I did. But I wouldn’t let you put that sign up. I changed the word myself this morning.

**Adam.** And now you’re giving yourself a tick?

**Sammy.** Let me show you whose work I’m checking.

## 0:33–1:14 · Two questions

**Screen shot · Office display**

Load [checks-expected-change-desk.png](../../../assets/illustrations/office-video/checks-expected-change-desk.png) as @image1.

![Lift has been changed deliberately to Left.](../../../assets/illustrations/office-video/checks-expected-change-desk.png)

*Show @image1 on the office monitor. Cover the prediction while Adam reads both signs.*

*Sammy (@image2) covers the bottom half of the monitor with a sheet of paper. Adam (@image4) reads the captions aloud.*

**Sammy.** I’m going to give these two lines to the program. What would you like it to tell you?

**Adam.** That somebody’s changed the text.

**Sammy.** Write that down for me before we run it. You can use the back of the proof.

**Adam.** All right. Text differs.

**Sammy.** Can I borrow that pen? I’ll put a box under your answer.

**Adam.** What’s the box for?

**Sammy.** That’s where we’ll put what the program actually tells us.

## 1:14–1:50 · The tick

**Screen shot · Full-screen insert**

Load [checks-expected-change-result.png](../../../assets/illustrations/office-video/checks-expected-change-result.png) as @image1.

![The comparison reports a difference and the test passes.](../../../assets/illustrations/office-video/checks-expected-change-result.png)

*Cut to @image1 full screen. Uncover PASS only after Adam reads the first reply.*

*Sammy (@image2) uncovers the first reply. Adam (@image4) holds his written answer beside it.*

**Sammy.** Read the answer on the screen.

**Adam.** Text differs. Exactly what I wrote. Hang on, I know what the tick’s for now. It found your mistake.

**Sammy.** Yes. You’ve just checked a program that checks our work. What if it had told us those signs were the same?

**Adam.** Then it would have missed the mistake. I’d cross the tick out.

## 1:50–2:08 · Try to make it fail

*Adam (@image4) corrects the second word while Sammy (@image2) keeps the prediction in sight.*

**Sammy.** Leave your answer on the desk. What should happen now?

**Adam.** The signs are right, but my answer is wrong. I want to see it fail this time.

[Work through the example](../../../start/computer-to-c/line-tests/01-expected-change.md) · [Previous episode](528-review-lines.md) · [Next episode](530-check-the-column.md) · [Opening series](index.md)

-->
