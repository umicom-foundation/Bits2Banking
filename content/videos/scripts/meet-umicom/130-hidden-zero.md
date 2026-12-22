<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/130-hidden-zero.md

PURPOSE:
Stage the office conversation “Why did the caption stop halfway across the screen?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the caption stop halfway across the screen?

**Episode 130** · Target 2:25 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a counted byte sequence with the first string it contains.

## 0:00–0:27 · The short caption

*@image5 brings a printout to @image2 and points to the end of Bay.*

**Sara.** Sammy, I can see the two at the end of Bay two when I look at the file one byte at a time. Why can’t I see it when I print the title?

**Sammy.** How many bytes did you receive?

**Sara.** Nine.

**Sammy.** All right, let’s put those nine bytes up on the screen.

## 0:27–1:11 · Find column seven

**Screen shot · Office display**

Load [row-hidden.png](../../../assets/illustrations/office-video/row-hidden.png) as @image1.

![The seventh byte is zero. Two more data bytes follow.](../../../assets/illustrations/office-video/row-hidden.png)

*Show @image1. @image2 points to column seven and @image5 reads the remaining columns.*

**Sammy.** Count along with me. Five, colon, space, B, a, y. What’s in the seventh place?

**Sara.** It says zero. Shouldn’t that print a zero?

**Sammy.** It would if it were the character you get when you press zero on your keyboard. This is a byte with a value of zero. What does that mean to a function reading a C string?

**Sara.** That’s the end of the string.

**Sammy.** Exactly. Now look to the right of it.

**Sara.** There’s my space and my two.

## 1:11–1:55 · Measure the same input twice

**Screen shot · Full-screen insert**

Load [row-counted.png](../../../assets/illustrations/office-video/row-counted.png) as @image1.

![Two counts disagree because strlen stops at the embedded zero.](../../../assets/illustrations/office-video/row-counted.png)

*Change @image1 to the terminal results. @image2 indicates the first two counts.*

**Sammy.** The first count tells us how many bytes we put in the example. The second is the length of the string that starts at the five. Read them out.

**Sara.** Nine and six. So if I check the length of the string, I don’t even know those last two bytes are there.

**Sammy.** Right. This time we know how many bytes arrived. We can ask C to search that many places for a zero. Where does it find one?

**Sara.** Column seven. That’s exactly where the title stopped.

## 1:55–2:25 · A printed zero

*@image5 types a zero on the keyboard beside @image2.*

**Sara.** What if I really want a caption that says Bay zero?

**Sammy.** Try it. Put an ordinary zero in the title and see if the two counts agree.

**Sara.** So when we read the file we’ll check the bytes before we use it as a string.

**Sammy.** That’s right. Especially when it’s somebody else’s file.

[Work through the example](../../../start/computer-to-c/records/10-bytes.md) · [Previous episode](129-no-final-enter.md) · [Next episode](131-two-line-endings.md) · [Opening series](index.md)
