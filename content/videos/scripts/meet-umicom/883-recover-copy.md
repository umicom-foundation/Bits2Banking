<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/883-recover-copy.md

PURPOSE:
Demonstrate the C example on screen. Trace the sum and the division separately using the two assignment statements.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why divide d by 3.0?

**Episode 883** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the sum and the division separately using the two assignment statements.

## 0:00–0:31 · One line at a time

*Sammy (@image2) and Adam (@image4) have the two arithmetic statements on the monitor.*

**Sammy.** Adam, I’m going to cover the second line for a moment. Just read the first line back to me, starting on the right.

**Adam.** A plus B plus C.

**Sammy.** And what do you do with the result?

**Adam.** Put it in D.

**Sammy.** There you are. You’ve just read an assignment statement.

## 0:31–1:19 · Read the saved sum

*Show @image1. Sammy uncovers the division and points to d in both statements.*

![The sum goes into d. The quotient goes into average.](../../../assets/illustrations/c-average/average-calculation-before.png)

**Adam.** Now D is on the other side of the equals sign.

**Sammy.** Yes. The first line gave it a value. The next line uses that value. What would happen if I left out D and just wrote A plus B plus C divided by three?

**Adam.** I’d expect to get the same answer.

**Sammy.** Have another look. The division takes place before the additions. Which number would we divide?

**Adam.** Only C.

## 1:19–1:58 · Check by hand

*Switch @image1 to three equal inputs. Pause before revealing the answers.*

![Using 3.0 three times gives a total of 9.0 and an average of 3.0.](../../../assets/illustrations/c-average/average-calculation-after.png)

*Keep the original sum visible while pointing to the answer on the second line.*

**Sammy.** Let’s check our original calculation. Use that three point zero from the listing as each of the three inputs. What goes into D?

**Adam.** Nine.

**Sammy.** And the average?

**Adam.** Three. If all the numbers are the same, their average has to be that number.

**Sammy.** Exactly. So we already know what answer to look for.

## 1:58–2:16 · Prepare a second check

*Adam writes the names of the variables across a blank sheet.*

**Sammy.** Keep that nine on the screen. When we divide it by three we get three back. In the next lesson we’ll use those very same inputs to check the program.

[Work through the example](../../../start/visitor-recovery-c/07-recover-copy.md) · [Previous episode](882-recover-pick.md) · [Next episode](884-recover-close.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where are you going to put the recovered book?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Where are you going to put the recovered book?

**Episode 883** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recheck a selected candidate and write it to an unused path before verifying the new copy.

## 0:00–0:31 · Another save

*Islam (@image3) opens the Umicom practice folder. Sammy (@image2) puts the original receipts alongside it.*

**Islam.** We’ve found the one we want. I suppose you’re still going to tell me to leave the interrupted file alone.

**Sammy.** You’re getting to know me. Where would you put the new one?

**Islam.** I’d call it recovered, so whoever opens this folder can see which one I mean.

## 0:31–1:17 · Read the names back

*Zoom to @image1. Point to checked.txt and recovered.txt in turn.*

![The selected source is read again and checked before creating recovered.txt.](../../../assets/illustrations/visitor-recovery/recover-copy-start.png)

**Sammy.** Which file are we going to read?

**Islam.** Checked.

**Sammy.** Which one are we going to create?

**Islam.** Recovered. But why are we comparing the first one with the slips again? We just did that.

**Sammy.** You’ve closed one program and started another. Suppose somebody gave you a different filename when you typed the second command.

**Islam.** Fair enough. I’d like the program to look again before it makes a copy.

## 1:17–1:49 · After the save

*Cut to @image1. Pause before Islam reads the confirmation.*

![Three orders have been compared in recovered.txt.](../../../assets/illustrations/visitor-recovery/recover-copy-result.png)

**Islam.** Verified three orders. Does that mean it’s opened the new file as well?

**Sammy.** Yes. It’s read those entries back and compared them with the ones we selected.

**Islam.** Good. I’ll leave the others here in case anybody asks how we decided.

## 1:49–2:11 · A final check

*Sammy closes his notebook and stands up.*

**Sammy.** What would make you really comfortable handing that over?

**Islam.** I’d like somebody else to come in, start the program from scratch and answer a question about Adam.

**Sammy.** Let’s do that.

[Work through the example](../../../start/visitor-recovery-c/07-recover-copy.md) · [Previous episode](882-recover-pick.md) · [Next episode](884-recover-close.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Now choose three numbers of your own. Keep the two stages separate on paper. In the next lesson we’ll compare your answer with the computer’s.
-->
