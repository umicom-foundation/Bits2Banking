<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/607-each-word.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 607 · How do we skip a group of separators?

[Step 3 · Compare complete words in a string](../../../start/visitor-words-c/03-each-word.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we skip a group of separators?”

**Sammy** “The function counts consecutive leading bytes in the set.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    while (*s) {
        s += strspn(s, separators);
        if (!*s) break;
~~~

**Sara** “Do we move past the first letter of world?”

**Sammy** “Start at the comma. The comma and the space both belong to the separator set. The w doesn’t. The function returns two and advancing by two leaves the pointer on w.”

## 1:00–1:40 · Work through the example

**Sammy** “Start at the comma and count the skipped bytes.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Sara** “Two steps reach w.”

*Next question on @image1 · Can the string end with separators?*

*Leave the [written exercise](../../../start/visitor-words-c/03-each-word.md) on screen.*

[Work through the example](../../../start/visitor-words-c/03-each-word.md) · [Previous episode](606-scan-spaces.md) · [Next episode](608-same-word.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens when somebody types two spaces?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens when somebody types two spaces?

**Episode 607** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Advance a position through a string, skipping gaps and measuring each nonempty word.

## 0:00–0:37 · A question about the gap

*Sammy (@image2) has copied Alina Ali onto the whiteboard. Adam (@image4) points to the gap.*

**Adam.** Sammy, you've left a bigger space in the middle than you normally do.

**Sammy.** I have. I've typed two spaces. If I ask you how many words I've written, are you going to say three?

**Adam.** No. There's nothing in between the two spaces.

**Sammy.** Exactly. But I have seen programs treat that little gap as an extra result. Let's see how to avoid it.

## 0:37–1:18 · Where did the pencil get to?

*Zoom to @image1. Adam follows the offsets with a pencil, moving twice across the gap.*

![The first five bytes hold Alina. Two spaces take us to offset 7 before the three letters of Ali.](../../../assets/illustrations/visitor-words/each-word-start.png)

**Sammy.** Start at zero and read the first word for me.

**Adam.** Alina. That's five letters.

**Sammy.** Good. Your pencil should now be on the very first space. Where do you want to get to?

**Adam.** To the capital A in Ali.

**Sammy.** Right. So instead of saying move once, we're going to ask how many spaces and tabs are together here. That's how far we'll move.

**Adam.** Two places. So I'm at seven.

## 1:18–1:50 · One more space

*Show @image1. Pause at the count at the bottom.*

![Alina is at offset zero. Ali is at offset seven. The final count is two.](../../../assets/illustrations/visitor-words/each-word-result.png)

**Sammy.** There's our second word. And I've left one more space at the very end. What happens if we move past that one?

**Adam.** There's nothing left to read.

**Sammy.** That's why I check for the end straight after I've skipped the spaces. There's no point starting another word when I've run out of letters.

## 1:50–2:13 · Put the ruler away

*Sammy hands Adam a second card.*

**Adam.** So we can tell how many words we've got. How do we know which one we wanted?

**Sammy.** Keep that first count handy. The length of a word can save us a lot of work.

[Work through the example](../../../start/visitor-words-c/03-each-word.md) · [Previous episode](606-scan-spaces.md) · [Next episode](608-same-word.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check which characters belong to the separator set before comparing the words.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/03-each-word.md) on screen.*

**Sammy** “Here’s a question for the next step. Can the string end with separators?”
-->
