<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/601-case-copy.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 601 · How is the position calculated?

[Step 5 · Find a substring in C](../../../start/visitor-search-c/05-case-copy.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how is the position calculated?”

**Sammy** “Both pointers refer to the same character array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
~~~

**Adam** “Should I count the first character as one?”

**Sammy** “Think of the subtraction as counting moves. At the first character you’ve made zero moves. The two pointers must refer into the same array for this calculation.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the steps from h to the second o.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Adam** “The difference is 8.”

*Next question on @image1 · Why does the rest of the word appear?*

*Leave the [written exercise](../../../start/visitor-search-c/05-case-copy.md) on screen.*

[Work through the example](../../../start/visitor-search-c/05-case-copy.md) · [Previous episode](600-mark-name.md) · [Next episode](602-last-start.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I search in small letters and keep the capital on my badge?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I search in small letters and keep the capital on my badge?

**Episode 601** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare lower-case copies of two short strings while keeping the original name for display.

## 0:00–0:39 · A small change at the keyboard

*Islam (@image3) types at her terminal. Sammy (@image2) leans over to read the name.*

**Islam.** Hey Sammy, yesterday I had to remember the whole name. Now I only need three letters, but apparently I still have to remember where I used a capital.

**Sammy.** You typed a little a, did you?

**Islam.** Yes. I don't want to go through the list changing everybody's names just so I can look them up.

**Sammy.** Neither do I. Give me two pieces of paper for a minute.

## 0:39–1:21 · Make a working copy

*Show @image1. Keep the two original spellings visible on the left.*

![The badge is Islam Ali. The comparison uses islam ali and ali.](../../../assets/illustrations/visitor-search/case-copy-start.png)

**Sammy.** On this one I'll write the name exactly as it appears on the badge. Now write what you typed underneath it.

**Islam.** I've even put a capital L in the middle this time.

**Sammy.** Good. Over here let's make a copy of each one using small letters. Which copies are we going to compare?

**Islam.** The two on the right. And when you find me, use the one on the left for my badge.

## 1:21–1:55 · Check what comes back

*Zoom to @image1. Islam follows the lower-case comparison and then points to both capitals in the reply.*

![The comparison uses islam ali and ali. The badge still displays Islam Ali.](../../../assets/illustrations/visitor-search/case-copy-result.png)

**Sammy.** There we are. Have I changed your name?

**Islam.** No. And I didn't need the Shift key to find it. Would that work with names in every language?

**Sammy.** That's a good question. This little exercise is for the English letters we're using here. Other writing systems need more care than changing one byte at a time.

## 1:55–2:08 · Try the whole name

*Sammy gives Islam the keyboard again.*

**Sammy.** Try typing the whole name in capitals. Keep an eye on how the original comes back.

[Work through the example](../../../start/visitor-search-c/05-case-copy.md) · [Previous episode](600-mark-name.md) · [Next episode](602-last-start.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The remaining text is orld. The two letters we searched for are or.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/05-case-copy.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the rest of the word appear?”
-->
