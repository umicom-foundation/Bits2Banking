<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/150-caption-round-trip.md

PURPOSE:
Show how to read a record back after formatting it with encode-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the spelling change while the number stays the same?

**Episode 150** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Work out the expected output

*Sara and Sammy look at `encode-score.c` on the office monitor.*

**Sara** “Sammy, I saved zero seven three. When I read it back, the zero’s gone. Have we lost part of the score?”

**Sammy** “Let’s put the original text at the top. Now take a look at the two numbers we’ve stored underneath it. What do you see in the score field?”

## 0:25–1:15 · Follow the two integer values

*Show [Follow the two integer values](../../../assets/illustrations/c-workshop/score-series/record-34-trace.svg) on @image1. Point out the leading zero before formatting.*

**Sara** “Seventy-three. We read the digits in decimal. The zero at the front didn’t change the number.”

**Sammy** “Exactly. Once we’ve stored the number, how could the program tell whether we typed a zero in front of it? Did we keep that original spelling anywhere in the record?”

**Sara** “No. We only kept the position and the score. That explains why the formatted line looks different. How do you know the new text will give us the same values?”

## 1:15–2:20 · Check the round trip

*Show [Check the round trip](../../../assets/illustrations/c-workshop/score-series/record-34-result.svg) on @image1. Compare the two strings before revealing the field comparison.*

**Sammy** “That’s what the second call is for. We take the text we’ve just produced, read it into another record and compare the two positions and the two scores.”

**Sara** “So if I want to keep exactly what I typed, I’d need to keep a copy of the text too. Otherwise the two numbers are enough.”

**Sammy** “Right. Try three zeroes as the score. Write down what you expect to see when we print it, then check whether the second record still agrees with the first.”

[Follow the written steps](../../../start/computer-to-c/records/34-csv-return.md) · [Previous episode](149-read-export.md) · [Next episode](151-damaged-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the caption survive the trip back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the caption survive the trip back?

**Episode 150** · Target 2:30 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a picture as CSV, read it back and compare the actual fields.

## 0:00–0:28 · Can we get it back?

*@image4 and @image5 join @image2 at the office monitor.*

**Adam.** Sammy, I’ve got a question. If your program writes that picture out and I open it again, how do I know I’m going to get the same title back?

**Sara.** Especially the quotation marks. I’m keeping those.

**Sammy.** Good question. Let’s start with Sara’s sign. Tell me what you want to have at the end.

## 0:28–1:13 · One picture goes out and comes back

**Screen shot · Office display**

Load [csv-out.png](../../../assets/illustrations/office-video/csv-out.png) as @image1.

![Both the ID and the literal quotation marks survive the round trip.](../../../assets/illustrations/office-video/csv-out.png)

*Show @image1. @image5 follows the title from left to right.*

**Sara.** Picture twelve. Door, a space, and the letter A with a quotation mark on either side.

**Sammy.** Right. I’ll write that picture into a temporary file. Have a look in the middle. Does the writing in the file look exactly like the sign?

**Adam.** No, there are extra marks.

**Sammy.** Now we go back to the beginning and ask the reader for one picture. What do you get?

**Sara.** Twelve. And that’s my title, right down to the marks.

**Sammy.** That trip out and back is what we’re checking.

## 1:13–1:59 · Try the longest one

**Screen shot · Full-screen insert**

Load [csv-back.png](../../../assets/illustrations/office-video/csv-back.png) as @image1.

![The last case reaches the twenty-eight byte limit for an encoded row.](../../../assets/illustrations/office-video/csv-back.png)

*Switch @image1 to the four results. @image4 points to 999.*

**Adam.** Who’s going to give you a photograph with eleven quotation marks for a title?

**Sammy.** Probably nobody. I put that one in to check the amount of space I’d allowed. If I have to write every one of those marks twice, how many do I need?

**Adam.** Twenty two. And another two round the outside.

**Sara.** Plus three digits and a comma. Twenty eight altogether.

**Sammy.** Exactly. If I’d left room for only twenty seven, the other three pictures could have fooled me into thinking everything worked.

## 1:59–2:30 · An independent check

*@image5 holds up the original sign while @image2 looks at the caption.*

**Sara.** What if you make the same mistake writing and reading it?

**Sammy.** That’s why I asked you to keep the sign. We can compare the printed result with something we know, and read a file we wrote by hand as well.

**Adam.** So we’ve got two ways to check it.

**Sammy.** Yes. Let’s put those two examples beside each other.

[Work through the example](../../../start/computer-to-c/records/34-csv-return.md) · [Previous episode](149-read-export.md) · [Check the exported captions](../../../simple-steps/check-csv-captions.md) · [Opening series](index.md)

[Next episode · Would our reader notice a damaged caption?](151-damaged-caption.md)

-->
