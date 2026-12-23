<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/832-print-callback.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 832 · Where is the callback invoked?

[Step 4 · Pass a printing function as an argument](../../../start/visitor-printer-c/04-print-callback.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where is the callback invoked?”

**Sammy** “The loop calls the selected function once per element. It passes the current position and the value there.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i)
        print(i, a[i]);
}
~~~

**Islam** “Who chooses which score to send to the callback?”

**Sammy** “The loop reads the array at the current position. It passes that position and its associated value. The printing function receives both without having to search the array again.”

## 1:00–1:40 · Work through the example

**Sammy** “Write down the two arguments on the second iteration.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Islam** “The index is 1 and the value is 73.”

*Next question on @image1 · What puts each result on its own line?*

*Leave the [written exercise](../../../start/visitor-printer-c/04-print-callback.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/04-print-callback.md) · [Previous episode](831-print-count.md) · [Next episode](833-print-block.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What does a callback actually do?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does a callback actually do?

**Episode 832** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a callback with its own working data to the badge submission function.

## 0:00–0:35 · A new assistant

*Islam (@image3) stands at Sammy’s (@image2) desk in the Umicom office with a notebook.*

**Islam.** Sammy, you said you needed somebody to write down what came through to the printer. Where do you want me?

**Sammy.** Just there. When a request is ready, I’ll call you over and you can write down what you receive.

**Islam.** Is this another one of your C lessons?

**Sammy.** It is now. You’ve brought the notebook.

## 0:35–1:13 · Hand over the notebook

*Zoom to the call on @image1. Pause at remember and then at the ampersand.*

![The sender receives remember as a function and the address of the receiving notebook.](../../../assets/illustrations/visitor-printer/print-callback-start.png)

**Sammy.** Here’s the function that checks the order. I’ve given it two things besides the name and quantity. This one, remember, is the function I want it to call.

**Islam.** And that last one tells it where the notebook is?

**Sammy.** Exactly. When the request is valid, the sender calls remember for us. That’s what we mean by a callback.

## 1:13–1:44 · Look at the evidence

*Switch @image1 to PowerShell. Islam reads down the report.*

![Accepted equals one, there was one call and both details matched.](../../../assets/illustrations/visitor-printer/print-callback-result.png)

**Islam.** Accepted, one. Calls, one. Details match, one. How do you know the name was right?

**Sammy.** The callback compares what arrived with Sam Lee on the original slip. And it checks we asked for three.

**Islam.** Suppose you typed Li instead of Lee?

## 1:44–2:09 · Test the spelling

*Sammy points at the name in the call.*

**Sammy.** Change it here, but keep the slip as it is. Which answer should change?

**Islam.** The last one. You’d still call me once, but I’d tell you the details didn’t match.

[Work through the example](../../../start/visitor-printer-c/04-print-callback.md) · [Previous episode](831-print-count.md) · [Next episode](833-print-block.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the first score, 72, twice. Follow the first call to row and the second to field. Mark where each one places a separator.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/04-print-callback.md) on screen.*

**Sammy** “Here’s a question for the next step. What puts each result on its own line?”
-->
