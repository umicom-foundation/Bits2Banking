<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/891-revise-reopen.md

PURPOSE:
Demonstrate the C example on screen. Create a new text file, check each write and check the result of closing the stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we keep the scores after the program ends?

**Episode 891** · Target 2:20 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a new text file, check each write and check the result of closing the stream.

## 0:00–0:35 · Close the first program

*Sara (@image5) brings the terminal forward beside Sammy (@image2).*

**Sara.** Sammy, I can still see the numbers on the screen. Could I run another program tomorrow and read those scores back?

**Sammy.** We’ll save them in a text file. First, open an empty practice folder. Check there’s nothing in it called scores dot txt.

**Sara.** It’s empty. Are we saving the average as well?

**Sammy.** Just the three scores.

## 0:35–1:16 · Choose the destination

*Show @image1. Match the second array element with the second line.*

![The second score is written to the second line of scores.txt.](../../../assets/illustrations/c-average/scores-save-before.png)

**Sammy.** Look at the call to fprintf. What’s the first thing inside the brackets?

**Sara.** Out. That’s the name you used when you opened the file.

**Sammy.** Exactly. It tells fprintf where to write. Each time round the loop we write one integer followed by a new line.

**Sara.** So I should see seventy-three on the second line.

**Sammy.** Let’s check.

## 1:16–1:56 · Check the file

*Switch @image1 to PowerShell. Point to the two different commands.*

![PowerShell lists the saved values 72, 73 and 33, one per line.](../../../assets/illustrations/c-average/scores-save-after.png)

*Compare the message in the terminal with the three lines in the saved file. Keep the original file for the next lesson.*

**Sara.** The program says it saved the file. And the next command shows me what’s inside it.

**Sammy.** Yes. Notice where we print that success message. After we’ve checked the writes and closed the file.

**Sara.** Why check the close?

**Sammy.** Some output may still be waiting to be written. That last step can report a problem.

## 1:56–2:20 · Keep the original

*Sammy points at the x in the opening mode.*

**Sara.** What if I run it a second time?

**Sammy.** The x in the opening mode means we asked for a new file. A second run in this folder should stop at the open. Keep the first file with the three scores. We’ll use it next.

[Work through the example](../../../start/visitor-revision-c/07-revise-reopen.md) · [Previous episode](890-revise-save.md) · [Next episode](892-revise-repeat.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I close everything, can you check my work?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# If I close everything, can you check my work?

**Episode 891** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reopen the original and revised books independently and account for every entry.

## 0:00–0:29 · The new shift

*In the Umicom office, Adam (@image4) closes the terminal. Sara (@image5) looks over at Sammy (@image2).*

**Sara.** Sammy, he’s closed everything. I was still checking that.

**Adam.** You said we were pretending it was tomorrow morning.

**Sammy.** He’s got a point. Imagine you’ve just arrived. You’ve got the first file, the revised file and the slip from Adam. How would you check yesterday’s work?

## 0:29–1:14 · Cover the answer

*Show @image1. Cover the reopened column. Sara lays the request next to the original book.*

![The expected book and reopened book agree on all three orders.](../../../assets/illustrations/visitor-revision/revise-reopen-start.png)

**Sara.** I could look in the revised file and see if thirty-eight says four.

**Sammy.** You could. But what if I accidentally changed Ben’s order as well?

**Sara.** I’d never see it. Let me work out the whole list first.

**Adam.** Seventeen stays at two. Ben’s got one. Thirty-eight changes to four.

**Sammy.** That’s our expected book. Now open the other file and compare them by number.

## 1:14–1:47 · Reopen

*Reveal the right column. Switch @image1 to the fresh PowerShell session.*

![17: 2. 38: 4. Checked 3 entries.](../../../assets/illustrations/visitor-revision/revise-reopen-result.png)

**Sara.** There’s Adam’s first order. Two. His second one says four. Why isn’t Ben on the screen?

**Sammy.** Look at the last line.

**Sara.** Checked three entries. So it compared Ben’s as well?

**Sammy.** Yes. You can actually see the loop in the helper file.

## 1:47–2:10 · A deliberate mix-up

*Sammy points at the second filename in the listing.*

**Adam.** What if I open the first file twice?

**Sammy.** Both files will open. Will they agree with the change?

**Sara.** No. Thirty-eight will still say two.

**Sammy.** Try it. That’s a good way to check our comparison.

[Work through the example](../../../start/visitor-revision-c/07-revise-reopen.md) · [Previous episode](890-revise-save.md) · [Next episode](892-revise-repeat.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** We’ve asked for a new file. If one already exists, opening it this way should fail. Keep the first file. We’ll use it in the next program.
-->
