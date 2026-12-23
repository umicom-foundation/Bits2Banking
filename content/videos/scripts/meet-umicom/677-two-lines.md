<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/677-two-lines.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 677 · Which file will the program create?

[Step 1 · Save a table of scores as text](../../../start/visitor-save-c/01-two-lines.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which file will the program create?”

**Sammy** “Launch the program from an empty practice folder. Open the saved file in a plain text editor. Match the first number on each line to a position in the array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
~~~

**Islam** “Is the file saved beside the source code?”

**Sammy** “The name contains no folder. The program opens it relative to its working directory. Look at the terminal’s current folder before you run the program and check that same folder afterwards.”

## 1:00–1:40 · Work through the example

**Sammy** “Check the working directory before starting.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Islam** “The new file is table.txt.”

*Next question on @image1 · What protects an earlier result?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/01-two-lines.md) on screen.*

[Work through the example](../../../start/visitor-save-c/01-two-lines.md) · [Previous episode](676-correct-quantity.md) · [Next episode](678-new-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How would the program read my note?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How would the program read my note?

**Episode 677** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show the text representation of a request on the terminal before creating a file.

## 0:00–0:35 · A perfectly good note

*In the Umicom office, Islam (@image3) passes Sammy (@image2) a note. Adam (@image4) reads it over his shoulder.*

**Islam.** There you go, Sammy. Alison, two badges, please. That should sort it out.

**Sammy.** Perfect. I know exactly what you want. Adam, if I put that whole sentence into the file and handed it to our program, what would it do?

**Adam.** It’d probably think the whole sentence was her name. Then it’d be waiting for a number underneath.

## 0:35–1:10 · Agree where the name ends

*Zoom to @image1. Islam folds the note just below Alison’s name.*

![The name becomes the first line and the quantity becomes the second. Both have a line ending.](../../../assets/illustrations/visitor-save/two-lines-start.png)

**Sammy.** That’s why we agree how to lay out the file before we write it. One line for the name. One for the quantity. What goes after the two?

**Islam.** Another line ending. Otherwise you might have the next person’s name stuck to the number.

**Sammy.** And our reader expects that last line ending even if nobody else is waiting.

## 1:10–1:36 · Use the terminal as a preview

*Change @image1 to PowerShell. Sammy points to the prompt underneath the number.*

![Alison and two are printed on separate lines. The prompt starts underneath.](../../../assets/illustrations/visitor-save/two-lines-result.png)

**Adam.** Is there a file somewhere with those two lines in it?

**Sammy.** No. Look at the first thing we gave the print function. Standard output. Here that’s the terminal. I want to see the lines before we save anything.

## 1:36–2:05 · A name with a space

*Islam writes Ali Hassan on a second note.*

**Islam.** Does the space between Ali and Hassan matter?

**Sammy.** Let’s try it. Put both words inside the quotation marks and run it again. As long as they stay on that first line, we’ve still got one name.

[Work through the example](../../../start/visitor-save-c/01-two-lines.md) · [Previous episode](676-correct-quantity.md) · [Next episode](678-new-slip.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The relative name places the file in the current directory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/01-two-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. What protects an earlier result?”
-->
