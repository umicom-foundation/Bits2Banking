<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/43-check-the-label.md

PURPOSE:
Film a conversation about the question “Does a file name tell us what’s inside?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a file name tell us what’s inside?

**Episode 43** · Target 2:34 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the signature, header length and chunk name before reading the dimensions.

## 0:00–0:29 · Ask who named the file

*@image4 points at the name on a file tab. @image3 places a second printout on the desk beside @image2.*

**Adam.** Sammy, if the file already says PNG at the end, why are you checking it again?

**Sammy.** Who gave it that name?

**Adam.** I did. I saved it as diagram dot png.

**Islam.** I could give my meeting notes the same name.

**Adam.** It wouldn't turn them into a picture.

**Sammy.** Exactly. So where shall we look?

## 0:29–1:19 · Read the letters after the length

**Screen shot · Monitor**

Load [frame-prefix.png](../../../assets/illustrations/office-video/frame-prefix.png) as @image1.

![Eight signature bytes are followed by a length of 13 and the letters IHDR.](../../../assets/illustrations/office-video/frame-prefix.png)

*Zoom to @image1 on the desk monitor. @image4 indicates the first eight bytes. @image2 moves down to the two groups of four.*

**Adam.** Inside the file. I remember that first line. That's the signature.

**Sammy.** Yes. Now come down a line. We've got four bytes telling us how much data belongs to the first chunk. A chunk's a named part of the file. What length have we got?

**Islam.** Three zeros and a D at the end. Thirteen.

**Sammy.** And if we read the next four as letters?

**Adam.** I, H, D, R.

**Sammy.** That's the name of the image header. Its first four data bytes give us the width. The next four give us the height.

## 1:19–2:08 · Find a difference by position

**Screen shot · Full-screen insert**

Load [frame-mismatch.png](../../../assets/illustrations/office-video/frame-mismatch.png) as @image1.

![The practice input has 0C at offset 11 instead of 0D. Stop before decoding the width.](../../../assets/illustrations/office-video/frame-mismatch.png)

*Switch @image1 to the two length columns. Cover the final values. @image3 points to the first zero on each side. Reveal the last pair together.*

**Islam.** I've made one small change on my practice sheet. Can you find it?

**Adam.** First zero's the same. Second one's the same. Third one's the same. You've put a C where the D should be.

**Sammy.** So what length does that give us?

**Adam.** Twelve. We're expecting thirteen.

**Sammy.** That's why the program compares sixteen bytes, one at a time. Some ways of comparing text stop as soon as they reach a zero. If we'd done that here, we'd have missed Islam's change.

**Islam.** So this one gets an unexpected header message.

**Sammy.** Yes. Stop there.

## 2:08–2:34 · Draw the limit

*@image2 covers the rest of the printed page with a folder, leaving just the 24 bytes in view. @image4 points underneath it.*

**Adam.** And if all those bytes match, can we say the picture's fine?

**Sammy.** What's under my folder?

**Adam.** The rest of the file.

**Sammy.** Have we looked at any of it?

**Adam.** No.

**Sammy.** Then we can check the size it claims to be. We'll need a picture reader that opens the whole file to see the picture.

[Work through the example](../../../start/computer-to-c/riscv64/13-check-the-header.md) · [Previous episode](42-short-read.md) · [Next episode](44-too-tall.md) · [Opening series](index.md)
