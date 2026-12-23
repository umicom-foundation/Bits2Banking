<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/289-reopen-photo.md

PURPOSE:
Show how to open one saved statement in two versions with open-division.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I use the same bookmark after adding a blank line?

**Episode 289** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the arguments in order

*Adam and Sammy look at `open-division.c` on the office monitor.*

**Adam** “Sammy, I've got the two versions of the average program and I've only got one bookmark. Which version does the bookmark belong to?”

**Sammy** “Let's use it with both. First, read the command from left to right. There's the program we're running. Which file have we given it immediately after that?”

## 0:25–1:15 · Keep the mark fixed

*Show [Keep the mark fixed](../../../assets/illustrations/c-workshop/score-series/mark-18-trace.svg) on @image1. Hold the statement still and change the listing underneath it.*

**Adam** “The listing from before the edit. Then there's the little file with the name and the division. How does C know which is which?”

**Sammy** “Look at the two numbers in square brackets next to argv. The first argument after the program name tells us which listing to load. The next one tells us where to read the bookmark.”

**Adam** “So if I want to try the revised listing, all I change is before to after. I leave the last part of the command alone.”

## 1:15–2:20 · Open the same mark twice

*Show [Open the same mark twice](../../../assets/illustrations/c-workshop/score-series/mark-18-result.svg) on @image1. Underline the first argument of each command.*

**Sammy** “Exactly. Run those two commands one under the other. Put your finger over the numbers in the replies for a moment. Has anything changed in the calculation?”

**Adam** “No. They're both dividing d by three. Now I can see ten on the first line and eleven on the second. That's what we saw in the editor.”

**Sammy** “And that tells us why we kept the text. If your two replies both say ten, check the first argument in each command. It's easy to run the original twice.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/18-reopen-photo.md) · [Previous episode](288-validate-the-note.md) · [Next episode](290-check-replies.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did my page number come from this morning?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did my page number come from this morning?

**Episode 289** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a saved photograph ID and look up its current position in a revised guide.

## 0:00–0:28 · The missing words

*Sara (@image5) holds the note up to the light. Sammy (@image2) joins her at the monitor.*

**Sara.** Sammy, you’re going to have to explain something to me. Where did you hide the words North lift?

**Sammy.** Why, have you lost them?

**Sara.** I’ve looked in the file we saved last night. All I’ve got is reception and seventeen. I start the program and there they are.

## 0:28–0:58 · Two windows

**Screen shot · Office display**

Load [saved-reopen-photo-desk.png](../../../assets/illustrations/office-video/saved-reopen-photo-desk.png) as @image1.

![The third picture in the revised guide matches ID 17.](../../../assets/illustrations/office-video/saved-reopen-photo-desk.png)

*Show @image1 on the office monitor. Start on the left and uncover the right panel.*

*Sammy (@image2) opens the note beside the revised guide. Sara (@image5) covers the right half with a folder.*

**Sammy.** Leave the folder there. Which collection do you want me to get?

**Sara.** Reception. And I’d like photograph seventeen.

**Sammy.** Can you tell me what page it’s on?

**Sara.** No. I see what you’re doing. Give me the guide.

**Sammy.** Take the cover off and run your finger down the first column.

## 0:58–1:33 · Read across

**Screen shot · Full-screen insert**

Load [saved-reopen-photo-result.png](../../../assets/illustrations/office-video/saved-reopen-photo-result.png) as @image1.

![Only the revised edition includes the requested picture.](../../../assets/illustrations/office-video/saved-reopen-photo-result.png)

*Cut to @image1 full screen. Hold the two results while Sara checks the guide.*

*Sara (@image5) stops by seventeen and follows the line to the caption.*

**Sara.** North lift. Third picture down. Oh, that’s clever. If I change the wording again, I don’t have to send everyone another bookmark.

**Sammy.** Provided we keep the same number for the same photograph, yes. Now give me the short guide we hand out at the door.

**Sara.** Hang on. We left that picture out of the short one.

## 1:33–2:12 · Keep the note

*Sammy (@image2) puts the short guide back on the shelf.*

**Sammy.** Shall I throw your note away?

**Sara.** No, thank you. It’s still a perfectly good bookmark. You’ve just handed me the wrong edition.

**Sammy.** And if I bring you the first edition we printed?

**Sara.** Let me see. Seventeen is on page four there, with the shorter caption, Lift. So now I’ve got three possible replies from the same little file.

**Sammy.** Exactly. That’s why I asked you which guide you were holding.

[Work through the example](../../../start/computer-to-c/bookmarks/18-reopen-photo.md) · [Previous episode](288-validate-the-note.md) · [Next episode](290-check-replies.md) · [Opening series](index.md)

-->
