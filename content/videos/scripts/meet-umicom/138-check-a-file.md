<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/138-check-a-file.md

PURPOSE:
Stage the office conversation “How do we check a whole file before accepting it?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
