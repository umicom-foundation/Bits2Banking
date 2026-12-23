<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/399-same-photo-trap.md

PURPOSE:
Demonstrate the lesson with both-on-one-line.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Could two lines accidentally give one answer?

**Episode 399** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict four results

*Adam and Sammy look at `both-on-one-line.c` on the office monitor.*

**Adam** “We've fixed the word boundaries. How can we check that finding one word in the first message doesn't help the next message pass?”

**Sammy** “Draw one column for the prompt and one for the result. Check three average, numbers three, age is and is average. Both complete words must occur in a single message. Their order can change.”

## 0:25–1:15 · Keep the flags local

*Show [Keep the flags local](../../../assets/illustrations/c-workshop/score-series/prompt-words-07-trace.svg) on @image1. Circle three and average on different lines.*

**Adam** “The first request should fail twice. The second should match the prompt even though the words are the other way round.”

**Sammy** “Every call to contains_both starts with two zero flags. It reads a complete word, compares it with both requested words and remembers successful comparisons. At the end both flags must be set in this call.”

**Adam** “Those last two searches both contain is. How does changing the other word affect the result?”

## 1:15–2:20 · Read prompt then result

*Show [Read prompt then result](../../../assets/illustrations/c-workshop/score-series/prompt-words-07-result.svg) on @image1. Compare the last two rows one word at a time.*

**Sammy** “Point to the letters a, g and e in the result. Now move left until you reach the beginning of that word. What spelling does the scanner give us?”

**Adam** “It gives us average. That's why age fails and is average works.”

**Sammy** “Try three Enter. The first column should be one and the second zero. If age is succeeds, check whether you compared whole words or matched the last three letters of average.”

[Follow the written steps](../../../start/computer-to-c/two-words/07-same-photo-trap.md) · [Previous episode](398-first-word-box.md) · [Next episode](400-find-the-sign.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is the same photograph enough?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is the same photograph enough?

**Episode 399** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show why matching photo numbers can give the wrong answer for a bookmark search.

## 0:00–0:37 · Two notes on one print

*Islam (@image3) peels two removable notes from a photograph and lays them beside Sammy (@image2)’s keyboard.*

**Islam.** Hey Sammy, I know why we’ve been going round in circles. We’ve both put a name on the same picture.

**Sammy.** What did you call it?

**Islam.** East door. Somebody else called it new sign. It’s got the door and the sign in the picture, so I can see why.

**Sammy.** If I asked you which picture you both marked, what would you tell me?

**Islam.** Number eight. That’s easy.

## 0:37–1:05 · Hide the numbers

**Screen shot · Office display**

Load [pair-same-photo-trap-desk.png](../../../assets/illustrations/office-video/pair-same-photo-trap-desk.png) as @image1.

![No single note on picture 8 contains both words.](../../../assets/illustrations/office-video/pair-same-photo-trap-desk.png)

*Show @image1 on the office monitor. Cover the photo numbers with an envelope.*

*Sammy (@image2) covers the right half of the sheet with an envelope.*

**Sammy.** Now could you pass me the note with the words east and sign written on it?

**Islam.** I’d have to give you both of them.

**Sammy.** I only want one note.

**Islam.** Well, then I can’t. Hang on, there’s another print underneath. This one says sign east.

## 1:05–1:53 · Two sensible answers

**Screen shot · Full-screen insert**

Load [pair-same-photo-trap-result.png](../../../assets/illustrations/office-video/pair-same-photo-trap-result.png) as @image1.

![Picture 55 has both words on one bookmark.](../../../assets/illustrations/office-video/pair-same-photo-trap-result.png)

*Cut to @image1 full screen. Point to the whole name, then reveal the number.*

*Islam (@image3) turns the second print over.*

**Islam.** Fifty five. Now if you’d just asked me for the number I’d have said eight without thinking.

**Sammy.** And you’d have been right the first time. We were looking for a picture that you’d both marked. What did I ask you for the second time?

**Islam.** A single name with those two words in it.

**Sammy.** Good. Which part of the card would you compare in the program?

**Islam.** The writing on the front. I can put the picture numbers away until we’ve found the name.

## 1:53–2:09 · An envelope for each

*Sammy (@image2) passes Islam (@image3) a pen.*

**Islam.** I’ll write the question on the envelope this time.

**Sammy.** Please do. I don’t fancy having this conversation again when we get downstairs.

[Work through the example](../../../start/computer-to-c/two-words/07-same-photo-trap.md) · [Previous episode](398-first-word-box.md) · [Next episode](400-find-the-sign.md) · [Opening series](index.md)

-->
