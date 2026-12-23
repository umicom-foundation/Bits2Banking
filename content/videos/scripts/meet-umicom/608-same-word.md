<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/608-same-word.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 608 · Can the string end with separators?

[Step 4 · Compare complete words in a string](../../../start/visitor-words-c/04-same-word.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can the string end with separators?”

**Sammy** “Skipping separators can take the pointer straight to the terminator.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        s += strspn(s, separators);
        if (!*s) break;
        size_t n = strcspn(s, separators);
~~~

**Islam** “Haven’t we already checked for the end of the string?”

**Sammy** “That first check came before the skip. If every remaining character is a separator, the skip takes us all the way to the terminator. Check again before measuring a word.”

## 1:00–1:40 · Work through the example

**Sammy** “Try an input containing only a comma and spaces.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Islam** “The break prevents an empty word comparison.”

*Next question on @image1 · How long is the next word?*

*Leave the [written exercise](../../../start/visitor-words-c/04-same-word.md) on screen.*

[Work through the example](../../../start/visitor-words-c/04-same-word.md) · [Previous episode](607-each-word.md) · [Next episode](609-case-choice.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the first three letters match, why keep looking?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the first three letters match, why keep looking?

**Episode 608** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Require both the word length and its bytes to match before accepting a complete word.

## 0:00–0:36 · Another short list

*Islam (@image3) reads three practice names from a card. Sammy (@image2) has covered the screen.*

**Islam.** Alina, Ami, Ali. Sammy, which one do you want?

**Sammy.** The whole word Ali, please. If I only look at the first three letters of the first word, what am I going to find?

**Islam.** Ali. But you're going to leave two letters behind.

**Sammy.** Exactly. We already know how to measure a word. We might as well make use of that.

## 0:36–1:22 · Give each word a turn

*Zoom to @image1. Islam points to Alina. Move to Ami only after she has counted the letters.*

![Alina is too long. Ami has the right length but different bytes. Ali passes both checks.](../../../assets/illustrations/visitor-words/same-word-start.png)

**Sammy.** We want three letters. Alina's got five. Do I need to compare any of them?

**Islam.** No. Move straight on to the next one.

**Sammy.** Now I've got Ami. Three letters. Have I found what I'm looking for?

**Islam.** You need to read them first. The middle one's an m.

**Sammy.** Good. So being the right length lets us go ahead with the comparison. That's all. Now let's try the last one.

**Islam.** Three letters again and this time they're all right.

## 1:22–1:48 · Follow the offsets

*Show @image1. Sammy points at the different explanations on the first two lines.*

![The words at 0 and 6 fail for different reasons. The word at 10 matches.](../../../assets/illustrations/visitor-words/same-word-result.png)

**Sammy.** See how we skipped the first one for one reason and the second for another? The number beside each message tells us where that word started.

**Islam.** And you managed to reach the last word even though Alina also starts with Ali.

## 1:48–2:08 · Change one letter

*Islam writes a small a in place of the capital A on the question card.*

**Islam.** How about this?

**Sammy.** Today we've compared the bytes exactly as they are. Try that change and see how it affects your last result. Then we'll let you choose.

[Work through the example](../../../start/visitor-words-c/04-same-word.md) · [Previous episode](607-each-word.md) · [Next episode](609-case-choice.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Mark the comma and space in hello, world. Count the letters between the start and the first mark. Start again after the second mark.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/04-same-word.md) on screen.*

**Sammy** “Here’s a question for the next step. How long is the next word?”
-->
