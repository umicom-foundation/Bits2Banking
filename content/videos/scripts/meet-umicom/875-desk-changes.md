<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/875-desk-changes.md

PURPOSE:
Read a named file and detect a read or close error separately from ordinary end of file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a correct filename guarantee the file will open?

**Episode 875** · Target 2:21 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a named file and detect a read or close error separately from ordinary end of file.

## 0:00–0:32 · Read a file named on the command line

*Adam brings up the practice folder. Sammy points to scores.txt.*

**Adam.** Sammy, I’ve already saved the scores. Why do I need to type the numbers again?

**Sammy.** You don’t. We’ll give the program the filename instead. Let’s check two things separately. Did the program receive one filename, and could it actually open the file?

**Adam.** I can see the name in this folder.

**Sammy.** Good. Make sure the terminal is in that folder as well. Then run the program with scores dot txt after its name.

## 0:32–1:22 · Read without changing the file

*Show @image1. The example file contains one score per line.*

![PowerShell shows .\open_scores.exe scores.txt and the output 72, 73, 33.](../../../assets/illustrations/c-arguments/open-scores-first.png)

**Adam.** It’s printed all three lines. How did the program know how many lines to read?

**Sammy.** It didn’t need to. Look at the loop. Each time round, the program asks for the next character. If it gets one, it writes it to the screen. A line ending moves the output to the next line.

**Adam.** The variable holding the character is an int. Why didn’t you use a char?

**Sammy.** Because the function can also tell us there isn’t another character. We need to recognise that special result before we try to display it.

**Adam.** Is that what EOF means?

## 1:22–2:21 · Try a missing file

*Show @image1. The quoted name is one argument. No file by that name exists in this exercise.*

![PowerShell shows .\open_scores.exe "three scores.txt" and the output Cannot open the file.](../../../assets/illustrations/c-arguments/open-scores-second.png)

*Show the current folder before the second command. Keep the quotes visible around the two words.*

**Sammy.** Yes. We also check whether a read error caused the loop to stop. Now use the longer filename from our quotation exercise. We never created that file in this folder.

**Adam.** It says it can’t open the file. I’ve put the quotation marks in the right place.

**Sammy.** You have. The program got past the argument check and tried to open the file for reading. That’s a different step. Check the folder and the spelling of the name before you change the program.

**Adam.** So this tells me where the program stopped. It doesn’t tell me exactly why.

**Sammy.** Read the folder first, then compare the name, including the extension. If they agree, check whether you can read the file. The message on its own doesn’t identify the cause.

[Work through the example](../../../start/visitor-snapshot-c/07-desk-changes.md) · [Previous episode](874-desk-extend.md) · [Next episode](876-desk-query.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if I change the order of the rows?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# What happens if I change the order of the rows?

**Episode 875** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match receipts across two books by number and distinguish additions, removals and changed details.

## 0:00–0:26 · A quick shuffle

*Sara (@image5) swaps two paper receipts while Sammy (@image2) is looking at the Umicom monitor.*

**Sara.** I’ve made a change. Can you tell me whose order I’ve changed?

**Sammy.** You’ve moved Sam’s slips.

**Sara.** Yes, but have I changed how many badges he wants?

**Sammy.** No. You’ve caught me. We’re asking a slightly different question today.

## 0:26–1:08 · Two directions

*Show @image1. Sara points from each earlier number to the matching number in the later book.*

![The forward search finds no missing orders. The reverse search finds the addition of 83.](../../../assets/illustrations/visitor-snapshot/desk-changes-start.png)

**Sammy.** Start with fifty-one. Can you find it in the later file?

**Sara.** Yes. Still one badge. Seventy-two is there too, still three.

**Sammy.** Excellent. Have you finished?

**Sara.** I think so. I’ve checked every number you gave me.

**Sammy.** Which one of those two checks told you anything about Lee Park?

**Sara.** Neither. I started with the old file. She wasn’t in it.

## 1:08–1:41 · Look the other way

*Zoom to @image1. Hold the line Added 83 before revealing the summary.*

![Order 83 was added and no existing order was removed or edited.](../../../assets/illustrations/visitor-snapshot/desk-changes-result.png)

**Sara.** I’ll go through the later file now and look back at the opening one. Eighty-three has nowhere to go.

**Sammy.** Exactly. It’s new. And if you exchange the two filenames in the command?

**Sara.** Then eighty-three’s going to look as if it’s been removed.

## 1:41–2:04 · An unchanged order

*Sara puts the original slips back in their first positions.*

**Sammy.** What did moving those two do to the orders?

**Sara.** Nothing. We found each by its number.

**Sammy.** And that’s why I always ask what somebody means when they say two files are different.

[Work through the example](../../../start/visitor-snapshot-c/07-desk-changes.md) · [Previous episode](874-desk-extend.md) · [Next episode](876-desk-query.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That’s right.
-->
