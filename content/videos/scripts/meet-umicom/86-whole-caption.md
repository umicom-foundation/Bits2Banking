<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/86-whole-caption.md

PURPOSE:
Demonstrate the worked example in 17e-review-captions.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a file need a final newline?

**Episode 86** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count bytes on each line of a file

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, these two files look exactly the same in my editor. When I count the lines in my program, the last word disappears from one of them.”

**Sammy** “Let’s look at the end of each file. Here’s the d in world. What comes immediately after it in the first file?”

## 0:25–1:15 · Read the end of the file

*Show [Read the end of the file](../../../assets/illustrations/c-workshop/score-series/17e-trace.svg) on @image1. Cover the last byte in the first row and then reveal it.*

**Sara** “A line feed. In the other one the file ends straight after the d. My program only prints a result when it finds a line feed.”

**Sammy** “That explains it. Follow the second file with me. We’ve counted five bytes for hello. We reach the line feed, print five and start counting again. Now we’ve read world. What’s left in the counter?”

**Sara** “Five. We’ve reached the end and I’ve still got five bytes that I haven’t reported. I could print that count after the loop.”

## 1:15–2:20 · Compare the two runs

*Show [Compare the two runs](../../../assets/illustrations/c-workshop/score-series/17e-result.svg) on @image1. Trace the count that is printed after the loop in the second run.*

**Sammy** “Good. Before you do, check that the read finished normally. Now think about the first file. If you always print another result after the loop, what happens there?”

**Sara** “We’d already printed the five when we saw the last line feed. The count is back to zero. I’d be adding a line that wasn’t there.”

**Sammy** “Exactly. That’s why we only report a remaining count when it’s positive. Try both files again. Two results for each. And now you can explain why the same answer took two slightly different paths.”

[Follow the written steps](../../../start/computer-to-c/17e-review-captions.md) · [Previous episode](85-open-the-list.md) · [Next episode](87-where-is-two.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the caption demonstration “Can one long caption throw off every picture number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can one long caption throw off every picture number?

**Episode 86** · Target 2:42 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Process a list without mistaking the end of a long caption for a new record.

## 0:00–0:30 · The wrong picture number

*@image3 spreads four photographs on the desk. @image4 and @image5 check their notes as @image2 turns towards the display.*

**Islam.** Sammy, I've got four pictures here. Someone's given me a report for five.

**Adam.** There's a long caption under the second one.

**Sara.** And I left the third one empty. I haven't decided what to call it yet.

**Sammy.** Good. Don't change either one. I think the long caption will show us what's happened.

## 0:30–1:21 · Where is the end?

**Screen shot · Office display**

Load [label-split.png](../../../assets/illustrations/office-video/label-split.png) as @image1.

![A thirteen-byte second caption should be rejected once. The blank line remains picture three.](../../../assets/illustrations/office-video/label-split.png)

*Show @image1. @image2 follows the second line with a finger. @image4 counts the bytes while @image5 points at the blank row.*

**Sammy.** How much room have we allowed for the words?

**Adam.** Eleven bytes. East entrance takes thirteen, counting the space.

**Sammy.** If I read the first eleven, have I reached the end of the line?

**Adam.** No. You've still got two letters left.

**Islam.** If you start a new picture there, those two letters get a number of their own.

**Sammy.** Exactly. So let's keep reading. Once I've counted twelve, I know it's too long. I don't have to make the number any bigger, but I do have to find where the line ends.

## 1:21–2:12 · Give every line its number

**Screen shot · Full-screen insert**

Load [label-report.png](../../../assets/illustrations/office-video/label-report.png) as @image1.

![The report keeps all four picture numbers, rejecting only the long and empty captions.](../../../assets/illustrations/office-video/label-report.png)

*Replace @image1 with the file and report. @image3 lines up the four photographs. @image2 indicates the last reply.*

**Sara.** Good. Picture three still says empty caption. I was worried you'd jump over that one.

**Sammy.** The newline tells us we finished a line. This time there were no letters before it. That's still your third picture.

**Adam.** And the last one, North entry, is exactly eleven. That fits.

**Islam.** I didn't press Enter after the last word. Will it still count?

**Sammy.** Yes. When we reach the end of the file we check whether we've got any text left to report. If the newline already finished that job, we don't add another picture.

## 2:12–2:42 · Read it back

*@image5 writes West door beside the third picture. @image3 changes the second. @image2 hands the revised list to @image4.*

**Islam.** We'll call the second one East door.

**Sara.** And the third one can be West door.

**Adam.** Four pictures. Four replies. They all fit.

**Sammy.** Keep both files. Next time you change the program, run the first list as well. You want to know it still spots the two problems you just fixed.

[Work through the example](../../../start/computer-to-c/17e-review-captions.md) · [Previous episode](85-open-the-list.md) · [Check a caption file](../../../simple-steps/check-caption-list.md) · [Opening series](index.md)

[Next episode · Where does the computer keep the 2 in Bay 2?](87-where-is-two.md)

-->
