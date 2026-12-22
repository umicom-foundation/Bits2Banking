<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/56-change-the-width.md

PURPOSE:
Introduce the C build process in episode 56 using the accompanying source and terminal views.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does printf get a number from a variable?

**Episode 56** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · The question

*Show the office monitor. Sara points to the problem while Sammy follows the question on screen.*

**Sara** “Where did the number 72 come from? I can see it on the screen, but it’s nowhere inside the quotation marks.”

**Sammy** “Let’s go up one line. You’ll see the word int, followed by score. In C, int is a type we use for whole numbers. What value have we given score?”

## 0:25–1:15 · variable.c in a text editor

*Use [the first screen](../../../assets/illustrations/c-workshop/first_build/integer.svg) as @image1. Select the declaration. Move from %d across the comma to the argument.*

**Sara** “Seventy-two. So score is the name of the variable. What does the little percent sign do?”

**Sammy** “Read it together with the letter d. Those two characters tell printf where to display a decimal integer. Now follow the line past the closing quotation mark. What comes after the comma?”

**Sara** “The word score again. That’s the value I want to print.”

**Sammy** “Exactly. If I’d put the word score inside the quotation marks, you’d see the word itself. Here the program reads the number stored in the variable. Let’s change that number and keep the printing instruction exactly as it is.”

## 1:15–2:10 · Print 72 in PowerShell

*Switch @image1 to [the second screen](../../../assets/illustrations/c-workshop/variable/output.svg). Show the first run, change 72 to 73 in the source and build again. Keep both results visible.*

**Sara** “I’ll change 72 to 73. I need to save the file, build it again and run the new program.”

**Sammy** “Before you do that, point to the line that will produce the output. Check that the percent d and its argument are both still there.”

**Sara** “It prints 73. So I can change the number in the declaration and leave printf alone.”

## 2:10–2:30 · Review

**Sammy** “Yes. That’s the advantage of giving a value a name. When we look at the code again, the declaration tells us what kind of value we’re working with, and the next line tells us how we’re using it.”

[Follow the written steps](../../../start/computer-to-c/13f-name-the-margin.md) · [Recording index](index.md) · [Next episode](57-before-the-compiler.md)

<!-- The original description is retained with the earlier lesson below.

Film a discussion of the question “Can I change the width in just one place?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I change the width in just one place?

**Episode 56** · Target 2:39 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a named integer to calculate a horizontal margin and display the answer.

## 0:00–0:29 · Ask for a small change

*@image3 holds up two versions of the diagram. @image5 points to the space on either side of the picture while @image2 opens the C source.*

**Islam.** Sammy, I've made the diagram one pixel wider. Do I need to work out both sides all over again?

**Sammy.** Sara, how many numbers would you want to change in the program?

**Sara.** Just the width. The frame's still the same.

**Sammy.** That's what I thought. Let's give those two measurements names.

## 0:29–1:20 · Read the declaration

**Screen shot · Text editor**

Load [heading-variables.png](../../../assets/illustrations/office-video/heading-variables.png) as @image1.

![The frame is 1280 and the width is 900. The left and right margins both depend on the spare space.](../../../assets/illustrations/office-video/heading-variables.png)

*Zoom to @image1. @image2 indicates each part of the highlighted line from left to right. @image5 traces the uses of width and spare.*

**Sammy.** See that little word int? It tells C we're keeping a whole number here. We've called it width and given it a starting value of nine hundred. That's a variable.

**Islam.** So when I change it to nine hundred and one, the next line that uses width will pick up the new number?

**Sammy.** Once we've saved it and built it again, yes. Now read the line where we work out the spare space.

**Sara.** Frame minus width. Twelve hundred and eighty minus nine hundred and one. That's three hundred and seventy-nine.

**Sammy.** How are you going to split that?

## 1:20–2:12 · Leave the spare column on the right

**Screen shot · Full-screen insert**

Load [heading-margins.png](../../../assets/illustrations/office-video/heading-margins.png) as @image1.

![At width 901 the spare space is 379. The left margin is 189 and the right margin is 190.](../../../assets/illustrations/office-video/heading-margins.png)

*Load the table into @image1. @image3 covers the answer columns. @image5 predicts the margins, then @image2 reveals the row for 901.*

**Sara.** Half would be a hundred and eighty-nine and a half.

**Sammy.** We're working in whole columns. When we divide these two integers in C, what do we keep?

**Sara.** A hundred and eighty-nine. Then I take that away from the spare space. That leaves a hundred and ninety on the right.

**Islam.** I was going to take one off each side.

**Sammy.** What would that give you?

**Islam.** A hundred and eighty-nine twice. I'd be a column short.

**Sammy.** There you go. Try the new width and read me the result.

**Sara.** Left a hundred and eighty-nine. Right a hundred and ninety.

## 2:12–2:39 · Go past the edge

*@image2 indicates the last row. @image3 points back to the check above the calculation in the full listing.*

**Islam.** What if I give you a picture wider than the frame?

**Sammy.** Try it.

**Sara.** It says check the picture width. No margins.

**Sammy.** Remember the comparison we made in Assembly? We've asked the same question in C. Next, let's see what the compiler does with the instructions we've just written.

[Work through the example](../../../start/computer-to-c/13f-name-the-margin.md) · [Previous episode](55-old-heading.md) · [Follow C into machine code](../../../start/computer-to-c/14-c-to-machine-code.md) · [Opening series](index.md)

[Next episode · Where did the extra lines come from?](57-before-the-compiler.md)

-->
