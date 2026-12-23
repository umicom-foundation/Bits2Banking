<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/839-reply-lookup.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 839 · Does the boundary count?

[Step 3 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/03-reply-lookup.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, does the boundary count?”

**Sammy** “The less-than operator excludes equality. A value equal to 72 cannot satisfy below with key 72.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    return value < key;
}
~~~

**Sara** “Will a score equal to the key qualify as below it?”

**Sammy** “Read the operator aloud. It asks for strictly less. Equality fails that comparison, so the loop continues looking for a smaller score.”

## 1:00–1:40 · Work through the example

**Sammy** “Try the three values by hand and mark the first true result.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Sara** “Only 33 is lower. It is at index 2.”

*Next question on @image1 · What changes when the function changes?*

*Leave the [written exercise](../../../start/visitor-receipts-c/03-reply-lookup.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/03-reply-lookup.md) · [Previous episode](838-reply-number.md) · [Next episode](840-reply-repeat.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see the original receipt?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see the original receipt?

**Episode 839** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the details associated with a number and check the missing-number case.

## 0:00–0:30 · A phone call

*Adam (@image4) answers an imaginary phone at Sammy’s (@image2) desk in the Umicom office.*

**Adam.** Good morning. Umicom reception. How can I help?

**Sammy.** Morning, Adam. Can you tell me what happened to order forty-one?

**Adam.** Yes, we’ve got it.

**Sammy.** Wonderful. Whose name have you got on it?

**Adam.** Oh. I thought you just wanted to know whether we had it.

## 0:30–1:11 · Check the place first

*Zoom to the editor on @image1. Pause at the check for a missing ticket.*

![The pointer is checked before any field of the ticket is read.](../../../assets/illustrations/visitor-receipts/reply-lookup-start.png)

**Sammy.** I’d like you to check the details as well. What does our lookup function give you?

**Adam.** It tells me where the ticket is in the book.

**Sammy.** And if there’s no such ticket?

**Adam.** I get a null pointer. There’s nothing there for me to read.

**Sammy.** That’s why we check it before we use the arrow to look at the name.

## 1:11–1:45 · Ask a second question

*Switch @image1 to the receipt and missing number.*

![The book contains receipt 41 for Dana and no entry for number 42.](../../../assets/illustrations/visitor-receipts/reply-lookup-result.png)

**Adam.** Order forty-one. Dana, two badges.

**Sammy.** Lovely. And what about forty-two?

**Adam.** We don’t have forty-two. Why did you ask me about a number you knew wasn’t there?

**Sammy.** Suppose you just read the first ticket every time somebody called. You’d have given me a perfect answer the first time.

## 1:45–2:08 · Answer again

*Adam closes the book and picks up the imaginary phone again.*

**Adam.** But I’d have given you Dana’s details for forty-two as well.

**Sammy.** Exactly. Sometimes the second question tells you more about your program than the first one.

[Work through the example](../../../start/visitor-receipts-c/03-reply-lookup.md) · [Previous episode](838-reply-number.md) · [Next episode](840-reply-repeat.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second result is zero, check whether your comparison accepts equality.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/03-reply-lookup.md) on screen.*

**Sammy** “Here’s a question for the next step. What changes when the function changes?”
-->
