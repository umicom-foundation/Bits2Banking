<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/352-third-copy.md

PURPOSE:
Show how to save the combined list and check the source statements with verify-combined.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I know the saved names still open the right lines?

**Episode 352** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check the result in two ways

*Islam and Sammy look at `verify-combined.c` on the office monitor.*

**Islam** “Sammy, I've put both lists together and saved the result. I've opened it again and every name and number agrees. Is there anything else you'd check?”

**Sammy** “Yes. Let's actually use the names. Start with sum and read the statement it opens. What do you expect to see?”

## 0:25–1:15 · Compare the three statements

*Show [Compare the three statements](../../../assets/illustrations/c-workshop/score-series/named-40-trace.svg) on @image1. Check 9, 10 and 11 against the original listing before the run.*

**Islam** “The three numbers added together on line nine. Average should take me to the division on ten. Output should show me where we print the result.”

**Sammy** “Look at that last statement. There's the word average after the comma. Now suppose we'd typed six instead of eleven in the second file. Would the save and the read still agree?”

**Islam** “They would. We'd have saved six and read six back. And there's even a printf on six. I could quite easily have missed that.”

## 1:15–2:20 · Read the reopened source

*Show [Read the reopened source](../../../assets/illustrations/c-workshop/score-series/named-40-result.svg) on @image1. Point to the words inside printf and compare them with the prompt on line 6.*

**Sammy** “Try it in a separate folder so we can keep our first result. Read the words between the quotation marks on the last line this time.”

**Islam** “Enter three numbers. That's the prompt. So the program kept exactly what I gave it. I was the one who chose the wrong line.”

**Sammy** “That's why I like to finish by opening the statement. We've answered two questions. Did we keep what we saved? And when we use that name, do we get back to the line we wanted to read?”

[Follow the written steps](../../../start/computer-to-c/named-marks/40-third-copy.md) · [Previous episode](351-stop-at-a-clash.md) · [Next episode](353-remember-east.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which copy should I take with me?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which copy should I take with me?

**Episode 352** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a separate file for the agreed names and check every entry after reopening it.

## 0:00–0:39 · Time to go

*Islam (@image3) has three files open. Sammy (@image2) joins her at the desk.*

**Islam.** Sammy, which of these am I meant to take with me? The names are very similar and I don’t want to give them yesterday’s list.

**Sammy.** Let’s work it out. How many names did we have at the front desk?

**Islam.** Three. And I brought another two, but we’d both written down arrival.

**Sammy.** So you’re looking for a list of four. Which name did we add?

**Islam.** East. Let me have a look.

## 0:39–1:14 · Follow the files

**Screen shot · Office display**

Load [names-third-copy-desk.png](../../../assets/illustrations/office-video/names-third-copy-desk.png) as @image1.

![Both source files remain available for comparison.](../../../assets/illustrations/office-video/names-third-copy-desk.png)

*Show @image1 on the office monitor. Point to the third filename when Islam finds east.*

*Sammy (@image2) points to the two originals. Islam (@image3) opens the third file in the editor.*

**Islam.** There it is at the bottom of together. I can still see the other two files. Are we keeping them?

**Sammy.** Yes. If somebody asks us tomorrow why we put east on there, you can show them exactly where it came from.

**Islam.** I’d like to check the numbers as well. Did you read these back from the file?

## 1:14–1:41 · Read the last message

**Screen shot · Full-screen insert**

Load [names-third-copy-result.png](../../../assets/illustrations/office-video/names-third-copy-result.png) as @image1.

![Every name and number must match in the same position.](../../../assets/illustrations/office-video/names-third-copy-result.png)

*Cut to @image1 full screen. Read down the two columns together. Then cut to Islam picking up the list.*

*Sammy (@image2) points to the numbers from the reopened file. Islam (@image3) follows the names from the top.*

**Sammy.** Yes. We opened it again. First I checked how many we got back. Then we went through each name and the number alongside it.

**Islam.** Arrival, twelve. Window, seventeen. Ramp, twenty one. East, eight. That’s the list we agreed on.

## 1:41–2:08 · Remember the guide

*Islam (@image3) picks up the list and walks towards the door. Sammy (@image2) holds up the guide.*

**Sammy.** Aren’t you forgetting something?

**Islam.** I’ve got the list.

**Sammy.** Show me picture eight.

**Islam.** Ah. I’ve brought the bookmarks and left the book behind.

**Sammy.** I’ll bring it.

**Islam.** Thank you. And when we get there, I’ll check that number eight really does show the entrance with the new sign.

[Work through the example](../../../start/computer-to-c/named-marks/40-third-copy.md) · [Previous episode](351-stop-at-a-clash.md) · [Opening series](index.md)

[Next episode · Sammy, what did I call that entrance?](353-remember-east.md)

-->
