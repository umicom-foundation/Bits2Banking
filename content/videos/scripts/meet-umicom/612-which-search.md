<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/612-which-search.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 612 · How does the next pass make progress?

[Step 8 · Compare complete words in a string](../../../start/visitor-words-c/08-which-search.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how does the next pass make progress?”

**Sammy** “The pointer advances by the length of a nonempty word.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        }
        s += n;
    }
~~~

**Adam** “Where does the pointer land after the first unsuccessful comparison?”

**Sammy** “Move the length of the first word. You’re on the comma. On the next pass the separator check moves you to the w. No characters in the input were changed.”

## 1:00–1:40 · Work through the example

**Sammy** “Search for hello and then world in separate runs.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Adam** “The first key succeeds immediately. The second requires another pass.”

**Sammy** “Check which characters belong to the separator set before comparing the words.”

*Leave the [written exercise](../../../start/visitor-words-c/08-which-search.md) on screen.*

[Work through the example](../../../start/visitor-words-c/08-which-search.md) · [Previous episode](611-one-word-prompt.md) · [Next episode](613-row-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can the same three letters give me three different answers?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can the same three letters give me three different answers?

**Episode 612** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use three search choices over the same list and keep the original ticket numbers in every result.

## 0:00–0:37 · Three people, one question

*Sammy (@image2) writes Ali on a card. Sara (@image5), Adam (@image4) and Islam (@image3) have the same list of four visitors.*

**Sammy.** I'd like you all to look for these three letters please. Sara, check whether that's the entire name on a badge. Adam, look for it as a word. Islam, anywhere you find those letters together will do.

**Sara.** I haven't got anybody.

**Adam.** I've got two.

**Islam.** And I've got three.

**Sammy.** Excellent. Let's see how you've all managed to give me the right answer.

## 0:37–1:13 · See what each person counted

*Zoom to @image1. Uncover the three columns one at a time.*

![For Ali the exact name gives no results, whole word gives tickets 1 and 4 and partial text gives 1, 3 and 4.](../../../assets/illustrations/visitor-words/which-search-start.png)

**Sara.** Nobody's put just Ali. Every name has something else with it.

**Adam.** I've got Islam Ali and Ali Hassan. Ali's a whole word on both of those.

**Islam.** And I picked up Alina Noor as well. I only needed the first three letters.

**Sammy.** Exactly. Now we've put those three questions in the same program, so you can choose before you start looking.

## 1:13–1:38 · Try the middle question

*Show @image1. Adam reads the original ticket numbers from the screen.*

![A word search for Ali shows ticket 1 for Islam Ali and ticket 4 for Ali Hassan.](../../../assets/illustrations/visitor-words/which-search-result.png)

**Adam.** I typed w, then Ali. I've got ticket one and ticket four.

**Sammy.** Good. If I wanted Alina as well, what would I type?

**Islam.** Choose p for part of a name. You'll get ticket three in the middle.

## 1:38–2:04 · A question about the middle row

*Sara points to the second result on the paper list of three.*

**Sara.** Now if I want to see the second person on that shorter list, do I type two or three?

**Sammy.** That's a very good question. Before we let anybody choose a row, we'd better show them exactly what that number means.

[Work through the example](../../../start/visitor-words-c/08-which-search.md) · [Previous episode](611-one-word-prompt.md) · [Opening series](index.md)

[Next episode · I asked for number two. Why have you given me number three?](613-row-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Both words have five letters. Only the second equals world.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/08-which-search.md) on screen.*
-->
