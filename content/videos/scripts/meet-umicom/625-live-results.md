<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/625-live-results.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 625 · How do we display the integer?

[Step 5 · Display a score in a GTK window](../../../start/visitor-window-c/05-live-results.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do we display the integer?”

**Sammy** “The format writes the digits into a bounded buffer.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    GtkWidget *label = gtk_label_new(text);
~~~

**Adam** “Why is the size passed before the format?”

**Sammy** “It gives the capacity of the destination array in bytes, including room for the zero at the end. The format decides how to write the score into that space.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate the capacity and format arguments.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Adam** “The buffer holds 32 bytes including room for the terminator.”

*Next question on @image1 · Which widget shows the text?*

*Leave the [written exercise](../../../start/visitor-window-c/05-live-results.md) on screen.*

[Work through the example](../../../start/visitor-window-c/05-live-results.md) · [Previous episode](624-query-change.md) · [Next episode](626-choose-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should a search show when it finds nothing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should a search show when it finds nothing?

**Episode 625** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Rebuild a short GTK list from the current input and display a clear message when no names match.

## 0:00–0:35 · A disappearing name

*Sammy (@image2) asks Adam (@image4) to watch Sara’s name while he works at the office keyboard.*

**Sammy.** Adam, I want to show you a little problem. I’m going to type Ali. Keep an eye on Sara for me.

**Adam.** Hang on, I can see the other three. Have you taken Sara off the list?

**Sammy.** Let’s see. I’ll leave just the A in there.

**Adam.** Oh, she’s back. She’s got two of those in her name!

## 0:35–1:10 · Four requests, three matches

*Zoom to @image1. Count the rows under Ali with the pointer.*

![The GTK list for Ali has three entries. Sara has been left out of the results.](../../../assets/illustrations/visitor-window/live-results-start.png)

**Sammy.** We keep all four requests in the program. Each time you edit the question we clear just the rows in the window and look through those requests again.

**Adam.** That’s why Islam’s first. Ali’s at the end of her name. It doesn’t have to be at the beginning.

**Sammy.** Now select what I typed and replace it with three zeds.

## 1:10–1:36 · A message for an empty list

*Switch @image1 to the zzz example. Hold on the message below the empty list.*

![With zzz in the entry there are no rows. The reply is No names found.](../../../assets/illustrations/visitor-window/live-results-result.png)

**Adam.** No names found. If you hadn’t written that, I’d think it was still looking.

**Sammy.** That’s exactly why I put it there. Now clear the box as well.

**Adam.** There’s still nobody in the list. But it’s asking me to type something.

## 1:36–2:11 · Two reasons for the same empty space

*Adam points to the entry, then to the message.*

**Sammy.** What’s the difference?

**Adam.** With three zeds I asked a question and got an answer. Now I haven’t asked anything.

**Sammy.** Good. Try Noor next. Check the name you get before we open the request. When you’ve seen Alina on her own, put Ali back in the box. Can you get all three people back in the same order?

[Work through the example](../../../start/visitor-window-c/05-live-results.md) · [Previous episode](624-query-change.md) · [Next episode](626-choose-name.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The visible number comes from the integer used by the formatter.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/05-live-results.md) on screen.*

**Sammy** “Here’s a question for the next step. Which widget shows the text?”
-->
