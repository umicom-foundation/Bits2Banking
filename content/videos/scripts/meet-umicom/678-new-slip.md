<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/678-new-slip.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 678 · What protects an earlier result?

[Step 2 · Save a table of scores as text](../../../start/visitor-save-c/02-new-slip.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what protects an earlier result?”

**Sammy** “Exclusive creation fails if the name exists.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
~~~

**Adam** “What difference does the x make in the mode string?”

**Sammy** “It requests exclusive creation. If a file by that name already exists, opening it this way fails. Use an empty practice folder for another successful run and keep your first result.”

## 1:00–1:40 · Work through the example

**Sammy** “Try a second run in the same folder.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Adam** “The earlier file remains intact and creation fails.”

*Next question on @image1 · How is open failure detected?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/02-new-slip.md) on screen.*

[Work through the example](../../../start/visitor-save-c/02-new-slip.md) · [Previous episode](677-two-lines.md) · [Next episode](679-reopen-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the same program refuse the second save?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the same program refuse the second save?

**Episode 678** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a new two-line text file and check the write and the close.

## 0:00–0:33 · Two different answers

*Sara (@image5) waves Sammy (@image2) over to a computer in the office.*

**Sara.** Sammy, it worked a minute ago. All I did was run it again. Now it says it can’t create the file.

**Sammy.** Have you changed the program?

**Sara.** No. Same command, same folder, same everything.

**Sammy.** Almost. Let me ask you something. What’s in the folder now that wasn’t there the first time?

## 0:33–1:17 · Follow the first attempt

*Zoom to @image1. Trace the three checks from left to right.*

![Create a new file, check writing two lines and check the close before reporting success.](../../../assets/illustrations/visitor-save/new-slip-start.png)

**Sara.** The file. I called it single dot text.

**Sammy.** There you go. The first time, we asked for a fresh file, wrote two lines and checked the result when we closed it.

**Sara.** Why check again when you close it? We already checked the writing.

**Sammy.** Some output can wait in memory for a while. Closing the file gives the library a chance to finish writing it. We still need to know if that went wrong.

## 1:17–1:41 · Look at the second message

*Switch @image1 to both runs. Sara points at the repeated command.*

![The first run creates single.txt. A second attempt in the same folder refuses that name.](../../../assets/illustrations/visitor-save/new-slip-result.png)

**Sara.** So the second time we stopped at the very first step.

**Sammy.** Exactly. That little x beside the w asks for a new file. If the name’s already taken, we leave the earlier copy alone.

## 1:41–2:10 · Check the folder

*Sara opens the earlier copy in the editor.*

**Sara.** Alison, two. It’s still there.

**Sammy.** Good. If you see that message on your very first attempt, check where you’re saving as well. A folder that won’t let you create files can give you the same message.

[Work through the example](../../../start/visitor-save-c/02-new-slip.md) · [Previous episode](677-two-lines.md) · [Next episode](679-reopen-slip.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The last line contains 2 followed by 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/02-new-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. How is open failure detected?”
-->
