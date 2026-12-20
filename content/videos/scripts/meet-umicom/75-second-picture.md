<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/75-second-picture.md

PURPOSE:
Film the picture review question “Why is picture two at position one?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is picture two at position one?

**Episode 75** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Look up a saved width by its zero-based position.

## 0:00–0:30 · One wrong entry

*@image3 lays three prints on the desk. @image5 points to the width underneath the middle picture. @image2 turns to them.*

**Islam.** Sammy, would you change the second width for me? I've got the last two digits round the wrong way.

**Sara.** I'll do it. We've got three widths in the program. I'll put nine hundred and one in number two.

**Sammy.** Just before you do, which picture have you got your finger on?

**Sara.** The middle one.

## 0:30–1:19 · Start where your finger is

**Screen shot · Office display**

Load [list-positions.png](../../../assets/illustrations/office-video/list-positions.png) as @image1.

![Picture two has width 910 at array index 1. Index 0 holds the first picture.](../../../assets/illustrations/office-video/list-positions.png)

*Show @image1 on the office display. @image2 moves a finger from the first picture to the second. @image5 follows the middle row.*

**Sammy.** Put your finger back on the first one. Let's say the three widths are kept next to one another in memory. In C we can give the whole lot one name. We call that an array.

**Islam.** How do you tell it which one you want?

**Sammy.** That's where the position comes in. Sara, how many places have you moved from the beginning?

**Sara.** None. I'm on the first one.

**Sammy.** So write zero there. Now move along to the second.

**Sara.** One place. Oh, that's why there's a one beside picture two.

## 1:19–2:09 · Check both neighbours

**Screen shot · Full-screen insert**

Load [list-correct.png](../../../assets/illustrations/office-video/list-correct.png) as @image1.

![The change at index 1 replaces 910 with 901. The neighbouring values remain 900 and 1280.](../../../assets/illustrations/office-video/list-correct.png)

*Replace @image1 with the editor and output. @image3 reads the final row while @image2 indicates the square brackets.*

**Sammy.** That number in the square brackets is called the index. It tells us which width we're working with. Read me the value at index one before you change it.

**Sara.** Nine hundred and ten. That's the mistake.

**Islam.** What would you have changed if you'd put a two between the brackets?

**Sara.** The last picture. And I might never have noticed if I'd only printed the new number.

**Sammy.** So let's print all three. What do we have?

**Islam.** Nine hundred. Nine hundred and one. Twelve hundred and eighty. That's exactly what I wanted.

## 2:09–2:38 · Where did it go?

*@image5 starts the program again. @image2 points to the original list in the editor.*

**Sara.** Hang on. When I start again it says nine hundred and ten before the correction.

**Sammy.** Yes. You changed the number in memory during that run. We haven't changed what we start with.

**Islam.** So how do I find out how many widths we've made room for?

**Sammy.** Let's measure them.

[Work through the example](../../../start/computer-to-c/16-find-a-picture.md) · [Previous episode](74-picture-desk.md) · [Next episode](76-bytes-or-pictures.md) · [Opening series](index.md)
