<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/389-count-the-replies.md

PURPOSE:
Demonstrate the lesson with count-results.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I tell if a change breaks the search?

**Episode 389** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write the expected answers first

*Islam and Sammy look at `count-results.c` on the office monitor.*

**Islam** “I've just changed the comparison. I don't want to go through the menu by hand every time. Can we get the program to check the answers?”

**Sammy** “Use only input and output. Before you look at the code, write down how many names contain put, in and av. Add an empty request and apply the rule we chose earlier.”

## 0:25–1:15 · Predict the four counts

*Show [Predict the four counts](../../../assets/illustrations/c-workshop/score-series/fragment-37-trace.svg) on @image1. Ask for the expected values before revealing them.*

**Islam** “Two, one, zero and zero. I can check those by looking at the names. Why don't we calculate the expected values with the same search function?”

**Sammy** “Each test record stores a search term and the count we expect. The loop compares that count with the result from search_labels. A difference increases failures. The last expression returns one if any case failed.”

**Islam** “If the function made a mistake, we'd have the same mistake on both sides. Could we check that the test itself really works?”

## 1:15–2:20 · Compare expected and actual

*Show [Compare expected and actual](../../../assets/illustrations/c-workshop/score-series/fragment-37-result.svg) on @image1. Point to the first pair and the exit status.*

**Sammy** “Let's deliberately give it one wrong expectation. Keep the search code as it is. Watch the line for put, then read the exit status immediately after running the program.”

**Islam** “The results still show two names. Now the test expects one, so it should tell me there's a difference even though the other cases agree.”

**Sammy** “Change the expected count for put to one and run the example again. The first row should disagree and the exit status should be one. Restore the original expectation after checking that the failure is visible.”

[Follow the written steps](../../../start/computer-to-c/partial-names/37-count-the-replies.md) · [Previous episode](388-unfinished-line.md) · [Next episode](390-verify-highlights.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we know the search still works tomorrow?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we know the search still works tomorrow?

**Episode 389** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the reply and the number of matches together.

## 0:00–0:34 · Two blank lists

*Islam (@image3) puts her notebook next to Sammy (@image2)’s keyboard. Two lines on the page end in zero.*

**Islam.** Sammy, I checked both of those searches you asked me about. No pictures on either of them.

**Sammy.** Which two did you try?

**Islam.** Roof, and the one where you said leave the name empty.

**Sammy.** Did the computer give you the same answer?

**Islam.** Well, I didn’t get any pictures. I suppose I’d better go back and read what it actually said.

## 0:34–1:14 · The missing column

**Screen shot · Office display**

Load [find-count-the-replies-desk.png](../../../assets/illustrations/office-video/find-count-the-replies-desk.png) as @image1.

![A count of zero cannot explain why the list is empty.](../../../assets/illustrations/office-video/find-count-the-replies-desk.png)

*Show @image1 on the office monitor. Put a finger over the reply column and ask what was lost.*

*Sammy (@image2) draws a narrow column between the question and the total.*

**Sammy.** What did you see when you asked for roof?

**Islam.** No matching names.

**Sammy.** And when you left it blank?

**Islam.** Type part of a name. Ah, the second time I hadn’t given it anything to find.

**Sammy.** Exactly. Could you put the reply you expect here in the middle?

**Islam.** Shall I do that for all seven?

**Sammy.** Yes, please. Tomorrow I’d like the computer to go down that very same list.

## 1:14–1:48 · Prove it can complain

**Screen shot · Full-screen insert**

Load [find-count-the-replies-result.png](../../../assets/illustrations/office-video/find-count-the-replies-result.png) as @image1.

![With one wrong prediction the difference count should be 1.](../../../assets/illustrations/office-video/find-count-the-replies-result.png)

*Cut to @image1 full screen. Point back to the sixth row of the program.*

*Islam (@image3) changes one answer on purpose.*

**Islam.** Now I’ve said I expect an empty question to be accepted. I still expect zero rows. Will it notice?

**Sammy.** Read the line number.

**Islam.** Six. That’s the one I changed. And it even tells me what it got back.

**Sammy.** Would you have spotted that with just the totals?

**Islam.** No chance. Zero in both columns.

## 1:48–2:09 · Before you leave

*Sammy (@image2) hands back the notebook.*

**Islam.** There’s one other thing, Sammy. If I ask for one photograph and it gives me a different one, my total will still be right.

**Sammy.** Keep that page open. We’ll need another column.

[Work through the example](../../../start/computer-to-c/partial-names/37-count-the-replies.md) · [Previous episode](388-unfinished-line.md) · [Next episode](390-verify-highlights.md) · [Opening series](index.md)

-->
