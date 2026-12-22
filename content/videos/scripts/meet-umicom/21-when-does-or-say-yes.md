<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/21-when-does-or-say-yes.md

PURPOSE:
Compare the outputs of OR and AND for the same four input pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does OR include both inputs?

**Episode 21** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the outputs of OR and AND for the same four input pairs.

## 0:00–0:35 · The last row

*Sara (@image5) points to the row where both inputs are one. Sammy (@image2) brings up the empty output column.*

**Sara.** Sammy, if you say A or B, I’d normally choose one. What happens when both of them are one?

**Sammy.** That’s exactly the row we need to look at. The OR gate we’re using asks whether at least one of the inputs is one.

**Sara.** At least one. So that could include both.

**Sammy.** Let’s check every row.

## 0:35–1:13 · Read OR

*Show @image1. Cover the outputs and reveal them from top to bottom.*

![OR produces zero, one, one, one for the four input pairs.](../../../assets/illustrations/digital-logic/logic-or-1.png)

**Sammy.** Start with zero zero.

**Sara.** Neither input is one. That gives me zero.

**Sammy.** Next?

**Sara.** Zero one. The second input is enough. Then one zero. The first input is enough.

**Sammy.** And now the row you asked about.

**Sara.** One one. I’ve still got at least one. So the output is one as well.

## 1:13–1:48 · Compare the middle rows

*Switch @image1 to the AND and OR columns. Sara points to the two middle rows.*

![With one high input, AND gives zero and OR gives one.](../../../assets/illustrations/digital-logic/logic-or-2.png)

**Sammy.** Where do AND and OR disagree?

**Sara.** Right here. When only one input is one.

**Sammy.** Exactly. If you wanted to check which gate was connected, would you try two ones first?

**Sara.** No. They’d both give me one. I’d learn more by trying one and zero.

## 1:48–2:12 · Check the question

*Sammy circles the word both above the table.*

**Sammy.** What if we wanted a one only when the two inputs were different?

**Sara.** Then I’d have to change the last row.

**Sammy.** Yes. That’s another gate. We’ll use it for the low bit of a sum.

[Work through the example](../../../start/computer-to-c/logic-gates-and-a-backup.md#or) · [Previous episode](20-when-does-and-say-yes.md) · [Next episode](22-what-does-not-flip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# When should a backup report an error?

**Episode 21** · Target 2:37 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use OR to flag a backup attempt if it recorded a read error or a write error.

## 0:00–0:31 · See why a copy stopped

*Back at the desk, @image3 opens the practice backup log. @image5 reads the two error fields beside @image2.*

**Islam.** We passed the initial checks, but this copy still stopped. The log says it read the file and then couldn't write it to the backup drive.

**Sara.** So the source was readable, but something went wrong after the copy began.

**Sammy.** Right. Here we have two new questions. Did we record a read error? Did we record a write error? If either happened, we want the log to show an alert.

## 0:31–1:14 · Turn either error into an alert

**Screen shot · Monitor**

Load [backup-or-error-alert.png](../../../assets/illustrations/office-video/backup-or-error-alert.png) as @image1.

![No read error and a recorded write error give OR inputs 0 and 1. The alert bit is 1.](../../../assets/illustrations/office-video/backup-or-error-alert.png)

*Move from @image3 to @image1. @image2 traces Write error to Alert, and the frame widens to show both inputs.*

**Sammy.** This time we're asking about errors, so one means an error was recorded. For this attempt, Read error is zero and Write error is one.

**Sara.** We still want the alert. Only one of the checks found an error.

**Sammy.** That's OR. Its output is one when either input is one. Swap the inputs and check again. If a read error was recorded and there's no write error in the log, the alert still comes on.

**Islam.** I can use the alert to find the attempt, then read the error fields to see what happened.

## 1:14–2:03 · Count alerts separately from error reasons

**Screen shot · Full-screen insert**

Load [backup-or-error-table.png](../../../assets/illustrations/office-video/backup-or-error-table.png) as @image1.

![OR gives 0 for no recorded errors and 1 for either error or both.](../../../assets/illustrations/office-video/backup-or-error-table.png)

*Show @image1 after @image3 asks about both errors. Hold the 1,1 row, then go back to 0,0 when @image2 reads the first row.*

**Islam.** In a batch of files we could find a read error on one file and a write error on another. What does OR give if we record both?

**Sara.** Let's check the last row. Both inputs are one, and the alert is one.

**Sammy.** Right. It's one yes-or-no alert for the batch. The log can list both problems. Now read the first row. Both inputs are zero and the alert stays off.

**Sara.** So OR tells us whether at least one error was recorded. The details tell us which ones.

## 2:03–2:37 · Predict one output

**Sammy.** Say the source drive was disconnected halfway through a read. We recorded a read error and didn't record a write error. Which row matches that?

*Pause with the input headings in view.*

**Sara.** One, zero. The alert is one, and the log points me to the source drive.

**Sammy.** Good. You can now use OR to decide when the report should flag a problem.

*End on the written lesson link.*

**Continue reading** [Logic gates and a file backup](../../../start/computer-to-c/logic-gates-and-a-backup.md)

[Previous episode](20-when-does-and-say-yes.md) · [Next episode](22-what-does-not-flip.md) · [Opening series](index.md)


-->
<!-- Earlier application example retained for source comparison. This beginner lesson uses the computing example above.
# What sends a statement line to the exception queue?

**Episode 21** · Target 2:42 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use OR to flag a statement line when either check finds an exception, including when both checks find one.

## 0:00–0:34 · Find the lines a reviewer needs to see

*At the same monitor, @image3 opens a practice statement import. @image5 reads the reference and amount-check columns. @image2 points to the empty exceptions list on the worksheet.*

**Islam.** On this import, I'd like to see lines with a missing payment reference or an amount that differs from the expected amount. Either one is enough to put the line in the exceptions queue.

**Sara.** Line ST-105 has a reference, but the amount differs. So it should show up?

**Sammy.** Yes. An exception just means the line needs someone to look at it. Let's write those two checks as bits.

## 0:34–1:19 · One issue is enough

**Screen shot · Monitor**

Load [tms-or-reference-and-amount.png](../../../assets/illustrations/office-video/tms-or-reference-and-amount.png) as @image1.

![Statement line ST-105 has a reference and a different amount. OR takes 0 and 1 and flags the line.](../../../assets/illustrations/office-video/tms-or-reference-and-amount.png)

*Start wide with @image3 near the statement list. Zoom to @image1 as @image2 traces the Amount differs input. Hold the flag after @image5 says the line should go to review.*

**Sammy.** The first question is “Is the reference missing?” For this line, the answer is no, so that input is zero. The second question is “Does the amount differ?”

**Sara.** Yes. That's one. The line should go into review.

**Sammy.** Right. This is OR. If either input is one, the output is one. If the amount agreed but the reference was missing, the inputs would be one and zero. The line would still be flagged. In both cases there is an issue for the reviewer.

## 1:19–2:09 · Check what happens when both checks flag a line

**Screen shot · Full-screen insert**

Load [tms-or-exception-table.png](../../../assets/illustrations/office-video/tms-or-exception-table.png) as @image1.

![OR gives 0 for 00 and 1 for 01, 10 and 11. Two issues still flag one statement line.](../../../assets/illustrations/office-video/tms-or-exception-table.png)

*Bring up @image1 when @image3 asks about both issues. Hold 1,1 long enough to read the output, then move up to 0,0 while @image2 explains when these checks leave a line unflagged.*

**Islam.** Say a different line has no reference and the amount differs. What would the queue show?

**Sara.** One line in review, with two issues.

**Sammy.** Exactly. Look at the last row. One and one still gives one. OR decides whether the line belongs in the queue. The reviewer can read both reasons in the check details. Now check the first row. A reference is present and the amount agrees, so neither issue was found. The output is zero for these checks.

## 2:09–2:42 · Say which rule the queue needs

**Sammy.** Try the second row yourself. The reference is present, and the amount differs. Would an AND gate catch that line?

*Pause with the two inputs visible.*

**Sara.** AND would give zero, because only one input is one. OR gives one, which is what this queue needs.

**Islam.** I'll keep that example with the import checks. It's easy to miss if we only try records with two issues at once.

*End on the lesson link.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md) · [Read a saved reconciliation](../../../lessons/07-practical-domains/banking-technology-foundations/05-read-a-saved-reconciliation.md)

[Previous episode](20-when-does-and-say-yes.md) · [Next episode](22-what-does-not-flip.md) · [Opening series](index.md)
-->



<!-- Earlier teaching scene kept for source comparison. The active scene above uses a worked treasury example for the same gate.
# When does OR say yes?

**Episode 21** · Target 2:44 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Tell when OR produces 1 and explain why 1 and 1 still produce 1.

## 0:00–0:35 · Two ways to ask for a call

*At the front desk, @image3 sets out a desk phone and a practice web form on a tablet. @image4 has a paper “Call requested” flag. @image5 and @image2 stand beside the monitor.*

**Islam.** You can ask the front desk to call you when the laptop is ready. Tell us by phone or tick this box on the form. We'll mark the note either way.

**Adam.** Can I ask on the form and tell you by phone as well?

**Sammy.** You can. The flag answers “Did anyone ask for a call?” It's one flag for this one practice request.

## 0:35–1:23 · Try one channel by itself

**Screen shot · Monitor**

Load [or-collection-call.png](../../../assets/illustrations/office-video/or-collection-call.png) as @image1.

![Phone 0 and Form 1 reach the OR gate. Output 1 shows Call requested.](../../../assets/illustrations/office-video/or-collection-call.png)

*Cut from @image3's phone to @image1. @image2 traces the Form line into the gate, then points to the flag. When @image4 swaps the input cards, return to the desk for the swap.*

**Sammy.** Use one input for a phone request and one for a form request. Zero means no request on that channel. One means there was a request. Start with phone zero and form one.

**Sara.** We have a request on the form. I'll set the flag to one.

**Sammy.** That's OR. It gives one if at least one input is one. Now swap the inputs. A phone request by itself gives one as well.

**Adam.** Last time we needed both the laptop and the charger. This time either way of asking works.

## 1:23–2:13 · Check what happens when both are one

**Screen shot · Full-screen insert**

Load [or-collection-truth-table.png](../../../assets/illustrations/office-video/or-collection-truth-table.png) as @image1.

![The OR table lists 00→0, 01→1, 10→1 and 11→1. The last row shows that both channels still set one flag.](../../../assets/illustrations/office-video/or-collection-truth-table.png)

*Show @image1 when @image4 guesses two. Give viewers a beat to check the last row themselves. @image5 points to the first row on the office display before the full-screen crop.*

**Islam.** Now say Adam asks twice, once each way. What does the gate put on that flag?

**Adam.** Two?

**Sammy.** Check the last row. Both inputs are one and the output is still one. OR is answering a yes-or-no question. To find how many requests came in, we'd have to count them separately.

**Sara.** And the top row has two zeros. Nobody asked for a call, so the flag stays at zero.

**Sammy.** That's the only row where OR gives zero.

## 2:13–2:44 · Say which rule the question needs

*Islam puts the “Call requested” flag beside the “Kit complete” tag from the previous episode.*

**Sammy.** If only the form has a request, does the call flag turn on?

**Adam.** Yes. Either channel is enough.

**Sammy.** Now look at the return tag. If only the laptop is back, is the kit complete?

**Sara.** No. That one uses AND because we need both items.

*Hold the two labels next to each other. End on the written lesson link.*

**Continue reading** [Bits, bytes and digital logic](../../../lessons/01-computers/02-bits-and-logic.md)

[Previous episode](20-when-does-and-say-yes.md) · [Next episode](22-what-does-not-flip.md) · [Opening series](index.md)
-->
