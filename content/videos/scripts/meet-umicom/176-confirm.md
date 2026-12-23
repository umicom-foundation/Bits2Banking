<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/176-confirm.md

PURPOSE:
Show how to compare the complete decision word with confirm-word.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Would the letter A be enough to accept the change?

**Episode 176** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the comparison

*Adam and Sammy look at `confirm-word.c` on the office monitor.*

**Adam** “Sammy, if there's only Apply and Cancel, why have I got to type the whole word? Can't I just type A and press Enter?”

**Sammy** “We could design it that way. But before we do, tell me what we'd do if somebody typed an A followed by a few more letters we weren't expecting.”

## 0:25–1:15 · Look beyond the first letter

*Show [Look beyond the first letter](../../../assets/illustrations/c-workshop/score-series/edit-12-trace.svg) on @image1. Highlight the end marker after the single A.*

**Adam** “If we only looked at the first letter, we'd go ahead and change the score. I suppose I might still be typing something else.”

**Sammy** “Exactly. So let's agree on the two answers for this exercise. Here they are on the screen. I'm going to compare your complete answer with the first one. Type just the A.”

**Adam** “Done. There's my A and I've pressed Enter. Where does it stop matching? I thought both of them began with the same letter.”

## 1:15–2:20 · Try the shorter answer

*Show [Try the shorter answer](../../../assets/illustrations/c-workshop/score-series/edit-12-result.svg) on @image1. Try A first, then enter the full word on a new run.*

**Sammy** “They do. Now compare the very next character. The word on the right has a P. Your string has already ended. Watch what happens when we try that in the program.”

**Adam** “Decision not recognised. Let me run it again and type the whole word. Now the score's 33. Why does the comparison say equals zero?”

**Sammy** “That zero means the two strings match. Try Cancel in capitals as well. This time it should recognise the answer and leave the score at 72.”

[Follow the written steps](../../../start/computer-to-c/editing/12-confirm.md) · [Previous episode](175-typing.md) · [Next episode](177-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a word beginning with a mean Apply?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a word beginning with a mean Apply?

**Episode 176** · Target 2:34 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept a complete instruction and handle an uncertain answer without applying it.

## 0:00–0:35 · A quick answer

*Adam (@image4) rests a finger on the A key. Sammy (@image2) watches the terminal.*

**Adam.** Sammy, why have I got to type the whole word? I could just type a for apply.

**Sammy.** You could. But let me ask you something. Sara, if I ask whether you want me to change that caption, what might you say?

**Sara.** Ask me tomorrow.

**Adam.** Ah. That starts with an a too.

**Sammy.** Exactly. We need to agree on what counts as an answer.

## 0:35–1:22 · Keep the question open

**Screen shot · Office display**

Load [caption-confirm-desk.png](../../../assets/illustrations/office-video/caption-confirm-desk.png) as @image1.

![Typing a repeats the question and leaves the current caption unchanged.](../../../assets/illustrations/office-video/caption-confirm-desk.png)

*Show @image1 on the office monitor. Hold on the letter a while Sammy waits.*

*Sammy (@image2) gestures towards the prompt. Adam (@image4) types one letter and presses Enter.*

**Sammy.** Have a go with your a. What happened?

**Adam.** It’s asked me the same thing again.

**Sammy.** Have a look at the program. Can you see where it goes round and comes back to that question?

**Adam.** Yes. There’s a loop. How do I get out of it?

**Sammy.** Tell it to apply the change or cancel it. Either answer takes you down to the last line.

**Sara.** And what happens if he’s halfway through and the input stops altogether?

**Sammy.** Then we leave the old title alone.

## 1:22–2:12 · Try two words

**Screen shot · Full-screen insert**

Load [caption-confirm-result.png](../../../assets/illustrations/office-video/caption-confirm-result.png) as @image1.

![Apply succeeds on its own. Apply later leaves the choice open until cancel.](../../../assets/illustrations/office-video/caption-confirm-result.png)

*Cut to @image1 full screen. Point to the word later before moving to the final title.*

*Sara (@image5) asks for the keyboard and enters a longer reply.*

**Sara.** I’ve typed apply later. Will it accept that?

**Adam.** No. The first word’s right, but you’ve got more on the end.

**Sammy.** Let’s have a look.

**Sara.** There’s the question again. I’ll cancel it.

**Sammy.** Read the current caption to me.

**Sara.** Door A. So even though I wrote apply in my answer, it didn’t change it.

**Adam.** What if I type APPLY in capital letters?

**Sammy.** Try it. We’re comparing the actual letters, including the capitals. For this version we’ve printed the spelling we accept in the question.

**Adam.** Right. Lower case it is.

## 2:12–2:34 · Put the parts together

*Adam (@image4) puts the printed title exercise beside the decision exercise.*

**Adam.** Could we get the title from the keyboard as well and do both things in one go?

**Sammy.** Yes. And this time we’ll open the actual list and let you choose which photograph to work on.

[Work through the example](../../../start/computer-to-c/editing/12-confirm.md) · [Previous episode](175-typing.md) · [Next episode](177-desk.md) · [Opening series](index.md)

-->
