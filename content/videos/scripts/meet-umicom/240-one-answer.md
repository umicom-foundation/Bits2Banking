<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/240-one-answer.md

PURPOSE:
Stage the office conversation “Which photograph will the library give us?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which photograph will the library give us?

**Episode 240** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use bsearch to answer an existence question without assuming which equal entry it returns.

## 0:00–0:38 · Two calls

*Sammy (@image2) hands Adam (@image4) a note while the telephone rings again at reception.*

**Sammy.** Someone’s just asked me whether we’ve got a photograph of a lift in the guide. Can you help me answer that?

**Adam.** Yes. I’m looking at one now.

**Sammy.** Thank you. Now the person on this call wants the page number of every lift in the building that we’ve photographed.

**Adam.** Give me a minute. I’ll have to find the rest.

**Sammy.** Exactly. The first call was a much smaller job.

## 0:38–1:24 · Cover a photograph

**Screen shot · Office display**

Load [album-one-answer-desk.png](../../../assets/illustrations/office-video/album-one-answer-desk.png) as @image1.

![One matching page answers the first question but leaves the second open.](../../../assets/illustrations/office-video/album-one-answer-desk.png)

*Show @image1 on the office monitor. Cover one page and ask which call can still be answered.*

*Adam (@image4) covers page two with the note. Sammy (@image2) points to the other lift.*

**Sammy.** Would the picture on page four have been enough to answer the first caller?

**Adam.** Yes. Either of them would do.

**Sammy.** C has a function called bsearch that’s useful for a question like that. We give it a list that’s already sorted. We also give it the word we want and a function to compare that word with a title.

**Adam.** Is that why you kept the index after we’d finished printing the guide?

**Sammy.** It’s handy when people keep calling with questions.

## 1:24–2:02 · Two possible answers

**Screen shot · Full-screen insert**

Load [album-one-answer-result.png](../../../assets/illustrations/office-video/album-one-answer-result.png) as @image1.

![Two separate possible results show a page 2 match or a page 4 match.](../../../assets/illustrations/office-video/album-one-answer-result.png)

*Cut to @image1 full screen. Show one result at a time. These are alternatives.*

*Sammy (@image2) turns the screen towards Adam (@image4). Adam (@image4) lifts the note from page two.*

**Adam.** I’ve got page four here. What if someone following along at home gets page two?

**Sammy.** I’d be happy with either. Both pages have the title we asked for. The function doesn’t promise us the first one.

**Adam.** And if it can’t find the word at all?

**Sammy.** It gives us a null pointer. We check that before trying to read a page number.

## 2:02–2:16 · Another request

*Adam (@image4) takes a pencil and marks the first Lift.*

**Adam.** Now let’s get back to that second caller. Where do we start?

**Sammy.** Right where you’ve put your pencil.

[Work through the example](../../../start/computer-to-c/growing/44-one-answer.md) · [Previous episode](239-caption-groups.md) · [Next episode](241-left-edge.md) · [Opening series](index.md)
