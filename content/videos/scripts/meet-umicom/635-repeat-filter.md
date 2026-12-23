<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/635-repeat-filter.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 635 · Is another label created each time?

[Step 7 · Update a label in a GTK callback](../../../start/visitor-refresh-c/07-repeat-filter.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, is another label created each time?”

**Sammy** “The setter changes an existing widget.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    (void)button;
    gtk_label_set_text(GTK_LABEL(data), "Score: 72");
}
~~~

**Islam** “Would I notice a second click if the result stayed the same?”

**Sammy** “Each activation asks the same label to display the same text. Counting visible labels tells us about the widgets. It doesn’t tell us how many times the callback ran.”

## 1:00–1:40 · Work through the example

**Sammy** “Click three times and count the displayed results.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Islam** “There is still one result label.”

*Next question on @image1 · What happens when I restart?*

*Leave the [written exercise](../../../start/visitor-refresh-c/07-repeat-filter.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/07-repeat-filter.md) · [Previous episode](634-count-again.md) · [Next episode](636-reload-window.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I repeat the search without retyping the name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I repeat the search without retyping the name?

**Episode 635** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a search using the current entry and clear rows that no longer describe the saved file.

## 0:00–0:32 · A spelling correction

*Adam (@image4) calls Sammy (@image2) over to the editor. The search window is open beside it.*

**Adam.** Sammy, if I change a name in this file, can I search for exactly what I typed before? I want to see whether it still comes up.

**Sammy.** Yes. We’ll keep your question in the box. Show me what you’ve got at the moment.

**Adam.** I typed Noor, then I clicked Reload and find.

## 0:32–1:02 · Read the original answer

*Zoom to @image1. Hold the entry and the matching row in the same shot.*

![The entry contains Noor and the only result is Alina Noor.](../../../assets/illustrations/visitor-refresh/repeat-filter-start.png)

**Sammy.** Spell the name in the box for me.

**Adam.** N, double O, R. And there’s Alina Noor just underneath.

**Sammy.** Now let’s try another spelling in the practice file. On line five put Alina Nouri. That’s N, O, U, R, I. Save it, then click the same button again.

## 1:02–1:34 · Look for the second O

*Switch @image1 to the empty result with Noor still in the box.*

![Noor remains in the field and the program reports zero matches after the change to Nouri.](../../../assets/illustrations/visitor-refresh/repeat-filter-result.png)

**Adam.** It says zero. Oh, I see it. I’m still looking for two Os together.

**Sammy.** Exactly. We left your question alone and asked it about the corrected file.

**Adam.** What if I change the question to Nour?

**Sammy.** Watch what happens as you edit. The old answer clears. Press the button when you’re ready.

## 1:34–2:02 · Reverse the change

*Adam points to the corrected name. Sammy taps the original spelling on the sheet.*

**Adam.** She’s back. This time with a U.

**Sammy.** Put the original spelling back in the file. Save it and repeat your new search.

**Adam.** I should get zero again. Same question, different file.

**Sammy.** Good. Always look at both spellings before you start changing the program.

[Work through the example](../../../start/visitor-refresh-c/07-repeat-filter.md) · [Previous episode](634-count-again.md) · [Next episode](636-reload-window.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Point to the message before clicking. Now click Show score and watch the same part of the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/07-repeat-filter.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens when I restart?”
-->
