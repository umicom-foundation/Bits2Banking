<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/477-original-sheet.md

PURPOSE:
Demonstrate the lesson with list-outline.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should the program sort the lessons as it reads them?

**Episode 477** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the first two lines

*Islam and Sammy look at `list-outline.c` on the office monitor.*

**Islam** “I opened the second file and lesson forty-two comes before forty-one. I expected the program to put them back into numerical order. Should it?”

**Sammy** “Open loop-order.txt. Write the line numbers from your editor on the left. On the right write the lesson number from each line. Keep the two columns separate when you compare them with the program output.”

## 0:25–1:15 · Read the input as supplied

*Show [Read the input as supplied](../../../assets/illustrations/c-workshop/score-series/outline-key-17-trace.svg) on @image1. Underline the first two numbers in the editor.*

**Islam** “The left column runs from one to four. The next column starts with forty-two, exactly as I typed it. So this is the file order.”

**Sammy** “Each successful read adds a structure at the next free position. The display loop visits those positions in order. It prints the row number first, followed by the number and title stored together in that row.”

**Islam** “If I need to check the file against the original outline, wouldn't sorting it first make the comparison easier?”

## 1:15–2:20 · Compare row and lesson

*Show [Compare row and lesson](../../../assets/illustrations/c-workshop/score-series/outline-key-17-result.svg) on @image1. Compare the left column with the editor line numbers.*

**Sammy** “It depends on which mistake you want to find. Imagine we sorted both files before checking the first two lines. What evidence would we lose?”

**Islam** “We'd lose the change of order. I'd keep the file as I read it and sort a separate copy if I needed a different view.”

**Sammy** “In a separate file move the last entry to the top. Change the input name and compile again. The first line should now show row one and lesson 50. Did the title travel with the number?”

[Follow the written steps](../../../start/computer-to-c/match-photos/17-original-sheet.md) · [Previous episode](476-two-sleeves.md) · [Next episode](478-compare-the-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know I have the whole list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know I have the whole list?

**Episode 477** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read all the sleeve labels before making the list available.

## 0:00–0:32 · A short delivery

*Adam (@image4) brings over three clear sleeves. Sammy (@image2) looks around the desk.*

**Sammy.** Have you brought the whole lot, Adam?

**Adam.** I’ve brought everything that was on the table.

**Sammy.** I’m expecting four. You’ve got three. Is there anything wrong with those three?

**Adam.** No. I checked the numbers on the way over. Hang on, there’s one under your keyboard.

**Sammy.** Ah, that’ll be mine. I was reading the label to you earlier.

## 0:32–1:09 · Read the file

**Screen shot · Office display**

Load [match-original-sheet-desk.png](../../../assets/illustrations/office-video/match-original-sheet-desk.png) as @image1.

![The four original labels have acquired the numbers 8, 30, 44 and 21.](../../../assets/illustrations/office-video/match-original-sheet-desk.png)

*Show @image1 on the office monitor. Cover the last digit and ask about the fourth line.*

*Sammy (@image2) shows the four labels on the monitor. Adam (@image4) reads down the sheet.*

**Sammy.** If the computer gets three good lines and then comes to the end of the file, what can it tell me?

**Adam.** It’s got three good lines. It won’t know there’s one under your keyboard.

**Adam.** It can hardly look under there, can it?

**Sammy.** Exactly. We’ll need the original list for that. First I want to know we can read everything we’ve been given.

## 1:09–1:43 · Check the last one

**Screen shot · Full-screen insert**

Load [match-original-sheet-result.png](../../../assets/illustrations/office-video/match-original-sheet-result.png) as @image1.

![An omitted last line needs a count check. A malformed line stops the reader.](../../../assets/illustrations/office-video/match-original-sheet-result.png)

*Cut to @image1 full screen. Hold on the different outcomes.*

*Adam (@image4) points at the last sleeve. Sammy (@image2) covers the last digit.*

**Sammy.** What if you can read the first three, and the fourth one’s got a question mark on it?

**Adam.** That’s different. You know there’s something wrong with that one.

**Sammy.** So we put the list together on a spare sheet. If there’s a problem anywhere we give you a message before we print the list.

## 1:43–2:08 · Compare the counts

*Sammy (@image2) lays the original camera list beside the sleeves.*

**Adam.** Now I can read all four. Does that mean we’re finished?

**Sammy.** You tell me. What if I’d put the middle two back the wrong way round?

**Adam.** We’d still have four. Give me a moment. I’ll put the lists side by side.

[Work through the example](../../../start/computer-to-c/match-photos/17-original-sheet.md) · [Previous episode](476-two-sleeves.md) · [Next episode](478-compare-the-label.md) · [Opening series](index.md)

-->
