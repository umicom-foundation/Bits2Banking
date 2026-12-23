<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/220-save-six.md

PURPOSE:
Show how to write a sixth result to a new file with save-six.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we save six scores and keep the original five?

**Episode 220** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Separate the two checks

*Adam and Sammy look at `save-six.c` on the office monitor.*

**Adam** “Sammy, I've put 72 against position six. I know there's another 72 further up. Are we going to get that repeated position message again?”

**Sammy** “Let's read the two numbers separately. What position have we got against the first 72 in the original file?”

## 0:25–1:15 · Check the two positions

*Show [Check the two positions](../../../assets/illustrations/c-workshop/score-series/grow-20-trace.svg) on @image1. Underline the two original position numbers.*

**Adam** “Position one. And this one's six. Oh, so the scores can be the same. It's the position number that needs to be different.”

**Sammy** “That's it. Now before you run the program, have a look in this folder. We want to keep the five results we started with. Which name are we going to use for the new file?”

**Adam** “Six-new.csv. I can't see one in the folder yet. I'll run it now. It says it's checked six rows. Can we see the bottom of the file?”

## 1:15–2:20 · Inspect the saved file

*Show [Inspect the saved file](../../../assets/illustrations/c-workshop/score-series/grow-20-result.svg) on @image1. Open the new file and check the last two data rows.*

**Sammy** “Yes. In PowerShell I'll ask for the last two lines. You can also open it in your editor. Read the position just before the new one as well.”

**Adam** “Five, zero and then six, 72. And when I open the original, it still finishes with five, zero. What happens if I run the program again?”

**Sammy** “Try it with the file still there. We've asked to create a new file under that name. Check the status before assuming the program has replaced the one you're looking at.”

[Follow the written steps](../../../start/computer-to-c/growing/20-save-six.md) · [Previous episode](219-keep-open.md) · [Next episode](221-proof-values.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does the comma in the title make another column?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does the comma in the title make another column?

**Episode 220** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Add a sixth picture and write a new CSV file using the existing quoted-field writer.

## 0:00–0:37 · The caption

*Islam (@image3) hands Sammy (@image2) a picture of two reception desks and points at the one on the left.*

**Islam.** Can you put Desk, left underneath that one, please?

**Sammy.** Just as you’ve written it? With the comma?

**Islam.** Yes. Otherwise people keep asking me which desk. Is the comma a problem?

**Sammy.** It could be if I’m careless about how I write it to the file.

**Islam.** How would you write it by hand?

**Sammy.** I’ll put it up on the big screen. Tell me where you’d split the line.

## 0:37–1:13 · Two commas

**Screen shot · Office display**

Load [album-save-six-desk.png](../../../assets/illustrations/office-video/album-save-six-desk.png) as @image1.

![Number 24 is separate from the title Desk, left.](../../../assets/illustrations/office-video/album-save-six-desk.png)

*Show @image1 on the office monitor. Trace the opening and closing quotation marks.*

*Sammy (@image2) types the number and caption on the office display.*

**Sammy.** Read the number at the beginning.

**Islam.** Twenty-four.

**Sammy.** How did you know where the number finished?

**Islam.** You put a comma after it. Oh, I see. I’ve given you another one.

**Sammy.** Exactly. Now look what happens when I put quotation marks around the whole title. Which comma is inside?

**Islam.** The one after Desk. That’s part of what I wanted under the picture.

## 1:13–1:58 · Read the last line

**Screen shot · Full-screen insert**

Load [album-save-six-result.png](../../../assets/illustrations/office-video/album-save-six-result.png) as @image1.

![The writer produces six rows with Desk, left quoted in the last one.](../../../assets/illustrations/office-video/album-save-six-result.png)

*Cut to @image1 full screen. Cut from the filename to the last line.*

*Islam (@image3) opens the new copy in a plain text editor.*

**Islam.** The terminal says it’s written six photographs. Can I look at the last one?

**Sammy.** Please do. Open the new file and go right to the bottom. What have you got?

**Islam.** Twenty-four, then Desk, left in quotes. Are those quotes going to be printed on the page as well?

**Sammy.** No. They help the reader work out where the text belongs. Try opening the file with the album reader and look at the title it gives you.

## 1:58–2:19 · One more run

*Sammy (@image2) points to the output name.*

**Islam.** If I do that job again will it replace the first copy?

**Sammy.** We asked for a new file. If that name is taken, the program should tell us it can’t create it.

[Work through the example](../../../start/computer-to-c/growing/20-save-six.md) · [Previous episode](219-keep-open.md) · [Next episode](221-proof-values.md) · [Opening series](index.md)

-->
