<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/680-save-pair.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 680 · How many rows should appear?

[Step 4 · Save a table of scores as text](../../../start/visitor-save-c/04-save-pair.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how many rows should appear?”

**Sammy** “The loop takes one iteration per element.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int ok = 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
~~~

**Islam** “Why don’t I see a heading at the top of the file?”

**Sammy** “Find the write call and count how often it runs. The loop writes one line per element and there’s no separate write for a heading. The terminal message goes elsewhere.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the data lines in the saved file.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Islam** “There are three rows.”

*Next question on @image1 · Which value comes first?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/04-save-pair.md) on screen.*

[Work through the example](../../../start/visitor-save-c/04-save-pair.md) · [Previous episode](679-reopen-slip.md) · [Next episode](681-refuse-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line belongs to the second visitor?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line belongs to the second visitor?

**Episode 680** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a shared writer to save each row of a visitor desk.

## 0:00–0:34 · Two requests come in

*Sammy (@image2) passes Islam (@image3) and Sara (@image5) two blank slips in the office.*

**Sammy.** Let’s do this without the computer for a second. Islam, put your name on the first line. How many badges?

**Islam.** Two. I’ll put that underneath.

**Sammy.** Sara, you’re next. Which line do you want?

**Sara.** I nearly said line two because I’m the second person. But Islam’s already used it. I need line three.

## 0:34–1:12 · Compare the row and the file

*Zoom to @image1. Sara points at the two highlighted lines.*

![The first name and quantity take lines one and two. The next pair occupies lines three and four.](../../../assets/illustrations/visitor-save/save-pair-start.png)

**Sara.** This one on the left says row one and the one on the right says line three. And I’m still ticket two.

**Sammy.** Exactly. The array starts at zero. You’re the second request, so you’re in row one. Each request uses two lines in the file, so your name lands on line three.

**Islam.** The numbers make sense once you know what you’re counting.

## 1:12–1:38 · Read the actual text

*Switch @image1 to the terminal. Hold on the four lines below the command.*

![PowerShell shows the two names in order with two and three on the lines below.](../../../assets/illustrations/visitor-save/save-pair-result.png)

**Sammy.** We’ve asked PowerShell to show us what’s in the file. Do you see any ticket numbers in there?

**Sara.** No. Just the names and how many we asked for. We get our ticket numbers from the order we’re in.

## 1:38–2:07 · A second press

*Islam runs the save command again.*

**Islam.** What if I press it twice? Do we both get extra badges?

**Sammy.** Have a look. It’s refused the second attempt. Read the file once more. We should still have four lines and the same two requests.

[Work through the example](../../../start/visitor-save-c/04-save-pair.md) · [Previous episode](679-reopen-slip.md) · [Next episode](681-refuse-pair.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Launch the program from an empty practice folder. Open the saved file in a plain text editor. Match the first number on each line to a position in the array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/04-save-pair.md) on screen.*

**Sammy** “Here’s a question for the next step. Which value comes first?”
-->
