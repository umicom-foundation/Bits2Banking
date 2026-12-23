<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/609-case-choice.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 609 · How long is the next word?

[Step 5 · Compare complete words in a string](../../../start/visitor-words-c/05-case-choice.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how long is the next word?”

**Sammy** “The scan counts bytes until a separator or the terminator.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (!*s) break;
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
~~~

**Adam** “Do we need a space after the last word to measure it?”

**Sammy** “The count stops at a separator or at the end of the string. Start at w and count every character up to the zero. No extra separator is needed.”

## 1:00–1:40 · Work through the example

**Sammy** “Work out both lengths.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Adam** “Both words have length 5.”

*Next question on @image1 · Is a prefix a complete word?*

*Leave the [written exercise](../../../start/visitor-words-c/05-case-choice.md) on screen.*

[Work through the example](../../../start/visitor-words-c/05-case-choice.md) · [Previous episode](608-same-word.md) · [Next episode](610-check-word.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should I have to use the Shift key to look up a visitor?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should I have to use the Shift key to look up a visitor?

**Episode 609** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a named choice to the word search and use the returned position only on success.

## 0:00–0:34 · Two people want different things

*Sammy (@image2) rolls his chair between Islam (@image3) and Sara (@image5). Both have the same practice name on screen.*

**Islam.** Sammy, can we please make the search work when I type everything in small letters?

**Sara.** Hang on. I'm checking the spelling for the badges. I actually want to know whether I used a capital there.

**Sammy.** Well, I'm glad you both asked at the same time. You've given me two perfectly good reasons to keep both choices.

## 0:34–1:26 · Name the choices

*Zoom to @image1. Sara points to the left column. Islam follows the right column.*

![With the same capitalisation required, ali differs from Ali. Ignoring letter case finds the second word.](../../../assets/illustrations/visitor-words/case-choice-start.png)

**Sammy.** Sara, you can have the one called same case. If the letters differ in the way you've written them, the comparison will tell you.

**Sara.** Good. So a little a and a capital A are different for me.

**Sammy.** Exactly. Islam, we'll use the other choice for your search. We'll compare the letters without worrying about capitals.

**Islam.** But I still want the word Ali on its own. I don't want Alina coming up.

**Sammy.** You'll still have that. We measure the word before we even get to the choice you two have made.

## 1:26–1:47 · What does six mean?

*Switch @image1 to the result. Islam points to the number six.*

![The first comparison fails. The second reports byte 6 and the original badge says Alina Ali.](../../../assets/illustrations/visitor-words/case-choice-result.png)

**Islam.** There's mine. It starts six places along.

**Sara.** And when you print the name, I can still see the capital letters.

**Sammy.** Yes. The original stays the same whichever choice you make.

## 1:47–2:07 · A result at zero

*Sara covers the second word.*

**Sara.** So if I look for Alina exactly as it's written, the number will be zero?

**Sammy.** Correct. That's a perfectly good position. We ask separately whether the search succeeded.

[Work through the example](../../../start/visitor-words-c/05-case-choice.md) · [Previous episode](608-same-word.md) · [Next episode](610-check-word.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Both words have five letters. Only the second equals world.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/05-case-choice.md) on screen.*

**Sammy** “Here’s a question for the next step. Is a prefix a complete word?”
-->
