<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/56-change-the-width.md

PURPOSE:
Film a discussion of the question “Can I change the width in just one place?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
