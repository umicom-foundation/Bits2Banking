<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/161-search-the-file.md

PURPOSE:
Show how to look up a position in a CSV file with query-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where is position one after the file is sorted?

**Episode 161** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the two arguments

*Adam and Sammy look at `query-score.c` on the office monitor.*

**Adam** “Sammy, the first number on the screen says two. I asked for position one. Have I got the wrong score?”

**Sammy** “Let’s open the file you gave the program. Start just below the heading. What do you see in the first column as you go down?”

## 0:25–1:15 · Search by the saved position

*Show [Search by the saved position](../../../assets/illustrations/c-workshop/score-series/record-45-trace.svg) on @image1. Point at the middle column before moving across the row.*

**Adam** “Three, one and two. So position one is on the second data row. Oh, is that what the first two on the screen means?”

**Sammy** “It is. Let’s trace how we got there. We checked the digit you typed. Then we read the whole file. Once we knew the positions were valid, we searched for the one you asked for.”

**Adam** “And the search returned index one because it starts counting at zero. You’ve added one to show me the row number. Where did the 72 come from?”

## 1:15–2:20 · Read all three numbers

*Show [Read all three numbers](../../../assets/illustrations/c-workshop/score-series/record-45-result.svg) on @image1. Read the two results without counting the header.*

**Sammy** “From the score field of that very same record. Now keep the filename and change the last argument to three. Tell me the whole line you expect.”

**Adam** “Data row one, position three, score 33. I’m leaving the heading out of the count.”

**Sammy** “Exactly. Try it. Then open the original file and ask for position three again. The row number will change. See if the position and the score still agree with what you’ve got here.”

[Follow the written steps](../../../start/computer-to-c/records/45-catalogue.md) · [Previous episode](160-capital-door.md) · [Next episode](162-nothing-found.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I search the picture list from my terminal?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I search the picture list from my terminal?

**Episode 161** · Target 2:28 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate a search request and the whole catalogue before printing matches.

## 0:00–0:27 · Three requests

*@image3 walks up to @image2 while @image4 has the catalogue open.*

**Islam.** Sammy, can you find me picture eight?

**Adam.** And I’m looking for Bay two.

**Sammy.** All right. Before I touch the keyboard, are you both asking me to look in the same place?

**Islam.** Yes, the exhibition file.

**Sammy.** Good. Let’s see if we can use one program to answer both of you.

## 0:27–1:12 · Tell the program what to look for

**Screen shot · Office display**

Load [query-help.png](../../../assets/illustrations/office-video/query-help.png) as @image1.

![A request has a file name, a search mode and a value.](../../../assets/illustrations/office-video/query-help.png)

*Show @image1. @image2 indicates the file, mode and value on each line.*

**Sammy.** First I give it the file name. Next I tell it what I’m looking for. Islam, you gave me a number, so I’ll use ID followed by eight.

**Islam.** And for Adam?

**Sammy.** He’s given me an exact title. Adam, what have I got to remember when I type Bay two?

**Adam.** Single quotation marks round it so it comes through as one value.

**Sammy.** Lovely. Now, if you could only remember part of the title, which of those three commands would you use?

**Adam.** The one that says contains.

## 1:12–1:58 · Keep the results in order

**Screen shot · Full-screen insert**

Load [query-result.png](../../../assets/illustrations/office-video/query-result.png) as @image1.

![Two results keep their original order and punctuation.](../../../assets/illustrations/office-video/query-result.png)

*Change @image1 to the checked sheet. @image3 points at both matching photographs.*

**Sammy.** I’ll ask for any title that contains door. How many pictures are you expecting?

**Islam.** Two. Eight and twelve.

**Sammy.** We’ll make a note of where we found each picture on the list. Then we can print the original number and title.

**Adam.** Why don’t you just print eight as soon as you see it?

**Sammy.** What happens if somebody uses eight again at the bottom of the file?

**Adam.** You’d have already shown us one of them.

**Sammy.** Exactly. I want to check the complete sheet before I give you an answer.

## 1:58–2:28 · Try a new number

*@image4 moves the keyboard closer and @image2 steps aside.*

**Islam.** There’s my picture. Eight, East door.

**Adam.** Let me try seven. I can remember seeing North entry on one of the earlier lists.

**Sammy.** Give it a go. If it doesn’t come back, how will you know whether we read the file?

**Adam.** I suppose I’d better look at the message.

**Sammy.** And the number the program returns.

[Work through the example](../../../start/computer-to-c/records/45-catalogue.md) · [Previous episode](160-capital-door.md) · [Next episode](162-nothing-found.md) · [Opening series](index.md)

-->
