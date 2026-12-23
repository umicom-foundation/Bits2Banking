<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/843-reply-late.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 843 · Why check the position before using it?

[Step 7 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/07-reply-late.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why check the position before using it?”

**Sammy** “The sentinel can be compared but cannot be used to access an array element. The caller separates those two cases.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t i = first(a, n, 73, equal);
    if (i < n) printf("Equal at %zu\n", i);
    else puts("No equal score");
~~~

**Islam** “Does this check still work when the length is zero?”

**Sammy** “The search loop runs no comparisons and returns the length. Test that result against the same length. The condition fails before any element could be selected.”

## 1:00–1:40 · Work through the example

**Sammy** “On paper, set the length n to zero for both the call and its guard. Trace the condition.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Islam** “With length zero the function returns zero. The guard must use that same length.”

*Next question on @image1 · When will neither search succeed?*

*Leave the [written exercise](../../../start/visitor-receipts-c/07-reply-late.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/07-reply-late.md) · [Previous episode](842-reply-full.md) · [Next episode](844-reply-restart.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose answer just appeared?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose answer just appeared?

**Episode 843** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match a delayed reply to the active request before displaying acceptance.

## 0:00–0:32 · A late reply

*At the Umicom office, Islam (@image3) opens Sam’s request while Sammy (@image2) holds Dana’s receipt.*

**Sammy.** Accepted!

**Islam.** Wonderful. I’ll tell Sam his request went through.

**Sammy.** I was talking about Dana.

**Islam.** Sammy, you can’t just call out accepted without telling me whose order you mean. I’ve already moved on to the next visitor.

**Sammy.** Exactly. And that’s what I’d like you to tell our program.

## 0:32–1:17 · Read the number first

*Zoom to @image1. Keep the current number 42 visible as the first receipt appears.*

![A late receipt for 41 belongs to Dana. Receipt 42 belongs to Sam, the active order.](../../../assets/illustrations/visitor-receipts/reply-late-start.png)

**Islam.** I’ve got forty-two open on my screen. Your answer says forty-one. Perfectly good news for Dana, but I’m still waiting for Sam.

**Sammy.** Good. When a reply comes in, what’s the first thing you’ll compare?

**Islam.** The number on the reply with the one I’ve got open.

**Sammy.** And if you don’t have a receipt at all?

**Islam.** I’d better check I have one before I try reading a number from it.

## 1:17–1:44 · Wait for the right answer

*Switch @image1 to the two replies in PowerShell.*

![With 42 active the screen shows waiting after 41 and accepted after 42.](../../../assets/illustrations/visitor-receipts/reply-late-result.png)

**Sammy.** After forty-one?

**Islam.** Waiting. After forty-two, accepted. Now I can give Sam his answer.

**Sammy.** Have we thrown away the news about Dana?

**Islam.** No. It’s there against forty-one. It just doesn’t belong on this screen.

## 1:44–2:04 · Name the order

*Sammy holds up the next slip.*

**Sammy.** Right. Order forty-three, accepted.

**Islam.** Much better. Now give me a moment to open forty-three before you start on the next one.

[Work through the example](../../../start/visitor-receipts-c/07-reply-late.md) · [Previous episode](842-reply-full.md) · [Next episode](844-reply-restart.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “For each element ask whether it equals 73. Start again and ask whether it is below 72. Stop at the first yes on each pass.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/07-reply-late.md) on screen.*

**Sammy** “Here’s a question for the next step. When will neither search succeed?”
-->
