<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/332-find-an-equals.md

PURPOSE:
Show how to separate the name from the line number with split-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the name end in average=10?

**Episode 332** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Locate the separator

*Adam and Sammy look at `split-label.c` on the office monitor.*

**Adam** “Sammy, can I type the name and the number together? I don't want to be asked for the name and then get another question for the line.”

**Sammy** “Let's put an equals sign between them. Type average, equals, ten, all in one go. If you had to split that into two parts, where would you start?”

## 0:25–1:15 · Find both parts

*Show [Find both parts](../../../assets/illustrations/c-workshop/score-series/named-20-trace.svg) on @image1. Count seven letters before the separator and find the next character.*

**Adam** “I'd look for the equals sign. I can see seven letters on the left and two digits on the right. Do we need to change the text I typed?”

**Sammy** “No. We can keep a pointer to the beginning and another one where we find the equals sign. What do we get if we take the first position away from the second?”

**Adam** “Seven. That's how many letters we want to show. And to read the ten we start one place after the equals sign.”

## 1:15–2:20 · Display the two fields

*Show [Display the two fields](../../../assets/illustrations/c-workshop/score-series/named-20-result.svg) on @image1. Point out that the right field is still text.*

**Sammy** “Exactly. Read those two fields on the screen. Now try it with two equals signs. Which one would we want the program to use?”

**Adam** “I'd rather it told me I'd typed it wrong. There it is, expected name equals line. But would ten followed by an x get past this check?”

**Sammy** “Try it. Look at what I've called that second field on the screen. It's still text. We haven't asked the program to turn it into a number yet.”

[Follow the written steps](../../../start/computer-to-c/named-marks/20-find-an-equals.md) · [Previous episode](331-type-a-name.md) · [Next episode](333-type-one-card.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does it know where the name finishes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does it know where the name finishes?

**Episode 332** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use strchr to locate a separator without changing the original text.

## 0:00–0:37 · A line in the middle

*Sammy (@image2) draws a line down a sheet of paper. Adam (@image4) copies a label and a photograph number.*

**Adam.** I’m happy with the paper. But when I type it all on one line, how are you going to know which bit is the name?

**Sammy.** You choose. Where would you put a little dividing line?

**Adam.** Just after west door. We could leave a space there.

**Sammy.** Read it back to me. Which space did you mean?

**Adam.** Ah, we’ve already got one in the middle of the name.

## 0:37–1:11 · Choose a divider

**Screen shot · Office display**

Load [names-find-an-equals-desk.png](../../../assets/illustrations/office-video/names-find-an-equals-desk.png) as @image1.

![A space belongs to the name. The first equals sign separates the fields.](../../../assets/illustrations/office-video/names-find-an-equals-desk.png)

*Show @image1 on the office monitor. Point to the equals sign after door.*

*Adam (@image4) circles an equals sign between door and twelve.*

**Adam.** How about that? We don’t use an equals sign in any of our names.

**Sammy.** Good. Put your finger on it. Start at the w and count how many places you move before you reach your finger.

**Adam.** Nine. I counted the space as well. And if I move one more place I’m on the first digit.

## 1:11–1:52 · Look at the rest

**Screen shot · Full-screen insert**

Load [names-find-an-equals-result.png](../../../assets/illustrations/office-video/names-find-an-equals-result.png) as @image1.

![Splitting the line leaves the number to be checked.](../../../assets/illustrations/office-video/names-find-an-equals-result.png)

*Cut to @image1 full screen. Read the last tail exactly as written.*

*Sammy (@image2) points to the brackets on the second and fourth replies.*

**Sammy.** What do you get if somebody stops typing straight after the equals sign?

**Adam.** Nothing between the brackets. You’ve found the divider but you haven’t got a photograph number.

**Sammy.** What about that last one?

**Adam.** Eight, equals, nine. There are two dividers. Did we just accept it?

**Sammy.** All we’ve done is show you what comes after the first one. We still have to check every character in that part.

## 1:52–2:13 · One last attempt

*Adam (@image4) covers the name with his hand.*

**Adam.** And if I only type equals twelve?

**Sammy.** Then who’s going to tell me what to call your photograph?

**Adam.** I’ll make sure I write something on both sides before I hand it over.

[Work through the example](../../../start/computer-to-c/named-marks/20-find-an-equals.md) · [Previous episode](331-type-a-name.md) · [Next episode](333-type-one-card.md) · [Opening series](index.md)

-->
