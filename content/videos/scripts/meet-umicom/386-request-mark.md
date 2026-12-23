<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/386-request-mark.md

PURPOSE:
Demonstrate the lesson with slash-query.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the slash part of the name?

**Episode 386** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the first character

*Islam and Sammy look at `slash-query.c` on the office monitor.*

**Islam** “I want to type a number to see a source line or type a word to look for a name. Why have you put a slash before the word?”

**Sammy** “Look at /Av. Cover the slash. What's left is the text we want to search for. The slash is a command we've chosen for this exercise. C doesn't add it to the request.”

## 0:25–1:15 · Separate command and term

*Show [Separate command and term](../../../assets/illustrations/c-workshop/score-series/fragment-34-trace.svg) on @image1. Cover just the slash while keeping the A visible.*

**Islam** “I can see the A and the v. They're still in the same array. We just start reading from the second character.”

**Sammy** “The expression checks the first character first. The right side of the logical AND operator runs only when that character is a slash. In that case s plus one points to the rest of the same string, ready for search_key.”

**Islam** “What if I enter only the slash? Moving forward one position sounds as if we might go too far.”

## 1:15–2:20 · Read four command forms

*Show [Read four command forms](../../../assets/illustrations/c-workshop/score-series/fragment-34-result.svg) on @image1. Compare the first three commands one character at a time.*

**Sammy** “Point to the byte after the slash in a one-character string. That's the terminating zero. The validator receives an empty string. What did we decide to do with an empty search?”

**Islam** “Reject it. And if I forget the slash altogether, the second part of the condition doesn't even run.”

**Sammy** “Add /OUT and / pr  to the requests. Expect out and pr. If the first letter disappears, check that the pointer advances only once. The validator already deals with spaces at the ends.”

[Follow the written steps](../../../start/computer-to-c/partial-names/34-request-mark.md) · [Previous episode](385-one-candidate.md) · [Next episode](387-number-or-row.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I tell it where to look?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I tell it where to look?

**Episode 386** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Turn a typed symbol into a choice of search method.

## 0:00–0:30 · An interrupted enquiry

*Adam (@image4) leans over the partition. Sammy (@image2) is holding a phone to his ear.*

**Adam.** Hey Sammy, did they say the name began with lift?

**Sammy.** Hang on a second. Did you say it started with lift or had lift somewhere in the name? Right, thank you.

**Adam.** What did they say?

**Sammy.** They said yes.

**Adam.** To which one?

**Sammy.** Exactly. I should have asked one question at a time.

## 0:30–1:12 · Three notes

**Screen shot · Office display**

Load [find-request-mark-desk.png](../../../assets/illustrations/office-video/find-request-mark-desk.png) as @image1.

![Only the first character selects the search method.](../../../assets/illustrations/office-video/find-request-mark-desk.png)

*Show @image1 on the office monitor. Cover the symbols, then reveal them.*

*Sammy (@image2) writes three short requests. Adam (@image4) covers the first character of each.*

**Sammy.** Tell me what you can see now.

**Adam.** The letters L and I, three times.

**Sammy.** Uncover the first column. I’ve put a colon there to mean start at the beginning. A slash means look anywhere. An equals sign means look for a word on its own.

**Adam.** Did you have to use those particular signs?

**Sammy.** No. We chose them for this program. We could even put three buttons on a screen one day.

## 1:12–1:54 · At the desk

**Screen shot · Full-screen insert**

Load [find-request-mark-result.png](../../../assets/illustrations/office-video/find-request-mark-result.png) as @image1.

![In lift, the letters li are followed by ft.](../../../assets/illustrations/office-video/find-request-mark-result.png)

*Cut to @image1 full screen. Pause on the last zero.*

*Adam (@image4) follows the three lines with a pen.*

**Adam.** So the colon will find lift and lift lobby. The slash ought to find north lift as well.

**Sammy.** And bay lift. Now read the last request to me.

**Adam.** Find the word L I. There isn’t one. They’ve all got F T on the end.

**Sammy.** Good. How much of the request do I give the part that looks through the names?

**Adam.** Leave the sign behind. Just give it the letters.

## 1:54–2:12 · The call back

*Sammy (@image2) picks up the ringing phone.*

**Sammy.** Hello again. Sorry, could you read the whole name to me?

**Adam.** Any luck?

**Sammy.** Yes. They’ve found the photograph. Now they want to know what number to type.

[Work through the example](../../../start/computer-to-c/partial-names/34-request-mark.md) · [Previous episode](385-one-candidate.md) · [Next episode](387-number-or-row.md) · [Opening series](index.md)

-->
