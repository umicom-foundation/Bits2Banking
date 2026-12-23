<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/679-reopen-slip.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 679 · How is open failure detected?

[Step 3 · Save a table of scores as text](../../../start/visitor-save-c/03-reopen-slip.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how is open failure detected?”

**Sammy** “A null pointer indicates that the stream did not open.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
    int ok = 1;
~~~

**Sara** “Does that message tell us the file already exists?”

**Sammy** “It tells us the open failed. In this particular second run we can see the existing file. In another folder, check that the location exists and allows file creation too.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the second run through the first condition.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Sara** “No write uses the null pointer.”

*Next question on @image1 · How many rows should appear?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/03-reopen-slip.md) on screen.*

[Work through the example](../../../start/visitor-save-c/03-reopen-slip.md) · [Previous episode](678-new-slip.md) · [Next episode](680-save-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does opening the file prove we saved the right order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does opening the file prove we saved the right order?

**Episode 679** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Load the file with the existing desk reader and check its contents.

## 0:00–0:38 · Another person’s order

*Adam (@image4) sits next to Sammy (@image2) at the office terminal. Islam (@image3) hands him a second slip.*

**Adam.** I’ve opened the file. It’s got two lines in it. Can I tell Alison we’re all done?

**Islam.** Have a look at my slip. It’s got two lines as well.

**Adam.** Oh, and you both asked for two.

**Sammy.** Right. If I’d saved Islam’s request by mistake, which of your checks would have caught it?

**Adam.** Neither. I need to check the name as well.

## 0:38–1:18 · Set out the questions

*Zoom to @image1. Adam reads the three boxes slowly.*

![One row, the name Alison and two copies must all agree.](../../../assets/illustrations/visitor-save/reopen-slip-start.png)

**Adam.** Have we got just one request? Is it Alison? Did she ask for two?

**Sammy.** Exactly. We read the file back into a fresh list. If there are two requests in there, we already know something’s wrong. We can stop before looking at the first name.

**Islam.** And if you have one request with the right name but only one badge?

**Adam.** I’d stop on the last question.

## 1:18–1:37 · Listen to the reader

*Switch @image1 to the terminal. Let Adam read the single line.*

![The reader confirms one request with the name Alison and two copies.](../../../assets/illustrations/visitor-save/reopen-slip-result.png)

**Sammy.** One request, Alison, two copies. This time the program checked the contents before it printed that sentence.

**Adam.** Could I make it catch a spelling mistake?

## 1:37–2:08 · A second letter

*Sammy writes two spellings of Alison on the board.*

**Sammy.** Put a second l in the name the program expects. Keep the saved file exactly as it is. Compile the program again.

**Islam.** That’s a very small change.

**Sammy.** And we’d still like to know about it before we print somebody’s badge.

[Work through the example](../../../start/visitor-save-c/03-reopen-slip.md) · [Previous episode](678-new-slip.md) · [Next episode](680-save-pair.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If creation fails, keep the old file and try a fresh folder.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/03-reopen-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. How many rows should appear?”
-->
