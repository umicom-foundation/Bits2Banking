<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/159-title-fragment.md

PURPOSE:
Stage the office conversation “What if I only remember one word of the title?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if I only remember one word of the title?

**Episode 159** · Target 2:27 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the entire caption with a search for a few consecutive characters.

## 0:00–0:27 · Part of the name

*@image5 is looking through the catalogue beside @image2.*

**Sara.** Sammy, I need that photograph of the door. I can’t remember the exact title. Do I have to type the whole thing?

**Sammy.** What part do you remember?

**Sara.** Just door. I’ve tried that and it says the title doesn’t match.

**Sammy.** That depends on which question you’ve asked. Let me put the actual title up.

## 0:27–1:13 · Where does the word begin?

**Screen shot · Office display**

Load [title-whole.png](../../../assets/illustrations/office-video/title-whole.png) as @image1.

![The four letters of door start in column seven of East, door.](../../../assets/illustrations/office-video/title-whole.png)

*Show @image1. @image2 moves along the title as @image5 counts.*

**Sammy.** Read it from the beginning.

**Sara.** East, comma, space, door.

**Sammy.** So is the whole title just the word door?

**Sara.** No. But it’s in there.

**Sammy.** Good. Let’s find out where. Count the places from one, including that comma and space.

**Sara.** E, a, s, t, comma, space. The d is in column seven.

**Sammy.** There’s a function in C called strstr. It looks for one string inside another and tells us where the first match begins. We can use that position to show you the word.

## 1:13–1:57 · Ask both questions

**Screen shot · Full-screen insert**

Load [title-part.png](../../../assets/illustrations/office-video/title-part.png) as @image1.

![Lowercase door matches part of the caption while capital Door does not.](../../../assets/illustrations/office-video/title-part.png)

*Replace @image1 with the comparison table. @image5 points at the first row.*

**Sara.** I can see how both answers make sense now. No for the whole title and seven for the place it starts.

**Sammy.** What happens if I give you East, comma, space, door?

**Sara.** That’s the whole thing. So yes, and it starts in column one.

**Sammy.** Now try the word Door with a capital D.

**Sara.** Nothing. But I’ve only changed one letter.

**Sammy.** This search checks the characters exactly as you typed them. A capital D and a small d are different characters.

## 1:57–2:27 · Two letters

*@image2 points to the middle of the word.*

**Sara.** If I ask for just those two letters in the middle, the two o’s, will it still find them?

**Sammy.** Try it. They’re side by side, so you should find them starting at column eight.

**Sara.** Can we make the search a little more forgiving about capitals as well?

**Sammy.** Yes. Let’s keep the printed titles as they are.

[Work through the example](../../../start/computer-to-c/records/43-title-search.md) · [Previous episode](158-typed-number.md) · [Next episode](160-capital-door.md) · [Opening series](index.md)
