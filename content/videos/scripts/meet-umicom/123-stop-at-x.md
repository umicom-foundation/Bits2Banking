<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/123-stop-at-x.md

PURPOSE:
Demonstrate the two fields and the C program in 03-end-pointer.md.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does strtol read 72 from 72x?

**Episode 123** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Locate the stopping point

*Sara and Sammy look at the office monitor.*

**Sara** “Sammy, I put an x after 72 and the function still gave me 72. Has it just ignored the x?”

**Sammy** “Let’s find out. I’m going to print two things this time. The number we got back and whatever’s left of the text. Can you see what’s between those square brackets?”

## 0:25–1:15 · Track the first unread character

*Show [Track the first unread character](../../../assets/illustrations/c-workshop/score-series/record-03-trace.svg) on @image1. Follow the first two digits and pause before the letter.*

**Sara** “There’s the x. How did you know where to start printing from?”

**Sammy** “Look at the second argument to strtol. I’ve given it the address of a pointer called end. When the call finishes, end tells us where the conversion stopped. On that first line, it points straight to the x.”

**Sara** “And when I give it just 72, there’s nothing between the brackets. So it’s reached the end of the string.”

## 1:15–2:20 · Distinguish zero from no number

*Show [Distinguish zero from no number](../../../assets/illustrations/c-workshop/score-series/record-03-result.svg) on @image1. Compare the last two inputs while the returned value is zero.*

**Sammy** “Yes. Now I’d like you to compare the last two inputs. Give it a zero on its own and then try the letter x on its own. Both calls can return zero. How can we tell them apart?”

**Sara** “For the first one it’s moved past the zero. For the other one the pointer hasn’t moved at all. It’s still at the beginning.”

**Sammy** “Exactly. Before we accept a number, we want to know whether we found any digits, where we stopped and whether the value fits. That’s what those three checks are for.”

[Follow the written steps](../../../start/computer-to-c/records/03-end-pointer.md) · [Previous episode](122-first-colon.md) · [Next episode](124-which-ids.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did C read 12 when I typed 12x?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did C read 12 when I typed 12x?

**Episode 123** · Target 2:24 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the stopping position left by a decimal conversion.

## 0:00–0:25 · A number with a tail

*@image3 leans towards the desk as @image2 reads the terminal.*

**Islam.** Sammy, I’ve just tried something. I put an x after the number twelve. The program’s given me twelve back. Where did the x go?

**Sammy.** Did you ask C to turn the beginning of that text into a number?

**Islam.** Yes, but I thought it would tell me if I’d made a mistake.

## 0:25–1:09 · Follow the two positions

**Screen shot · Office display**

Load [convert-stop.png](../../../assets/illustrations/office-video/convert-stop.png) as @image1.

![The start pointer is on 1. The end pointer is on x after the two digits.](../../../assets/illustrations/office-video/convert-stop.png)

*On @image1 show the pointer sketch. @image2 uses two pens as markers.*

**Sammy.** It’s given you another piece of information. Here, let me show you. I’ll leave this pen on the first character. You move the other one as I read. One, two. Can I use x as another decimal digit?

**Islam.** No. I’ll stop here.

**Sammy.** Leave your pen there. The function we’re using is called strtol. We’ve asked it to read in base ten. The value it gives us is twelve. It also tells us where it stopped. Which character is under your pen?

**Islam.** The x. It’s still there.

## 1:09–1:55 · Try three inputs

**Screen shot · Full-screen insert**

Load [convert-none.png](../../../assets/illustrations/office-video/convert-none.png) as @image1.

![Only 12 is consumed completely. Conversion of gate never starts.](../../../assets/illustrations/office-video/convert-none.png)

*Swap @image1 to the table. @image3 traces each row across.*

**Sammy.** Now try it again without the x.

**Islam.** Same number, but I’ve reached the end of the string.

**Sammy.** Lovely. That’s what I want if I’m checking just the number. What happens if I give you the word gate?

**Islam.** I can’t even start. My pen’s still beside yours.

**Sammy.** Exactly. When those two positions are the same we know we haven’t read a number. And if someone gives us far too many digits we’ll check for a range error as well. We’ll do those checks before we use the value.

## 1:55–2:24 · Back to a whole record

*@image2 writes the complete picture line on a pad.*

**Islam.** Now, if I put the title back, I won’t be at the end of the string.

**Sammy.** Quite right. What should you find straight after twelve in our picture list?

**Islam.** A colon, followed by a space.

**Sammy.** There you go. Same conversion. The next character tells us whether we can carry on.

[Work through the example](../../../start/computer-to-c/records/03-end-pointer.md) · [Previous episode](122-first-colon.md) · [Next episode](124-which-ids.md) · [Opening series](index.md)

-->
