<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/742-note-now.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 742 · Does a stand for x?

[Step 2 · Pass values and addresses to a function](../../../start/visitor-recheck-c/02-note-now.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does a stand for x?”

**Sammy** “The parameter a has its own storage. Assigning to it changes that local copy.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void by_value(int a, int b)
{
~~~

**Adam** “When I pass x, isn’t the function working on x itself?”

**Sammy** “The function receives the integer value in a separate parameter. Write the same number in both spaces initially. A later assignment to the parameter changes only its own space.”

## 1:00–1:40 · Work through the example

**Sammy** “Add boxes for a and b. Follow the first call up to the first assignment.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Adam** “You have four boxes holding two pairs of equal values.”

*Next question on @image1 · Why keep a temporary value?*

*Leave the [written exercise](../../../start/visitor-recheck-c/02-note-now.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/02-note-now.md) · [Previous episode](741-note-three.md) · [Next episode](743-note-value.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who spoke to Sam last?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who spoke to Sam last?

**Episode 742** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the original and current values before deciding whether a proposal still makes sense.

## 0:00–0:34 · A number nobody expected

*Sammy (@image2) returns to his desk in the Umicom office. Islam (@image3) has just finished a phone call.*

**Sammy.** Islam, have you been on my computer?

**Islam.** No. Why?

**Sammy.** I left Sam Lee's order on three. I've got a note here asking for five. Where did that four come from?

**Islam.** I put four on my computer. Sam rang when you went out.

**Sammy.** Ah. Was that before or after he spoke to me?

## 0:34–1:14 · Put the calls side by side

*Zoom to @image1. Sammy holds his note just below the middle number.*

![The quantity was three. The new request was for five. The screen now says four.](../../../assets/illustrations/visitor-recheck/note-now-start.png)

**Islam.** I don't know. Do you remember what time he called you?

**Sammy.** I wish I did. Now, if you're watching, look at those three numbers. I can tell you what I saw earlier. I can tell you what I meant to type.

**Islam.** And you can see what the desk says now.

**Sammy.** Exactly. But can you tell us which call came last?

## 1:14–1:41 · Let the program answer

*Switch @image1 to the terminal. Hold for the viewer to read the question.*

![With an original of 3, a proposed 5 and a current 4, the program asks about the change.](../../../assets/illustrations/visitor-recheck/note-now-result.png)

**Islam.** It says ask about the change.

**Sammy.** That's a useful answer. If I'd just typed five, your four would have disappeared without either of us realising.

**Islam.** He might have rung back to cancel one.

## 1:41–2:06 · Make the call

*Islam reaches for the phone.*

**Sammy.** Let's check before we print anything.

**Islam.** What do you want me to ask him?

**Sammy.** How many people are coming altogether? And this time I'll write the time down as well.

[Work through the example](../../../start/visitor-recheck-c/02-note-now.md) · [Previous episode](741-note-three.md) · [Next episode](743-note-value.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Changing the local copies leaves the first row intact. Writing through the pointers exchanges it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/02-note-now.md) on screen.*

**Sammy** “Here’s a question for the next step. Why keep a temporary value?”
-->
