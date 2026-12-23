<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/392-search-the-guide.md

PURPOSE:
Demonstrate the lesson with view-by-fragment.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I get from put to the line that prints the answer?

**Episode 392** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow a complete request

*Islam and Sammy look at `view-by-fragment.c` on the office monitor.*

**Islam** “Sammy, I've found the two names that contain put. I'd like to open the result and check that it's really the statement that displays the average.”

**Sammy** “Open statement-names.txt beside the source listing. Find input and output. Type /put in the running program and read both results. Before you enter #2, tell me which statement you expect to see.”

## 0:25–1:15 · Choose the second result

*Show [Choose the second result](../../../assets/illustrations/c-workshop/score-series/fragment-40-trace.svg) on @image1. Read both names and point to the second row.*

**Islam** “The second entry is output. Its number is eleven. I'm expecting the call that prints the average, with the variable after the closing quotation mark.”

**Sammy** “Each search clears the old count before validating the new request. The program builds a menu of matching names. A row selection retrieves a saved pair, checks it against the table and uses its line number to read the source.”

**Islam** “Could we have just searched for printf in the source itself? That's the function that displays text on the screen.”

## 1:15–2:20 · Check the line and clear the menu

*Show [Check the line and clear the menu](../../../assets/illustrations/c-workshop/score-series/fragment-40-result.svg) on @image1. Read line eleven aloud, then show what happens after a miss.*

**Sammy** “We could. But there are two calls in this short program. Read the message inside the one you've opened. Which words tell you whether you chose the right call?”

**Islam** “It says the average is, followed by the format for the number. The other call asks me to enter three numbers. That's the difference I wanted to check.”

**Sammy** “Try /sum and then #2. Expect No match followed by Invalid row. Now enter 6 to read the prompt directly. Compare it with line eleven before typing q to finish.”

[Follow the written steps](../../../start/computer-to-c/partial-names/40-search-the-guide.md) · [Previous episode](391-two-readers.md) · [Next episode](393-word-order.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I find the sign again without knowing its name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I find the sign again without knowing its name?

**Episode 392** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Search, choose, follow a second bookmark and go back to the original photograph.

## 0:00–0:35 · A call from downstairs

*Islam (@image3) puts the original print of the entrance in front of Sammy (@image2). Adam (@image4) and Sara (@image5) join them at the terminal.*

**Islam.** Hey Sammy, remember the sign we were looking for? They’re downstairs with the new one. They want to know which side of the door the old one was on.

**Sammy.** Do you remember the name of the picture?

**Islam.** East something. That’s as far as I got the last time you asked me.

**Sammy.** Well, that’s all you need this time. Have a go.

## 0:35–1:07 · Find the door

**Screen shot · Office display**

Load [find-search-the-guide-desk.png](../../../assets/illustrations/office-video/find-search-the-guide-desk.png) as @image1.

![The printed entrance is on page 1.](../../../assets/illustrations/office-video/find-search-the-guide-desk.png)

*Show @image1 on the office monitor. Point to both names before choosing the first.*

*Islam (@image3) types a colon followed by east. Sammy (@image2) waits for her to read both names.*

**Islam.** East entry and east lobby. I’ll have the first one. Hash one. Page one.

**Adam.** The sign’s on the left. I can see it on the print.

**Sara.** That’s from outside. They’re standing inside the lobby. I’d check before you tell them left.

**Sammy.** Good point. Can you get the other view for us?

## 1:07–1:40 · Change sides

**Screen shot · Full-screen insert**

Load [find-search-the-guide-result.png](../../../assets/illustrations/office-video/find-search-the-guide-result.png) as @image1.

![Back follows the photographs you opened.](../../../assets/illustrations/office-video/find-search-the-guide-result.png)

*Cut to @image1 full screen. Leave the last number visible while Islam makes the call.*

*Islam (@image3) types a slash and lobby. Sara (@image5) opens the printed guide at page five.*

**Islam.** There’s only one answer this time. Hash one again.

**Adam.** Hang on, didn’t one give you the entrance a minute ago?

**Islam.** It did. I’ve got a different list now. Look at the reflection in the glass.

**Sara.** Can we go back to the first page for a second?

**Sammy.** Type b. There you are.

## 1:40–2:13 · Call back

*Sammy (@image2) puts the two prints side by side. Islam (@image3) picks up the phone.*

**Islam.** I know exactly what to tell them now. I’ll send them picture eight with the old sign circled.

**Sammy.** What happened to left and right?

**Islam.** I’d rather they got the sign up before lunch.

**Adam.** Which picture do we keep when the new sign goes up?

**Sammy.** Both. Let’s give the new picture a name we’ll still remember next week.

[Work through the example](../../../start/computer-to-c/partial-names/40-search-the-guide.md) · [Previous episode](391-two-readers.md) · [Opening series](index.md)

[Next episode · Was it east sign or sign east?](393-word-order.md)

-->
