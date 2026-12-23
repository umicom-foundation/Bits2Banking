<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/255-reception-search.md

PURPOSE:
Show how to compare three ways to look up a name with search-io.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does print give us zero, one and four matches?

**Episode 255** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the three choices

*Sara and Sammy look at `search-io.c` on the office monitor.*

**Sara** “Sammy, I typed print once. I've got three answers here. The first says zero, the next says one and the last one says four. Which one do I use?”

**Sammy** “Let's look at the question above each answer. If you wanted the name of a function spelt exactly p, r, i, n, t, what did we find?”

## 0:25–1:15 · Compare the rules

*Show [Compare the rules](../../../assets/illustrations/c-workshop/score-series/lookup-12-trace.svg) on @image1. Underline print at different offsets in the four names.*

**Sara** “Nothing in this list. I suppose if I were trying to remember the rest of the name, I'd want everything that starts with print.”

**Sammy** “Have a look at the second section. There's printf. Now what if you remembered those five letters but couldn't remember how the name started?”

**Sara** “Then I could have fprintf as well. I can see snprintf and sprintf in the last section too. That makes four including printf.”

## 1:15–2:20 · Read the counts in order

*Show [Read the counts in order](../../../assets/illustrations/c-workshop/score-series/lookup-12-result.svg) on @image1. Show the full terminal output before displaying the count summary.*

**Sammy** “Exactly. The list didn't change and we only read your word once. Look at the three choices in the switch statement. Which one lets the word occur anywhere?”

**Sara** “The one that calls strstr. Can I try the same thing with scan? I think there's one starting with it and two others that have it in the middle.”

**Sammy** “Try it in capitals this time. Check the lowercase key first and then read the three counts in order. See if they agree with your prediction.”

[Follow the written steps](../../../start/computer-to-c/lookup/12-reception-search.md) · [Previous episode](254-try-another.md) · [Next episode](256-count-editions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I ask a second question without reopening the guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I ask a second question without reopening the guide?

**Episode 255** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep one checked index open while reading a sequence of complete caption requests.

## 0:00–0:33 · Two people waiting

*Islam (@image3) picks up the first phone. Sammy (@image2) has just opened the guide on her screen.*

**Islam.** I’ve got one person asking for a photograph of the lift and somebody else waiting for the east entry. Am I going to have to close this every time I answer the phone?

**Sammy.** Leave it open. I’ll take the second call. Would you try the first question while I’m here?

**Islam.** Lift. I’ve got three lines on my screen.

## 0:33–1:08 · Read a line aloud

**Screen shot · Office display**

Load [desk-reception-search-desk.png](../../../assets/illustrations/office-video/desk-reception-search-desk.png) as @image1.

![The middle lift result means page 4 and picture 17.](../../../assets/illustrations/office-video/desk-reception-search-desk.png)

*Show @image1 on the office monitor. Trace the row from page to picture ID.*

*Sammy (@image2) points to the three numbers in the first column. Islam (@image3) checks the pictures in the guide.*

**Sammy.** Would you read me the middle line?

**Islam.** Four, seventeen, Lift.

**Sammy.** Which of those numbers do you give the visitor?

**Islam.** Page four. I’ll keep seventeen for the photographer if she asks for it.

**Sammy.** Exactly. Now what happened when the program finished printing your three answers?

**Islam.** It’s waiting for another caption. I haven’t had to open the file again.

## 1:08–1:45 · Take the next call

**Screen shot · Full-screen insert**

Load [desk-reception-search-result.png](../../../assets/illustrations/office-video/desk-reception-search-result.png) as @image1.

![East entry has two pages and Arch has none.](../../../assets/illustrations/office-video/desk-reception-search-result.png)

*Cut to @image1 full screen. Leave the third answer visible before closing the desk.*

*Islam (@image3) enters East entry as Sammy (@image2) turns to the third page.*

**Islam.** East entry. Pages three and eight. Would you check page three for me?

**Sammy.** Picture eight. East entry. That’s the one. Now, someone’s just asked me about an arch.

**Islam.** There’s no matching page. Shall I tell them we haven’t got an arch?

**Sammy.** Tell them there’s no photograph with that heading in this edition. That’s all we know from this list.

## 1:45–2:14 · Close the desk

*Islam (@image3) presses Enter on a blank line. Sammy (@image2) puts the printed copy beside the keyboard.*

**Islam.** What happens if Sara brings us a new file this afternoon?

**Sammy.** We open it again. The answers you just gave were all from the copy we read this morning.

**Islam.** I’ll keep the date of the guide beside the telephone. Then I’ll know which copy to check if somebody rings back.

[Work through the example](../../../start/computer-to-c/lookup/12-reception-search.md) · [Previous episode](254-try-another.md) · [Opening series](index.md)

[Next episode · Can the list change while the total stays the same?](256-count-editions.md)

-->
