<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/256-count-editions.md

PURPOSE:
Show how to compare the C99 and C11 keyword lists with keyword-totals.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did C11 add seven keywords or just seven more lines?

**Episode 256** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the entries

*Islam and Sammy look at `keyword-totals.c` on the office monitor.*

**Islam** “Sammy, I was looking through the keyword tables. I've got thirty-seven words in one and forty-four in the other. Does that mean they added seven keywords?”

**Sammy** “Let's work that out. Before we do, look at the first line of the main function. How many of those three words would you expect to find in the table?”

## 0:25–1:15 · Read a declaration

*Show [Read a declaration](../../../assets/illustrations/c-workshop/score-series/lookup-15-trace.svg) on @image1. Identify the two keywords in the declaration.*

**Islam** “I'd expect int and void. I'm not sure about main. That's the name of the function, so I suppose it's in a different category.”

**Sammy** “That's right. We can look up int and void in both tables. Now let's go back to your seven. What did you actually compare?”

**Islam** “The lengths. I took thirty-seven away from forty-four. I haven't checked whether every word from the earlier table is still there.”

## 1:15–2:20 · Compare table lengths

*Show [Compare table lengths](../../../assets/illustrations/c-workshop/score-series/lookup-15-result.svg) on @image1. Explain why the difference in length still leaves a question.*

**Sammy** “Exactly. If one earlier word had disappeared, how many new ones would we have needed to get from thirty-seven to forty-four?”

**Islam** “Eight. So the difference tells me how much longer the list is. I'll have to look at the words themselves to be sure which ones were added.”

**Sammy** “We'll do that. Keep the two counts on the screen. First let's pick a word we know appears in both lists and see if we can find it in the same place.”

[Follow the written steps](../../../start/computer-to-c/lookup/15-count-editions.md) · [Previous episode](255-reception-search.md) · [Next episode](257-follow-the-id.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the list change while the total stays the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the list change while the total stays the same?

**Episode 256** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the page and picture numbers for one exact caption in two separate guides.

## 0:00–0:34 · The printer rings

*Sammy (@image2) is about to put the guide into an envelope when Sara (@image5) walks in with a second copy.*

**Sara.** Have you sent that to the printer yet?

**Sammy.** I was just about to. Why?

**Sara.** I sent you a revised copy this morning. Did you get it?

**Sammy.** I did. I checked the number of photographs under Lift. Three on yours and three on mine. I thought that part was the same.

**Sara.** Would you open both copies at page four for me?

## 0:34–1:09 · Page four

**Screen shot · Office display**

Load [edition-count-editions-desk.png](../../../assets/illustrations/office-video/edition-count-editions-desk.png) as @image1.

![The fourth page carries a different picture in the revised guide.](../../../assets/illustrations/office-video/edition-count-editions-desk.png)

*Show @image1 on the office monitor. Align the two page numbers across the desk.*

*Sara (@image5) puts the two open booklets beside one another. Sammy (@image2) reads the numbers printed below the pictures.*

**Sammy.** Seventeen on the left. Forty-two on the right. Hang on. I remember forty-two. It was on page five.

**Sara.** It was. I’ve moved that one up a page.

**Sammy.** So I can’t just compare the page numbers either.

**Sara.** Exactly. What would you ask me for if you wanted the original photograph?

**Sammy.** Its picture number. Let’s put those on the screen.

## 1:09–1:43 · Read down both lists

**Screen shot · Full-screen insert**

Load [edition-count-editions-result.png](../../../assets/illustrations/office-video/edition-count-editions-result.png) as @image1.

![Two lists of three contain IDs 30 and 42 in common.](../../../assets/illustrations/office-video/edition-count-editions-result.png)

*Cut to @image1 full screen. Follow the IDs before looking at the pages.*

*Sammy (@image2) follows the first column of each report. Sara (@image5) points to the last line on the right.*

**Sammy.** Thirty appears on both. Forty-two appears on both. Where’s seventeen gone?

**Sara.** For now, all you know is it isn’t on that second list.

**Sammy.** And sixty-eight wasn’t on the first one. So I can have three photographs in each copy and still need to change the artwork.

**Sara.** I’m glad you opened the envelope again.

## 1:43–2:14 · One more check

*Sammy (@image2) sets the envelope aside and turns back to the keyboard.*

**Sammy.** Before I ring the printer, I want to know what happened to number seventeen.

**Sara.** Have a look through the whole guide this time.

**Sammy.** You’ve saved me a second trip to the printer.

**Sara.** Check the number on the back of the photograph as well. That’s the one I used when I sent you the file.

[Work through the example](../../../start/computer-to-c/lookup/15-count-editions.md) · [Previous episode](255-reception-search.md) · [Next episode](257-follow-the-id.md) · [Opening series](index.md)

-->
