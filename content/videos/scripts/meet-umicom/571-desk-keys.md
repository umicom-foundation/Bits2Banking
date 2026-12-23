<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/571-desk-keys.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 571 · When can we safely store the number?

[Step 15 · Read and validate three scores in C](../../../start/reading-input-c/15-desk-keys.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, when can we safely store the number?”

**Sammy** “The range has been checked and the loop condition ensures the index is below three. The conversion to int is safe for these values.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-15.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        }
        scores[count] = (int)value;
        ++count;
~~~

**Sara** “What keeps the third answer inside the array?”

**Sammy** “Before the third assignment the count is two. Store the value there, then increase the count. The next comparison ends the loop before another assignment can use position three.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the last valid answer through the assignment and increment.”

*On @image1, put the proposed value beside the prompt. Advance the counter only on the path that stores the score.*

## 1:40–2:10 · Check the answer

**Sara** “33 is stored at index 2. The count becomes 3 and the input loop ends.”

**Sara** “Now the count is three. Why isn’t there a fourth question?”

**Sammy** “At the top of the loop, three is no longer less than three. The program leaves the loop and the next part reads only the stored elements at positions zero through two.”

*Show this trace on @image1 after the answer.*

~~~text
Before 33     count = 2       After 33     scores[2] = 33, count = 3
~~~

*Next question on @image1 · Why does the mean have a decimal part?*

*Leave the [written exercise](../../../start/reading-input-c/15-desk-keys.md) on screen.*

[Work through the example](../../../start/reading-input-c/15-desk-keys.md) · [Previous episode](570-copies-left.md) · [Next episode](572-badge-preview.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I press Enter instead of reaching for the mouse?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I press Enter instead of reaching for the mouse?

**Episode 571** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two correctly typed GTK callbacks to share one greeting operation.

## 0:00–0:39 · One hand free

*Islam (@image3) arrives with a folder under one arm. Sara (@image5) and Sammy (@image2) are at the desk.*

**Islam.** Will you hold this for me? I’ve typed my name and I’m trying to get to the mouse.

**Sara.** Don’t worry about the mouse. Leave the cursor in the name box and press Enter.

**Islam.** Oh, that’s new. It didn’t do that the last time I tried it.

**Sammy.** What did you have to do last time?

**Islam.** Find the pointer, move it down to Continue and click.

## 0:39–1:21 · Two routes

*Show @image1. Sara points to the start of each column and follows both routes to the bottom.*

![The entry activate signal and the button clicked signal both call preview.](../../../assets/illustrations/visitor-input/desk-keys-start.png)

**Sara.** I thought I’d have to put the instructions for the greeting in twice. Then Sammy asked me what would happen if I changed the message next week.

**Islam.** You’d change one and forget the other.

**Sammy.** Exactly. So we kept the greeting in one place. The button tells us somebody clicked. The name field tells us somebody pressed Enter while they were typing there. Each one passes the same desk details to the same function.

## 1:21–1:58 · Try the keyboard

*Show @image1 with the greeting for Islam. She keeps her hand away from the mouse.*

![The GTK Name field contains Islam and the label reads Welcome, Islam! after Enter.](../../../assets/illustrations/visitor-input/desk-keys-result.png)

**Islam.** Can I try it with just a couple of spaces?

**Sammy.** Go ahead. What would you like to happen?

**Islam.** Ask me for my name and put me back in the box so I can start typing.

**Sara.** That’s why we’ve asked the window to put the focus there. When you see the little flashing line, you know where your next letter is going.

## 1:58–2:17 · Back to work

*Islam hands the folder to Sammy.*

**Sammy.** I thought you didn’t need me to hold that any more.

**Islam.** I don’t. It’s your folder. I’ve been trying to give it back to you all morning.

[Work through the example](../../../start/reading-input-c/15-desk-keys.md) · [Previous episode](570-copies-left.md) · [Next episode](572-badge-preview.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/15-desk-keys.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the mean have a decimal part?”
-->
