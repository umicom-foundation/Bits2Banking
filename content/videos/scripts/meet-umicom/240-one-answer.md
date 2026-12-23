<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/240-one-answer.md

PURPOSE:
Show how to ask bsearch for one matching call with one-call.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will bsearch always give me the first printf?

**Episode 240** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Match the key to a record

*Islam and Sammy look at `one-call.c` on the office monitor.*

**Islam** “Sammy, I asked the library to look for printf and it came back with call three. Is that a mistake? The first one is right there at the top.”

**Sammy** “Let's check what we asked for. Look at compare_name. We pass in the word from the command line. What do we compare it with?”

## 0:25–1:15 · Identify the valid answers

*Show [Identify the valid answers](../../../assets/illustrations/c-workshop/score-series/grow-44-trace.svg) on @image1. Mark both acceptable matches before revealing the example run.*

**Islam** “Just the name in each entry. There's nothing in that comparison about the number. So both of those entries would give us zero.”

**Sammy** “Exactly. The C library function bsearch can return either matching entry. If you got call one on another computer, both results would be valid. What were you hoping to do with the answer?”

**Islam** “I wanted to check the text of the prompt. I'd have to know I've got the first printf before I could use that number.”

## 1:15–2:20 · Read one possible run

*Show [Read one possible run](../../../assets/illustrations/c-workshop/score-series/grow-44-result.svg) on @image1. Mention that another library may select call 1 instead.*

**Sammy** “In that case we need a different search. For now, ask a simpler question. Does the list contain a call to scanf?”

**Islam** “Yes. There's only one, so this time I can check the exact number. It should be two. What happens if I type puts instead?”

**Sammy** “The function returns a null pointer. That's why we check match before trying to read its number. Try those three requests and decide which answers you can predict exactly.”

[Follow the written steps](../../../start/computer-to-c/growing/44-one-answer.md) · [Previous episode](239-caption-groups.md) · [Next episode](241-left-edge.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which photograph will the library give us?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
