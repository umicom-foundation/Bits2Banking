<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/49-empty-report.md

PURPOSE:
Film the question “Why is the report empty when I can see a message?” in the office shell series.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the report empty when I can see a message?

**Episode 49** · Target 2:34 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate normal output from a diagnostic message.

## 0:00–0:29 · Open the empty report

*@image3 has an empty result file open beside a terminal message. @image2 leans in to see both windows.*

**Islam.** Sammy, can you have a look before I run this again? I can see a message in the terminal. I've asked it to save the output. I open the report and there's absolutely nothing in it.

**Sammy.** Leave it just as it is. Can you read me the message?

**Islam.** Incomplete header.

**Sammy.** Were you expecting that in your placement report?

## 0:29–1:18 · Decide what belongs in a result

**Screen shot · Office display**

Load [shell-two-streams.png](../../../assets/illustrations/office-video/shell-two-streams.png) as @image1.

![The checker sends Incomplete header to standard error and writes nothing to standard output.](../../../assets/illustrations/office-video/shell-two-streams.png)

*Use the three boxes on @image1. @image2 points to the two lines in the last box. Keep both visible while @image3 reads them.*

**Islam.** Well, I was expecting four numbers. Left, top, right and bottom.

**Sammy.** Suppose the next thing that reads your report is the video editor. What's it going to do with the words incomplete header?

**Islam.** It can't use them as a position.

**Sammy.** Exactly. So the program has two ways to send us information. One's for the result. We call that standard output. The other's for a message that explains a problem. That's standard error.

**Islam.** I usually see both in the same window.

**Sammy.** Most of the time you do. Let's give each one its own file.

## 1:18–2:07 · Open both destinations

**Screen shot · Full-screen insert**

Load [shell-output-files.png](../../../assets/illustrations/office-video/shell-output-files.png) as @image1.

![The result file is empty. The error file holds Incomplete header.](../../../assets/illustrations/office-video/shell-output-files.png)

*Show @image1 with the two file views. @image3 indicates the empty file on the left. @image2 reveals the message on the right.*

**Islam.** I've made a new folder. I'm sending the result to the file on the left. What's that little two beside the other arrow?

**Sammy.** That tells the shell to send standard error to the second file. Keep it right next to the arrow. Try the short input again.

**Islam.** Nothing on the terminal this time.

**Sammy.** Open both files.

**Islam.** There's the explanation on the right. The result on the left is still empty.

**Sammy.** Which is exactly what we want. We haven't given the editor a position we couldn't work out.

**Islam.** That would have saved me a lot of searching yesterday.

## 2:07–2:34 · Leave the evidence alone

*Return to @image2 and @image3. Keep the two files open while @image3 starts a fresh command in the terminal.*

**Sammy.** Let's keep those two files. Give it the whole picture now and let the result come straight back to the screen.

**Islam.** There's my report. Four margins.

**Sammy.** Good. There's one more thing I'd check before I left this running on a whole folder. Which program told us it had finished successfully?

[Work through the example](../../../lessons/02-programming/shell-practice/06-separate-messages.md) · [Previous episode](48-eighteen-or-nineteen.md) · [Next episode](50-three-statuses.md) · [Opening series](index.md)
