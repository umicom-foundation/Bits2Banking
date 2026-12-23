<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/597-part-name.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 597 · Which bytes count towards the position?

[Step 1 · Find a substring in C](../../../start/visitor-search-c/01-part-name.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which bytes count towards the position?”

**Sammy** “Find the letters o and r together in hello, world. Read from that o to the end and then read only the matched letters.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const char text[] = "hello, world";
    const char key[] = "or";
~~~

**Islam** “Do I count the comma and space as well?”

**Sammy** “Give the comma position five and the space position six. The next character is w at seven. In this example every displayed character occupies one byte.”

## 1:00–1:40 · Work through the example

**Sammy** “Number the characters from zero.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Islam** “The w has index 7.”

*Next question on @image1 · What makes a substring?*

*Leave the [written exercise](../../../start/visitor-search-c/01-part-name.md) on screen.*

[Work through the example](../../../start/visitor-search-c/01-part-name.md) · [Previous episode](596-visitor-menu.md) · [Next episode](598-empty-search.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I can see Ali on the list. Why can’t the computer find it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I can see Ali on the list. Why can’t the computer find it?

**Episode 597** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a whole name with a short piece of text and explain why the answers differ.

## 0:00–0:35 · The spelling is right

*Islam (@image3) turns her monitor towards Sammy (@image2). She has the visitor list on paper beside her.*

**Islam.** Hey Sammy, could you have a look at this for me? I've typed Ali three times. It keeps saying no match.

**Sammy.** Let me see what you've got on the paper.

**Islam.** There, first line. Islam Ali. Have I spelt it wrong?

**Sammy.** No, you've spelt it perfectly. Could you cover the first word with your hand for a second?

## 0:35–1:26 · Ask two different questions

*Zoom to @image1. Islam covers the word Islam, then lifts her hand.*

![Islam Ali differs from Ali as a complete name but contains those three letters in order.](../../../assets/illustrations/visitor-search/part-name-start.png)

**Sammy.** If I ask you, is the whole name on that badge Ali, what would you say?

**Islam.** Well, no. I've got Islam in front of it as well.

**Sammy.** Exactly. That's the question we asked the computer the other day. Now let's ask it something slightly different. Can you find those three letters together anywhere in that name?

**Islam.** Yes, I can see them at the end.

**Sammy.** In C we can ask that second question with a function called strstr. Give it the name first and the part you're looking for second.

## 1:26–1:50 · Read the two replies

*Switch @image1 to the terminal and point to each answer as Islam reads it.*

![The whole-name answer is no and the contains answer is yes.](../../../assets/illustrations/visitor-search/part-name-result.png)

**Islam.** Whole name, no. Contains, yes. I thought the first program was broken.

**Sammy.** I know. It was doing exactly what we'd asked. We just hadn't given you a way of searching with only part of the name.

## 1:50–2:08 · Leave the field empty

*Islam puts her hand over both words.*

**Islam.** What if I come here and press Enter without typing anything?

**Sammy.** Try making the search text empty. I think the answer might surprise you.

[Work through the example](../../../start/visitor-search-c/01-part-name.md) · [Previous episode](596-visitor-menu.md) · [Next episode](598-empty-search.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Spaces and punctuation occupy positions too.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/01-part-name.md) on screen.*

**Sammy** “Here’s a question for the next step. What makes a substring?”
-->
