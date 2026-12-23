<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/622-row-action.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 622 · When is the window built?

[Step 2 · Display a score in a GTK window](../../../start/visitor-window-c/02-row-action.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when is the window built?”

**Sammy** “GTK calls the connected function when the application is activated.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        "org.umicom.Bits2Banking.ShowScore", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
~~~

**Adam** “Does connecting the signal open the window straight away?”

**Sammy** “Look at the order in main. We register a function and then run the application. When GTK delivers the activation signal, the registered function starts building the window.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the connection to open\_window.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Adam** “The callback creates the window.”

*Next question on @image1 · How is the window associated with the application?*

*Leave the [written exercise](../../../start/visitor-window-c/02-row-action.md) on screen.*

[Work through the example](../../../start/visitor-window-c/02-row-action.md) · [Previous episode](621-visitor-list.md) · [Next episode](623-row-details.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does the window know which row I clicked?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does the window know which row I clicked?

**Episode 622** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the row-activated signal and turn its zero-based index into a number on screen.

## 0:00–0:34 · One click

*Adam (@image4) points to Alina on the office monitor. Sammy (@image2) slides the mouse across.*

**Adam.** Hey Sammy, if I click the second name, can we get the computer to tell me I’ve clicked number two?

**Sammy.** Yes. But I’ve got a question for you first. If I wanted to open any one of these three names, how many functions would I have to write?

**Adam.** I was going to say three. There’s three names.

## 0:34–1:13 · One function for the list

*Zoom to @image1. Trace the arrow from the click to the callback.*

![A click on Alina Noor activates the second row. The callback turns index 1 into the displayed number 2.](../../../assets/illustrations/visitor-window/row-action-start.png)

**Sammy.** What if we had a hundred names tomorrow?

**Adam.** I’d rather you did the typing.

**Sammy.** So would I! Let’s write one function and connect it to the whole list. When you open a row, GTK calls that function and tells it which row you opened.

**Adam.** That’s what you meant by a callback?

**Sammy.** Yes. We called ours opened. Now watch what it does with your row.

## 1:13–1:44 · One becomes two

*Switch @image1 to Open a row. Hold on the second name and the reply.*

![The list has Alina Noor highlighted and the message below reads Opened row 2.](../../../assets/illustrations/visitor-window/row-action-result.png)

**Adam.** It says “Opened row 2”. Why have you written one in the notes?

**Sammy.** Start counting the way our list does. The first position is zero.

**Adam.** So Alina’s one. Ah, you’ve added one before you printed it.

**Sammy.** Exactly. Try the name at the bottom. What number should we get back?

## 1:44–2:13 · Check the reply

*Adam opens the third row, then the first. Keep the camera on his hand and the screen.*

**Adam.** Three, then one. I didn’t have to write another function.

**Sammy.** Now we know where you clicked. Let’s find out whose ticket is there. Choose a row with the keyboard as well. Press Enter to open it and compare the reply with the one you got by clicking.

[Work through the example](../../../start/visitor-window-c/02-row-action.md) · [Previous episode](621-visitor-list.md) · [Next episode](623-row-details.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The visible number comes from the integer used by the formatter.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/02-row-action.md) on screen.*

**Sammy** “Here’s a question for the next step. How is the window associated with the application?”
-->
