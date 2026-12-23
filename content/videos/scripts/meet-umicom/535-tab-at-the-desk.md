<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/535-tab-at-the-desk.md

PURPOSE:
Demonstrate the lesson with check-tab-byte.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can equal lengths still give a different column?

**Episode 535** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the separator

*Sara and Sammy look at `check-tab-byte.c` on the office monitor.*

**Sara** “The two lines take up different amounts of room in the editor. How can the lengths both be sixteen?”

**Sammy** “Let's take a closer look at that space after the full stop. On one line it's an ordinary space. In the other string I've typed a backslash followed by a t. What does that mean inside a C string?”

## 0:25–1:15 · Compare bytes rather than screen width

*Show [Compare bytes rather than screen width](../../../assets/illustrations/c-workshop/score-series/reader-check-07-trace.svg) on @image1. Show the backslash and t in the source and one byte in the diagram.*

**Sara** “It's the escape for a tab. I typed two characters to write it, but the program gets one tab character.”

**Sammy** “Exactly. How much room that takes up on your screen depends on where the next tab stop is. The length function counts the bytes in the string. It doesn't know anything about how you've set up your editor.”

**Sara** “So when we get to byte four we're comparing a space with a tab. They both take one byte and they still differ.”

## 1:15–2:20 · Read the lengths and the position

*Show [Read the lengths and the position](../../../assets/illustrations/c-workshop/score-series/reader-check-07-result.svg) on @image1. Switch to two spaces and recount from the first digit.*

**Sammy** “Run it. Now take out the escape and type two ordinary spaces in the second string. Go back to the full stop. What's the first character after it in each copy now?”

**Sara** “A space in both. The next one is N in the original and another space in the other copy. That moves the first difference to five.”

**Sammy** “Check the lengths as well. You've changed two of the things our test expects. Restore the tab when you've seen what the new output tells you.”

[Follow the written steps](../../../start/computer-to-c/line-tests/07-tab-at-the-desk.md) · [Previous episode](534-reverse-the-proof.md) · [Next episode](536-inside-the-string.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the text line up in one editor and move in another?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the text line up in one editor and move in another?

**Episode 535** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise a tab as one byte outside the accepted input format.

## 0:00–0:37 · Two desks

*Adam (@image4) brings his laptop over to Sammy (@image2). The same file is open at both desks.*

**Adam.** Why has Hall moved? On my screen it’s close to Main. On yours there’s a great big gap.

**Sammy.** Let me see how you typed it. Put the cursor after Main and press the right arrow once.

**Adam.** It’s gone all the way across.

**Sammy.** Did you press the space bar that many times?

**Adam.** No. I used the key just above the one that gives me capital letters.

## 0:37–1:27 · One key

**Screen shot · Office display**

Load [checks-tab-at-the-desk-desk.png](../../../assets/illustrations/office-video/checks-tab-at-the-desk-desk.png) as @image1.

![A space and a tab occupy the seventh position in the samples.](../../../assets/illustrations/office-video/checks-tab-at-the-desk-desk.png)

*Show @image1 on the office monitor. Highlight tile seven as the cursor moves.*

*Sammy (@image2) switches on the editor marks. Adam (@image4) sees an arrow between the words.*

**Sammy.** That’s a tab. The editor can draw a gap right up to the next place it’s set to stop. Your editor and mine can choose different places.

**Adam.** So how far do I count across if I’m looking inside the file?

**Sammy.** Count what was saved. How many bytes did we save for that tab in this example?

**Adam.** One. That puts it at seven.

**Sammy.** Did we have to know where the tab stopped on your laptop?

**Adam.** No. The number seven will mean the same thing to both of us now.

## 1:27–2:00 · A successful refusal

**Screen shot · Full-screen insert**

Load [checks-tab-at-the-desk-result.png](../../../assets/illustrations/office-video/checks-tab-at-the-desk-result.png) as @image1.

![A tab fails at 7. Two spaces produce a difference at 8.](../../../assets/illustrations/office-video/checks-tab-at-the-desk-result.png)

*Cut to @image1 full screen. Show why the second space now matters.*

*Adam (@image4) reads PASS. Sammy (@image2) points to the predicted result.*

**Adam.** I thought you said the program wouldn’t accept a tab.

**Sammy.** What did you ask the test to check?

**Adam.** That it would turn it down at seven. That’s why it passed.

**Sammy.** Good. Put two ordinary spaces there instead. Are spaces allowed?

**Adam.** Yes. The first one matches. It’ll be the second one that’s different.

## 2:00–2:12 · Follow the gap

*Sammy (@image2) puts the cursor on the H in the approved text. Adam (@image4) counts again.*

**Sammy.** What’s opposite that H now?

**Adam.** A space. This time I’m looking at column eight.

[Work through the example](../../../start/computer-to-c/line-tests/07-tab-at-the-desk.md) · [Previous episode](534-reverse-the-proof.md) · [Next episode](536-inside-the-string.md) · [Opening series](index.md)

-->
