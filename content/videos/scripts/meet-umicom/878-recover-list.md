<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/878-recover-list.md

PURPOSE:
Demonstrate the C example on screen. Enter the complete source program in an editor and verify the saved filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did I save average.c?

**Episode 878** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Enter the complete source program in an editor and verify the saved filename.

## 0:00–0:32 · Open the source

*Sammy (@image2) and Islam (@image3) compare the [PowerShell command](../../../assets/screenshots/c-average-open-command.png) with the [new editor tab](../../../assets/screenshots/c-average-empty-editor.png). Use @image1 for both before showing the two source and file checks.*

**Sammy.** Assuming you have Visual Studio Code installed, open a terminal in your practice folder. Type code, leave a space, then type average dot c and press Enter.

**Islam.** I’ve got a tab called average dot c. There’s nothing in it.

**Sammy.** That’s what you’ll see if you haven’t created the file before.

## 0:32–1:18 · Enter the listing

*Show @image1 with the first lines of the source. Point out the file tab and the line numbers separately.*

![The editor shows the header, comment, main function, variables, prompt and input statement.](../../../assets/illustrations/c-average/average-editor-before.png)

**Sammy.** I’ll leave the complete program in the lesson for you to type. Follow the lines in order. The numbers down the left belong to the editor. You don’t type those.

**Islam.** Do I need to understand that whole line with the percentage signs before I go on?

**Sammy.** We’ll come back to that line and take it apart. For now, compare what you’ve typed with the listing.

## 1:18–1:55 · Save and check

*Switch @image1 to the terminal. Islam presses Ctrl+S in the editor and returns to PowerShell.*

![PowerShell finds average.c and reads its first line.](../../../assets/illustrations/c-average/average-editor-after.png)

*Show the editor tab and terminal together. Highlight the first line PowerShell read from disk.*

**Islam.** How can I be sure it’s saved in the right folder?

**Sammy.** Read the file from the terminal you used to open it. There’s the name. Now look at the first line. Does it agree with the first line in your editor?

**Islam.** Yes. It starts with the hash sign.

## 1:55–2:19 · Check the extension

*Sammy points at the final c in the filename.*

**Sammy.** Read right to the end of the filename. If it ends in dot c dot txt, choose All files in Save As. Then read the saved file again in the terminal.

[Work through the example](../../../start/visitor-recovery-c/02-recover-list.md) · [Previous episode](877-recover-set.md) · [Next episode](879-recover-where.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the first file fails, do we stop?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# If the first file fails, do we stop?

**Episode 878** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect each file independently and distinguish readability from completeness against a paper list.

## 0:00–0:35 · Three attempts

*Adam (@image4) points at the first filename on the Umicom desk. Sammy (@image2) pulls the other two labels into view.*

**Adam.** I’m getting an error on the very first file. Shall I stop?

**Sammy.** That depends. Were you going to put that book on the desk for somebody to use?

**Adam.** No. I’m just trying to find out which files we can read.

**Sammy.** Then let’s keep the message beside that name and look at the next one.

## 0:35–1:22 · Keep the answers separate

*Show @image1. Adam moves a separate blank card into each panel.*

![The first read fails while the next two produce counts of two and three.](../../../assets/illustrations/visitor-recovery/recover-list-start.png)

**Adam.** Why did you start a new book every time round the loop?

**Sammy.** Suppose the first book I opened had two receipts. The next one wouldn’t open. Which number might I accidentally show you if I kept using the old book?

**Adam.** Two, from the one before. That would be quite convincing.

**Sammy.** Exactly. A new candidate starts empty, and we only print a count if its own read succeeds.

## 1:22–1:49 · Count the files

*Cut to @image1 and point to Readable at the bottom.*

![Only early.txt and checked.txt can be loaded.](../../../assets/illustrations/visitor-recovery/recover-list-result.png)

**Adam.** Two. Is that the number of receipts?

**Sammy.** Look at the labels.

**Adam.** Two files opened. One has two receipts and the other has three.

**Sammy.** Good. We have two possibilities to investigate.

## 1:49–2:07 · Before choosing

*Adam puts a question mark beside each readable file.*

**Adam.** I’d probably go for the three.

**Sammy.** I might as well. But before I did that, I’d like to know whose three they were.

[Work through the example](../../../start/visitor-recovery-c/02-recover-list.md) · [Previous episode](877-recover-set.md) · [Next episode](879-recover-where.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Have a look at the end of the filename as well. If it says dot c dot txt, use Save As and check the full name. We’re going to give the compiler this exact filename.

*Sammy (@image2) and Islam (@image3) at the terminal. Use the original PowerShell and editor pictures from the lesson during the opening instructions.*
-->
