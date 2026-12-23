<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/575-badge-fields.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 575 · What do the inner braces mean?

[Step 3 · Store scores in an array of structures](../../../start/visitor-rows-c/03-badge-fields.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what do the inner braces mean?”

**Sammy** “Each inner pair initialises one structure in field order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
~~~

**Sara** “How do I know where one record ends?”

**Sammy** “Follow one opening brace to its matching closing brace. Inside you’ll find a number and a score. The outer pair of braces encloses the whole list of records.”

## 1:00–1:40 · Work through the example

**Sammy** “Sketch the three pairs before the assignment.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Sara** “The last pair is 3 and 33.”

*Next question on @image1 · How do we count records?*

*Leave the [written exercise](../../../start/visitor-rows-c/03-badge-fields.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/03-badge-fields.md) · [Previous episode](574-separate-names.md) · [Next episode](576-replace-request.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose two copies are these?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose two copies are these?

**Episode 575** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Group a name and a checked copy count in a structure and read its members with a dot.

## 0:00–0:36 · Two separate lists

*Sammy (@image2) has a list of names. Adam (@image4) is holding a separate note with the quantities. Sara (@image5) steps up to the desk.*

**Sara.** Sammy, can I have two copies? One for my jacket and one for my folder.

**Sammy.** Of course you can. Adam, put two down against Sara's name please.

**Adam.** Which line is Sara on? You've moved the list round since you gave it to me.

**Sammy.** Exactly the problem I wanted to show you. Give me the two sheets for a minute.

## 0:36–1:22 · Keep the details on one card

*Show @image1. Sammy points from the typed digits to the number on the right.*

![The request holds the text Sara Ali and the number 2. A separate input line holds the two typed digits 02.](../../../assets/illustrations/visitor-rows/badge-fields-start.png)

**Sammy.** Let's put everything that belongs to Sara's request on one card. Her name goes here. The number of copies goes just underneath.

**Adam.** Do we have something like that in C?

**Sammy.** We do. It's called a structure. Look for the word struct. We've called ours Request. It tells us what details each request will hold.

**Sara.** So what's badge dot name?

**Sammy.** That's how I ask for the name on this particular card. For the quantity I use badge dot copies.

## 1:22–1:49 · Two characters, one number

*Zoom to @image1. Sara points at 02 and then the printed 2.*

![The digits 02 are shown as 2 in the summary beside Sara Ali.](../../../assets/illustrations/visitor-rows/badge-fields-result.png)

**Sara.** I put a zero in front of the two. Where's it gone?

**Sammy.** We checked what you typed and turned those two digits into a number. How many badges should I give you?

**Sara.** Two.

**Sammy.** There you are. That's the number we keep.

## 1:49–2:08 · Catch a wrong key

*Adam hands both sheets back together.*

**Adam.** What if I put an extra letter after the two?

**Sammy.** Try that. Then we'll see how to correct a request when somebody already has a badge.

[Work through the example](../../../start/visitor-rows-c/03-badge-fields.md) · [Previous episode](574-separate-names.md) · [Next episode](576-replace-request.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that you saved the row before changing its value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/03-badge-fields.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we count records?”
-->
