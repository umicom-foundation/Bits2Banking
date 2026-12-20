<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/82-room-for-text.md

PURPOSE:
Film the caption demonstration “How much room is left for the caption?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much room is left for the caption?

**Episode 82** · Target 2:38 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the number of bytes in use with an array’s capacity.

## 0:00–0:31 · The longer title

*@image4 holds a photo of an entrance next to @image2’s screen. Two possible labels are written underneath.*

**Adam.** Hey Sammy, is there room for North entry under this picture?

**Sammy.** On the page, certainly. How much room did you give the caption in the program?

**Adam.** Twelve. I tried Bay two and it still told me twelve. I thought it would change when I changed the words.

**Sammy.** Show me how you measured it.

## 0:31–1:20 · Two questions about one array

**Screen shot · Office display**

Load [label-room.png](../../../assets/illustrations/office-video/label-room.png) as @image1.

![The twelve-byte array holds five bytes of text with space for six more plus a terminator.](../../../assets/illustrations/office-video/label-room.png)

*Show @image1. @image4 points to sizeof and @image2 moves his finger down one line.*

**Adam.** I used size of, just like we did for the widths.

**Sammy.** Good. That tells us how much space the whole array takes. The line underneath asks a different question. It's a function called string length. You'll see the name shortened there.

**Adam.** That one says five. Is it counting the space in the middle?

**Sammy.** Yes. It starts at the first letter, counts each byte and stops when it reaches the first zero byte. It leaves that last one out of the count.

**Adam.** So twelve take away five. I've got seven places left.

## 1:20–2:09 · Reserve the ending

**Screen shot · Full-screen insert**

Load [label-spare.png](../../../assets/illustrations/office-video/label-spare.png) as @image1.

![North entry takes eleven bytes before the zero byte and fills all twelve places.](../../../assets/illustrations/office-video/label-spare.png)

*Replace @image1 with the table. @image2 points to the end marker and @image4 writes the longer title.*

**Sammy.** Seven places. Can I use every one of those for another letter?

**Adam.** No. I still have to leave room for the ending. So I can add six more.

**Sammy.** Let's try the new caption. Read the two words for me.

**Adam.** North is five. Then a space. Entry is five more. Eleven. And that other place makes twelve.

**Sammy.** There you are. It fits exactly.

**Adam.** So eleven letters will always fit?

**Sammy.** For the ordinary letters we're using here, yes. Some letters take more than one byte when we store them.

## 2:09–2:38 · The title fits but the line changes

*@image4 points at the final column. @image2 passes him the keyboard.*

**Adam.** I'll try typing it in instead of writing it in the program.

**Sammy.** Start with the short one first. Type Bay two, then press Enter.

**Adam.** Does Enter take a place as well?

**Sammy.** It can. Let me show you what happened to my closing bracket when I tried it.

[Work through the example](../../../start/computer-to-c/17a-length-and-capacity.md) · [Previous episode](81-last-character.md) · [Next episode](83-spaces-in-a-title.md) · [Opening series](index.md)
