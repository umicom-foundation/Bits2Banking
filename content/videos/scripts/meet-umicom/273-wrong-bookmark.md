<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/273-wrong-bookmark.md

PURPOSE:
Show how to find the division after inserting a blank line with shifted-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does line 10 show the sum instead of the average?

**Episode 273** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read both versions

*Islam and Sammy look at `shifted-statement.c` on the office monitor.*

**Islam** “Sammy, you said to go to line ten and change the way we calculate the average. I'm looking at line ten. All I can see is addition.”

**Sammy** “Let me see which file you've got open. Ah, put yours next to mine. Can you point to the last line where our programs look exactly the same?”

## 0:25–1:15 · Follow the division

*Show [Follow the division](../../../assets/illustrations/c-workshop/score-series/mark-01-trace.svg) on @image1. Point to the division in each version and read its line number.*

**Islam** “Line eight. We both return one if we didn't get three numbers. Then I've got an empty line. You've gone straight into the calculation.”

**Sammy** “I pressed Enter there to separate the input from the arithmetic in your copy. Follow the letter d across the two screens. Where do we give it a value?”

**Islam** “You do it on nine. I do it on ten. And there's the division on eleven. So one blank line has moved both statements.”

## 1:15–2:20 · Compare the same line number

*Show [Compare the same line number](../../../assets/illustrations/c-workshop/score-series/mark-01-result.svg) on @image1. Compare the two lines labelled 10 before revealing line 11.*

**Sammy** “Exactly. Run the little comparison underneath. Read the two entries marked ten. If I'd saved just that number as a bookmark, which expression would I be pointing at now?”

**Islam** “The sum. And I wouldn't get an error because ten is still a perfectly good line number. Can I keep the division itself?”

**Sammy** “Yes. We'll keep the text and look for it again. First let's see how the program gets from a number on your screen to a row in memory.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/01-wrong-bookmark.md) · [Previous episode](272-check-an-index.md) · [Next episode](274-page-before-index.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did I bookmark the wrong lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did I bookmark the wrong lift?

**Episode 273** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the number on a saved photograph with the one on the same page in a later edition.

## 0:00–0:40 · The red ribbon

*Sara (@image5) arrives at Sammy (@image2)’s desk with a red ribbon hanging out of the new guide.*

**Sara.** Sammy, have they moved the window?

**Sammy.** Which window?

**Sara.** The one beside the lift. I put a bookmark in here yesterday so I could show the photographer the reflection in the glass. Have a look. There’s a wall there now.

**Sammy.** Let me see the cover. Oh, you’ve picked up the copy that came in this morning. Where did you leave yesterday’s?

**Sara.** Under your keyboard. You were using it to prop it up.

## 0:40–1:13 · Open both copies

**Screen shot · Office display**

Load [bookmark-wrong-bookmark-desk.png](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-desk.png) as @image1.

![Two open guides show different IDs on page 4.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-desk.png)

*Show @image1 on the office monitor. Zoom to the numbers on the two prints.*

*Sammy (@image2) pulls out the earlier guide. Sara (@image5) holds both books open at page four.*

**Sammy.** Page four. Lift. You’re quite right. And this one says Lift as well. Turn the prints over for me.

**Sara.** Seventeen on this one. Forty-two on the other. They’re two different lifts!

**Sammy.** Exactly. You’ve kept your place in the book. What did you actually want to keep?

**Sara.** The photograph with the reflection. Number seventeen.

## 1:13–1:46 · Count from the left

**Screen shot · Full-screen insert**

Load [bookmark-wrong-bookmark-result.png](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-result.png) as @image1.

![Two lists of page numbers and picture IDs show where picture 17 moved.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-result.png)

*Cut to @image1 full screen. Reveal the revised column slowly. Pause on 17.*

*Sammy (@image2) uncovers the picture numbers one page at a time. Sara (@image5) stops him on the third one.*

**Sammy.** Have a look at the new copy. Eight, thirty…

**Sara.** There it is! Seventeen. Go back one page from the ribbon.

**Sammy.** And there’s your window. Shall I move the ribbon for you?

**Sara.** Hang on. If you put it on page three and they change the book again, I’ll be looking for you tomorrow.

## 1:46–2:11 · A better note

*Sara (@image5) turns the bookmark over and borrows Sammy (@image2)’s pen.*

**Sara.** I’ll write seventeen on the back.

**Sammy.** Good idea. Keep the page as well. Sometimes it’s still the quickest way to find the photograph.

**Sara.** I’ll write the name of the guide as well. I’ve got another three of these on my desk.

[Work through the example](../../../start/computer-to-c/bookmarks/01-wrong-bookmark.md) · [Previous episode](272-check-an-index.md) · [Next episode](274-page-before-index.md) · [Opening series](index.md)

-->
