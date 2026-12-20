<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/76-bytes-or-pictures.md

PURPOSE:
Film the picture review question “Why does a list of three pictures have a size of twelve?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a list of three pictures have a size of twelve?

**Episode 76** · Target 2:39 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the size of an array in bytes from its element count.

## 0:00–0:29 · Twelve of what?

*@image4 holds up three proofs as @image2 checks the terminal.*

**Adam.** Sammy, how many pictures have I got here?

**Sammy.** Three. Unless you're hiding a few behind your back.

**Adam.** Good. So why have I asked the computer for the size of that list and got twelve?

**Sammy.** Read the whole line for me. What's the word just after twelve?

**Adam.** Bytes.

## 0:29–1:20 · Count the storage

**Screen shot · Office display**

Load [list-size.png](../../../assets/illustrations/office-video/list-size.png) as @image1.

![Three four-byte integers fill byte offsets zero through eleven.](../../../assets/illustrations/office-video/list-size.png)

*Show @image1. @image2 points to the offsets in the middle column. @image4 counts across the first range.*

**Sammy.** What did we put in that list?

**Adam.** The widths of the pictures. Each one's a whole number.

**Sammy.** On this computer each of those integers takes four bytes. Look at the first one. Start at zero. Which byte is the last one it uses?

**Adam.** Three. Zero, one, two and three. Then the next number starts at four.

**Sammy.** Exactly. So when you asked C for the size of the whole array, what did it measure?

**Adam.** All the space those numbers take up. I thought it had counted the pictures.

## 1:20–2:09 · Ask a second question

**Screen shot · Full-screen insert**

Load [list-divide.png](../../../assets/illustrations/office-video/list-divide.png) as @image1.

![Divide twelve bytes by four bytes per width to get three pictures.](../../../assets/illustrations/office-video/list-divide.png)

*Change @image1 to the division. @image4 follows the first two boxes. @image2 pauses before the count.*

**Sammy.** If you've used twelve bytes altogether and each entry takes four, what do you do to get the number of entries?

**Adam.** Divide twelve by four. Three.

**Sammy.** Good. What if we use another computer where an integer takes a different amount of space?

**Adam.** I suppose I'd have to find out how big an integer is on that one.

**Sammy.** Let the computer do it for you. Ask for the size of the whole list. Then ask for the size of the first element. Divide one by the other.

**Adam.** And that keeps working if I add another width?

## 2:09–2:39 · An empty space

*@image4 places a fourth proof on the desk. @image2 slides an empty folder next to it.*

**Sammy.** Try it. Give the array four starting values. You should get four. Now suppose I've left room for five pictures in this folder and you've only put two in.

**Adam.** Ah. How much room I've got and how many I've put in are different.

**Sammy.** Remember that. We'll need both numbers soon.

[Work through the example](../../../start/computer-to-c/16a-count-the-entries.md) · [Previous episode](75-second-picture.md) · [Next episode](77-last-position.md) · [Opening series](index.md)
