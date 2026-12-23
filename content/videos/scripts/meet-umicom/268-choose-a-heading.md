<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/268-choose-a-heading.md

PURPOSE:
Show how to mark the keywords in the average program with keyword-use.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there two entries for line three?

**Episode 268** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the declaration carefully

*Islam and Sammy look at `keyword-use.c` on the office monitor.*

**Islam** “Sammy, I was copying the line numbers from the average program. I've got a three beside int and another three beside void. Have I counted the same line twice?”

**Sammy** “You have, and there's a good reason for that. Look at the declaration of main. How many different keywords are on that line?”

## 0:25–1:15 · Read the declaration

*Show [Read the declaration](../../../assets/illustrations/c-workshop/score-series/lookup-29-trace.svg) on @image1. Point to the two words on either side of main.*

**Islam** “Two. I was going to write down main as well, but that's the name of the function. So both keywords should point back to line three.”

**Sammy** “Exactly. Now go down to the line where we declare the variables. I can see five names there. How many times does the word float appear?”

**Islam** “Just once. It's at the beginning of the line and applies to the whole list. That's one entry for line five.”

## 1:15–2:20 · Follow the occurrence list

*Show [Follow the occurrence list](../../../assets/illustrations/c-workshop/score-series/lookup-29-result.svg) on @image1. Check the two entries for line 3 before counting the returns.*

**Sammy** “Right. Now look for return. Where's the first one, and when would we actually get to it if we ran this program?”

**Islam** “It's on line eight. We'd get there if we didn't read all three numbers. There's another return right at the end on line twelve.”

**Sammy** “Write down both. We're recording where the words occur in the source. We can see both statements in the file even though we only reach one of them on a particular run. Compare your six entries with the screen.”

[Follow the written steps](../../../start/computer-to-c/lookup/29-choose-a-heading.md) · [Previous episode](267-answer-the-printer.md) · [Next episode](269-print-the-gaps.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who changed the capital letters in my index?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who changed the capital letters in my index?

**Episode 268** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print one heading for each group using the spelling on its earliest page.

## 0:00–0:42 · A red pencil

*Islam (@image3) has circled several words on a printed index. Sammy (@image2) looks over her shoulder.*

**Islam.** Sammy, who changed all my capital letters? I’ve just been through nine photographs with the editor and we’ve agreed how the captions should look.

**Sammy.** Would you do me a favour? Open page two of the guide and read out the first letter.

**Islam.** Capital L. It’s still there. How come the index has got a small one?

**Sammy.** I think I’ve given you the list we used for searching. Let me show you where that’s come from.

## 0:42–1:20 · Two copies of a word

**Screen shot · Office display**

Load [print-choose-a-heading-desk.png](../../../assets/illustrations/office-video/print-choose-a-heading-desk.png) as @image1.

![The first key lift points to the original title Lift on page 2.](../../../assets/illustrations/office-video/print-choose-a-heading-desk.png)

*Show @image1 on the office monitor. Cover the right column until Islam reads page 2.*

*Sammy (@image2) brings the search slips up on the left. Islam (@image3) holds page two against the display.*

**Sammy.** Look at the word on the slip. I made a copy in small letters so that the person at reception could type it either way.

**Islam.** That’s fine. But put the original back when you print the index for me.

**Sammy.** Which original? You’ve got three photographs here and the last one starts with a small letter.

**Islam.** Use the one that comes first in the book.

## 1:20–1:49 · Read the page

**Screen shot · Full-screen insert**

Load [print-choose-a-heading-result.png](../../../assets/illustrations/office-video/print-choose-a-heading-result.png) as @image1.

![Lift and Lift lobby occupy separate lines.](../../../assets/illustrations/office-video/print-choose-a-heading-result.png)

*Cut to @image1 full screen. Pause between the third and fourth headings.*

*Sammy (@image2) follows the number on the first matching slip to the original caption.*

**Sammy.** So I go to page two and copy the spelling from there. What shall I do when I come to page four?

**Islam.** You’ve already printed that heading. Keep the page number for later.

**Sammy.** And Lift lobby?

**Islam.** That needs a line of its own.

## 1:49–2:15 · Count the headings

*Islam (@image3) lays the red pencil down.*

**Islam.** Let’s read them in order while the editor’s still here. I’d like to make sure we have all of them.

**Sammy.** Nine photographs and six lines. Have I missed anything?

**Islam.** The page numbers, Sammy. You said you were keeping them for later. It’s later.

[Work through the example](../../../start/computer-to-c/lookup/29-choose-a-heading.md) · [Previous episode](267-answer-the-printer.md) · [Next episode](269-print-the-gaps.md) · [Opening series](index.md)

-->
