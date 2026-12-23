<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/661-button-pair.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 661 · Which values survive a click?

[Step 1 · Move through an array with a button](../../../start/visitor-controls-c/01-button-pair.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which values survive a click?”

**Sammy** “Start with 72 on screen. Press Next three times and record each value as it appears.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

struct view { GtkWidget *label; size_t index; };
~~~

**Islam** “Does the program remember the number or its position?”

**Sammy** “The structure holds an index and a pointer to a label. The index tells us where to read next after we advance. The label is where we display the value.”

## 1:00–1:40 · Work through the example

**Sammy** “Name the field that changes on a click.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Islam** “The index changes while the label object stays the same.”

*Next question on @image1 · Why does the first position start at zero?*

*Leave the [written exercise](../../../start/visitor-controls-c/01-button-pair.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/01-button-pair.md) · [Previous episode](660-browse-pages.md) · [Next episode](662-page-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can one function tell which button I pressed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can one function tell which button I pressed?

**Episode 661** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the button supplied by a GTK signal to distinguish two actions in the same window.

## 0:00–0:40 · The keyboard shortcut gets a button

*Adam (@image4) is at the desk with Sammy (@image2). The terminal is open on the other monitor.*

**Adam.** Sammy, I’ve got my two buttons. Do I have to write the whole program again to make them work?

**Sammy.** No. Remember what the letter n did for us? We can still use the part that moved us to the next page. Let’s find out who’s asking us to move first.

**Adam.** You mean which button I’ve pressed?

**Sammy.** Exactly. I’ve connected both of them to the same function.

## 0:40–1:13 · Two controls, one reply

*Zoom to @image1. Point to Previous and Next in turn.*

![Previous and Next are both available. The program asks the learner to choose a direction.](../../../assets/illustrations/visitor-controls/button-pair-start.png)

**Adam.** If they both go to the same place, how can the function tell the difference?

**Sammy.** When GTK calls our function it gives us the button that sent the message. And I’ve kept the address of the Next button. What could I compare?

**Adam.** The address you’ve kept with the one you just got.

## 1:13–1:48 · Read what arrived

*Switch @image1 to the reply after Next.*

![Next clicked appears below the two buttons.](../../../assets/illustrations/visitor-controls/button-pair-result.png)

**Adam.** It says Next clicked. Couldn’t you just read the word on the button?

**Sammy.** I could. But what would happen if Islam asked me to call it Forward instead?

**Adam.** You’d have to change what you’re looking for as well.

**Sammy.** Try changing the label and leave the function alone. Read me the answer when you click.

## 1:48–2:17 · One more way to press it

*Adam moves his hand away from the mouse.*

**Adam.** It still recognises Next. Can I do this with the keyboard?

**Sammy.** Press Tab until the button you want has the focus. Now press Space. See if you get the same reply you got with the mouse.

[Work through the example](../../../start/visitor-controls-c/01-button-pair.md) · [Previous episode](660-browse-pages.md) · [Next episode](662-page-heading.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The structure keeps the label pointer and current index together.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/01-button-pair.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the first position start at zero?”
-->
