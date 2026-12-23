<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/873-desk-backup.md

PURPOSE:
Keep the conversion separate from the rule for an allowed score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why reject 101 if it is an integer?

**Episode 873** · Target 2:20 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the conversion separate from the rule for an allowed score.

## 0:00–0:38 · Check the score range

**Sara.** Hey Sammy, I’ve put a hundred and one into the program. You said we were checking for a whole number. That’s a whole number.

**Sammy.** It is. Let’s have a look at the two checks we’re making. First we need to know whether we can convert the text to an integer. Then we need to know whether that integer is acceptable for this calculation.

**Sara.** What’s the rule for the scores we’re using?

**Sammy.** In this exercise each score is out of a hundred. We allow zero and a hundred as well.

## 0:38–1:24 · Test the upper limit

*Show @image1. The program accepts 100, the highest score allowed here.*

![PowerShell shows .\score.exe 100 and the output Score: 100.](../../../assets/illustrations/c-arguments/score-first.png)

**Sammy.** Let’s try the top of the range. Type a hundred. Which comparison would reject it?

**Sara.** The first one asks whether it’s less than zero. It isn’t. The other asks whether it’s greater than a hundred. It’s equal to a hundred. That means it’s accepted.

**Sammy.** Good. Now change the last digit to one. The conversion still works. Which comparison changes its answer?

**Sara.** The second one. Now the value is over a hundred.

**Sammy.** Exactly. That’s the difference between reading the number and deciding whether it belongs in the calculation.

## 1:24–2:20 · Step just outside the range

*Show @image1. 101 is a valid integer. This exercise accepts scores only up to 100.*

![PowerShell shows .\score.exe 101 and the output Supply one score from 0 to 100.](../../../assets/illustrations/c-arguments/score-second.png)

*Hold the upper limit beside the value from each run. Mark the comparison that changes its answer.*

**Sara.** I’ve noticed there’s a zero in the return statement when something goes wrong. What if my score really is zero?

**Sammy.** Look at the two ways this function gives us information. The return value tells us whether the check succeeded. The actual score goes into the variable whose address we passed to the function.

**Sara.** So a valid score of zero gives me a one for success, with zero stored as the score.

**Sammy.** Try zero and then minus one. The conversion accepts both integers. Which one gets past the check on the score?

[Work through the example](../../../start/visitor-snapshot-c/05-desk-backup.md) · [Previous episode](872-desk-summary.md) · [Next episode](874-desk-extend.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Have you actually opened the copy?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Have you actually opened the copy?

**Episode 873** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save to a new filename and reopen the result for a field-by-field comparison.

## 0:00–0:28 · A second file

*Adam (@image4) points to a new filename in the Umicom office. Sammy (@image2) pulls a chair alongside.*

**Adam.** There you go, Sammy. I’ve made a copy for you.

**Sammy.** Thank you. Can you tell me what’s in it?

**Adam.** It’s a copy. It’s got the same thing in it.

**Sammy.** Did you open it?

**Adam.** I was hoping you’d take my word for it.

## 0:28–1:20 · Follow the filename

*Zoom to @image1. Move the pointer from Day one.txt to opening.txt.*

![The source provides the expected entries. A new copy is closed, reopened and compared.](../../../assets/illustrations/visitor-snapshot/desk-backup-start.png)

**Sammy.** Suppose I showed you an envelope with your name on it. Would you know what I’d put inside?

**Adam.** No. I’d have to open it. All right, I’ll read the second file back.

**Sammy.** Which book are you going to compare it with?

**Adam.** The first one. I’ll count the orders and then go through them one by one.

**Sammy.** Say the count’s right. What else do you want to check?

**Adam.** The numbers, the names and how many badges they asked for.

## 1:20–1:48 · When to say verified

*Switch @image1 to the result. Point to the filename following the count.*

![The result names opening.txt and the count of two verified orders.](../../../assets/illustrations/visitor-snapshot/desk-backup-result.png)

**Adam.** Now I can tell you we’ve got both orders in opening dot txt.

**Sammy.** And if you couldn’t open the new file?

**Adam.** I’d tell you that instead. I couldn’t honestly say I’d checked it.

## 1:48–2:07 · The original stays

*Adam puts the two filenames on separate paper labels.*

**Sammy.** Lovely. Leave those two as they are for me please.

**Adam.** We’re about to make another one, aren’t we?

**Sammy.** We’ve got one more visitor coming.

[Work through the example](../../../start/visitor-snapshot-c/05-desk-backup.md) · [Previous episode](872-desk-summary.md) · [Next episode](874-desk-extend.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Exactly. Try zero, then try minus one. Check both ends of a range. It’s easy to reject one of the values you meant to allow.
-->
