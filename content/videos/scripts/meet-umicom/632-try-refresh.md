<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/632-try-refresh.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 632 · Which event changes the display?

[Step 4 · Update a label in a GTK callback](../../../start/visitor-refresh-c/04-try-refresh.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which event changes the display?”

**Sammy** “The clicked signal is connected to show.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(show), label);
    gtk_window_present(GTK_WINDOW(win));
~~~

**Islam** “Which of these four arguments says what will happen?”

**Sammy** “Read the name inside the callback macro. It points to the function called show. The signal name tells GTK when to call it, and the final argument supplies the label.”

## 1:00–1:40 · Work through the example

**Sammy** “Activate the button once.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Islam** “Ready changes to Score followed by 72.”

*Next question on @image1 · Why does the callback receive a button?*

*Leave the [written exercise](../../../start/visitor-refresh-c/04-try-refresh.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/04-try-refresh.md) · [Previous episode](631-enable-clear.md) · [Next episode](633-check-name-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which list do we keep if the file is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which list do we keep if the file is wrong?

**Episode 632** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a known request with the data left in memory after a file read.

## 0:00–0:34 · Two lists on the desk

*Sammy (@image2) has one visitor request in his hand. Islam (@image3) brings him four more on a separate sheet.*

**Islam.** Hey Sammy, I’ve brought you the replacement list. Give me the old one and I’ll take it away.

**Sammy.** Hold on to that thought. What’s the quantity beside the third name?

**Islam.** I can’t quite make it out. It’s a one with something next to it.

**Sammy.** Now imagine you’d already taken my only good copy away.

## 0:34–1:09 · Keep the names different

*Zoom to @image1. Point to Sammy on the left and Islam Ali on the right.*

![Before reading, Sammy has one request. The replacement list begins with Islam Ali and contains four requests.](../../../assets/illustrations/visitor-refresh/try-refresh-start.png)

**Sammy.** I’ve set up the same situation in C. My request is already in memory. Yours is the first one in the practice file.

**Islam.** That makes it easy to see which list we’re using.

**Sammy.** Exactly. We read the incoming list into a separate space called draft. We check the pairs and then we check the text for the screen.

## 1:09–1:37 · A complete replacement

*Switch @image1 to PowerShell. Follow Before, After and Requests in order.*

![PowerShell shows Sammy before the read and Islam Ali afterwards, with four requests.](../../../assets/illustrations/visitor-refresh/try-refresh-result.png)

**Islam.** Before, Sammy. After, Islam Ali. Four requests. So this one went through.

**Sammy.** Now put an x after the one on line six of the practice file. Save it and run this exercise again.

**Islam.** Will it keep the first two names it managed to read?

## 1:37–2:08 · An answer worth checking

*Sammy holds on to his original slip.*

**Sammy.** Each time we run this little program it starts with my single request. If any part of the new list fails, what should we see?

**Islam.** Sammy and a count of one. I’ll check both, then I’ll put the one back on line six. This time you can keep your slip.

[Work through the example](../../../start/visitor-refresh-c/04-try-refresh.md) · [Previous episode](631-enable-clear.md) · [Next episode](633-check-name-lines.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Point to the message before clicking. Now click Show score and watch the same part of the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/04-try-refresh.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the callback receive a button?”
-->
