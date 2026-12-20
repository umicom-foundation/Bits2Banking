<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/86-whole-caption.md

PURPOSE:
Film the caption demonstration “Can one long caption throw off every picture number?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
