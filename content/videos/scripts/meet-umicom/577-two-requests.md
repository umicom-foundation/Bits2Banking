<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/577-two-requests.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 577 · Does a saved structure change later?

[Step 5 · Store scores in an array of structures](../../../start/visitor-rows-c/05-two-requests.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does a saved structure change later?”

**Sammy** “Assignment copies the field values into another object.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
    a[1].value = 72;
~~~

**Adam** “Is saved another name for the second element?”

**Sammy** “An assignment between these structures copies both member values. Follow the next line. It writes into the array. There’s no write to saved, so you can still read the previous value there.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the copy before the edit.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Adam** “The saved value is 73.”

*Next question on @image1 · Which field changes?*

*Leave the [written exercise](../../../start/visitor-rows-c/05-two-requests.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/05-two-requests.md) · [Previous episode](576-replace-request.md) · [Next episode](578-matching-names.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If there are two places, where is number two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If there are two places, where is number two?

**Episode 577** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the capacity before reading into an array and count only complete requests.

## 0:00–0:33 · Number the spaces

*Adam (@image4) draws two boxes on a pad. Sammy (@image2) asks him to label them.*

**Sammy.** Adam, I want enough room for two visitors. Can you number the boxes for me?

**Adam.** One and two. Unless you're going to tell me you're counting from zero again.

**Sammy.** You know me too well. Leave your numbers on the front. That's what the visitors will see. We'll put the numbers C uses underneath.

## 0:33–1:23 · Watch the count

*Bring up @image1. Cover the last panel with a hand until Adam predicts the count.*

![At zero the first place is free. At one the second place is free. At two both places are full.](../../../assets/illustrations/visitor-rows/two-requests-start.png)

**Sammy.** How many requests have we taken so far?

**Adam.** None. Both of the boxes are empty.

**Sammy.** Right. We call that count used. It's zero. Where does Islam's request go?

**Adam.** In the box marked zero. Now we've used one.

**Sammy.** And that tells me the position of the next empty box. Sara can go into box one. How many have we used now?

**Adam.** Two. Wait a minute. We haven't got a box marked two.

**Sammy.** Exactly. That's why I check the count before I ask for another name.

## 1:23–1:47 · Stop at the right moment

*Zoom to @image1. Adam reads the four answers aloud and points at the last digit.*

![The two typed pairs are Islam and 2, followed by Sara and 1.](../../../assets/illustrations/visitor-rows/two-requests-result.png)

**Adam.** Islam, two. Sara, one. Do I have to press Enter again to tell it we're finished?

**Sammy.** Just press Enter to finish that one. Now we have two complete requests, so it can go straight to the summary.

## 1:47–2:10 · An empty second place

*Sammy leaves the two boxes on the pad and gives Adam the keyboard.*

**Sammy.** Let's run it again and give Sara nine copies. That's outside our limit. How many requests should appear?

**Adam.** Just Islam's. I can still see two boxes though.

**Sammy.** Precisely. Room for two, one accepted.

[Work through the example](../../../start/visitor-rows-c/05-two-requests.md) · [Previous episode](576-replace-request.md) · [Next episode](578-matching-names.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “After the edit two scores agree, but the original middle value is still available.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/05-two-requests.md) on screen.*

**Sammy** “Here’s a question for the next step. Which field changes?”
-->
