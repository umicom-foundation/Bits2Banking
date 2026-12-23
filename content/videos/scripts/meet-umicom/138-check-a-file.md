<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/138-check-a-file.md

PURPOSE:
Show how to read a complete file before calculating the mean with mean-file.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to divide the total by three?

**Episode 138** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the rule for a complete set

*Sara and Sammy look at `mean-file.c` on the office monitor.*

**Sara** “Sammy, I’ve added the three numbers and I’ve got 178. Can I go ahead and divide by three now?”

**Sammy** “Before we do that, have a look at the first column. Suppose the last line was another entry for position one. Would we still have three numbers?”

## 0:25–1:15 · Trace the three accepted scores

*Show [Trace the three accepted scores](../../../assets/illustrations/c-workshop/score-series/record-18-trace.svg) on @image1. Read the positions and total before doing any division.*

**Sara** “Yes. I could work out an average, but I wouldn’t have anything for position three. I’d be using position one twice.”

**Sammy** “Exactly. And if the first three lines were fine, how would you know somebody hadn’t put an extra line at the end?”

**Sara** “I’d have to keep reading until I got to the end of the file. Is that why the calculation is in main after the call to load the scores?”

## 1:15–2:20 · Calculate after validation

*Show [Calculate after validation](../../../assets/illustrations/c-workshop/score-series/record-18-result.svg) on @image1. Contrast the successful run with the repeated position.*

**Sammy** “It is. By then we’ve checked the positions, the values and the number of rows. The stream’s closed as well. Now let’s finish the calculation. Why have I put a decimal point in the divisor?”

**Sara** “Because I want to keep the fraction. Dividing the two integers on their own would give me 59. Here I get 59.33 on the screen.”

**Sammy** “Good. Try the file with the repeated position. Look for something that’s missing from the output this time. The program tells you there’s a problem and leaves the average out altogether.”

[Follow the written steps](../../../start/computer-to-c/records/18-import.md) · [Previous episode](137-replace-the-sheet.md) · [Next episode](139-exactly-enough.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we check a whole file before accepting it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we check a whole file before accepting it?

**Episode 138** · Target 2:28 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine input, field checks, duplicate detection and a final close check.

## 0:00–0:27 · An imported list

*@image5 sits next to @image2 with a picture list open.*

**Sara.** Sammy, I’ve got the exhibition list in a file now. Can I just open it and put the pictures on the screen?

**Sammy.** You can open it. Before you change the screen, tell me what’s on there at the moment.

**Sara.** Picture forty two. Studio.

**Sammy.** Keep an eye on that one for me.

## 0:27–1:14 · When is a file ready?

**Screen shot · Office display**

Load [load-decision.png](../../../assets/illustrations/office-video/load-decision.png) as @image1.

![Read, collect and finish checks precede the single assignment.](../../../assets/illustrations/office-video/load-decision.png)

*Show @image1. @image2 follows the three boxes with the mouse.*

**Sammy.** We’ll start with an empty sheet in memory. Read one complete line. What do we check?

**Sara.** The number, the colon and space, then the title.

**Sammy.** Good. Before we add it to the sheet?

**Sara.** Make sure the number hasn’t appeared before. And we’ve only got four places.

**Sammy.** That’s right. We’ll do that for each row. When we finish, we’ll check that we’ve actually got a picture, that we reached the end without a read error and that the file closed successfully.

**Sara.** That’s quite a few things to check.

## 1:14–1:58 · Which picture survives?

**Screen shot · Full-screen insert**

Load [load-close.png](../../../assets/illustrations/office-video/load-close.png) as @image1.

![A repeated ID leaves Studio visible while the valid file loads three pictures.](../../../assets/illustrations/office-video/load-close.png)

*Replace @image1 with the two runs. @image5 covers the right side first.*

**Sammy.** Let’s try a file with a repeated number. Where do we find the problem?

**Sara.** Line three. We’ve seen picture five before.

**Sammy.** We’d already read two perfectly good pictures by then. Which one is on display?

**Sara.** Forty two. Studio. So those two were still on the separate sheet.

**Sammy.** Exactly. Now try the original file. How many pictures did we load?

**Sara.** Three. And this time Studio’s gone.

**Sammy.** We only copy that sheet across when we’ve finished checking the whole file.

## 1:58–2:28 · Where are the changes?

*@image5 reopens the original text file beside @image2.*

**Sara.** Have we changed either of the files on my computer?

**Sammy.** No, we opened them for reading. The change is in the program’s memory. Start the example again and you’ll be back at Studio.

**Sara.** Then I can try a completely empty file without losing anything.

**Sammy.** Yes. Tell me which picture you expect to see before you do.

[Work through the example](../../../start/computer-to-c/records/18-import.md) · [Previous episode](137-replace-the-sheet.md) · [Next episode](139-exactly-enough.md) · [Opening series](index.md)

-->
