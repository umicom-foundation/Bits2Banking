<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/470-number-request.md

PURPOSE:
Demonstrate the lesson with check-topic-key.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is 49 invalid or just absent from the list?

**Episode 470** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Decide which question comes first

*Sara and Sammy look at `check-topic-key.c` on the office monitor.*

**Sara** “I've typed forty-nine and I've typed a hundred and twenty-one. Neither is in our extract. Would you give me the same message for both?”

**Sammy** “Look at the first and last numbers in the full C outline. They are 1 and 120. Our exercise accepts plain decimal numbers in that range with no leading zero. Only then do we search the four selected entries.”

## 0:25–1:15 · Separate validity from membership

*Show [Separate validity from membership](../../../assets/illustrations/c-workshop/score-series/outline-key-10-trace.svg) on @image1. Trace 49 through both checks.*

**Sara** “Forty-nine is the break statement. I can find it in the full course. A hundred and twenty-one is past the end of the outline we're using.”

**Sammy** “The converter rejects an empty string, too many characters, a leading zero or a character outside the decimal digits. It checks the upper limit before storing the number. The second function answers a different question about membership.”

**Sara** “Why reject zero four one? I can still work out what number that means.”

## 1:15–2:20 · Read the seven classifications

*Show [Read the seven classifications](../../../assets/illustrations/c-workshop/score-series/outline-key-10-result.svg) on @image1. Compare the last accepted number with the next integer.*

**Sammy** “You can. The file format here uses one spelling for each number. If you did decide to allow extra zeros, when should you check whether two entries have the same number?”

**Sara** “After conversion. Otherwise the two spellings could appear different even though they describe the same lesson.”

**Sammy** “Replace 041 with 1 and 42x with 42. Predict which one will be listed. Keep the tests for 120 and 121 together so that you can check the upper boundary.”

[Follow the written steps](../../../start/computer-to-c/match-photos/10-number-request.md) · [Previous episode](469-read-the-guide.md) · [Next episode](471-ask-for-a-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What’s wrong with typing 44A?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What’s wrong with typing 44A?

**Episode 470** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing photograph from a request the guide cannot read.

## 0:00–0:37 · A message from the printer

*Sammy (@image2) is reading a request on his monitor. Adam (@image4) comes over with the guide. Islam (@image3) has her phone in her hand.*

**Sammy.** Adam, do you know what forty four A is?

**Adam.** Forty four is the lift lobby. Maybe he means the one taken with camera A.

**Islam.** There’s an A on some of the camera labels, but it comes before the time. He might be talking about a different copy altogether.

**Sammy.** Would you send him the one you’ve got there?

**Adam.** I’d ring him and ask what he meant first.

## 0:37–1:12 · Read the whole request

**Screen shot · Office display**

Load [match-number-request-desk.png](../../../assets/illustrations/office-video/match-number-request-desk.png) as @image1.

![44 and 99 are valid numbers. 44A and 044 do not fit this guide.](../../../assets/illustrations/office-video/match-number-request-desk.png)

*Show @image1 on the office monitor. Leave the A visible as Adam explains.*

*Sammy (@image2) shows five slips. Adam (@image4) reads the first pair aloud.*

**Adam.** Forty four. Forty four A. If I stopped at the end of the digits I’d get forty four from both.

**Sammy.** Exactly. The person who wrote this guide said we use a number from one to nine hundred and ninety nine. What do we do with that extra letter?

**Islam.** Show me there’s something to check. I’ll ask the printer.

## 1:12–1:45 · Look between the brackets

**Screen shot · Full-screen insert**

Load [match-number-request-result.png](../../../assets/illustrations/office-video/match-number-request-result.png) as @image1.

![The fourth request has a space after 44 and is rejected.](../../../assets/illustrations/office-video/match-number-request-result.png)

*Cut to @image1 full screen. Point to the gap immediately before the fourth closing bracket.*

*Islam (@image3) points at the fourth line. Sammy (@image2) moves the cursor to the space after the digits.*

**Islam.** Why did you put brackets round everything?

**Sammy.** Have a look at the first line and the fourth. What can you see now?

**Adam.** A space. I couldn’t see it until you put the bracket after it.

**Sammy.** And what about the last one?

**Adam.** Ninety nine. The number’s fine but we haven’t got that photograph.

## 1:45–2:08 · Two separate questions

*Sammy (@image2) closes the guide and leaves the requests on the screen.*

**Sammy.** Which of those decisions can you make with the book closed?

**Adam.** I can tell you whether it’s written the way we asked.

**Islam.** And now I’ll open the book and see whether we’ve actually got the picture.

[Work through the example](../../../start/computer-to-c/match-photos/10-number-request.md) · [Previous episode](469-read-the-guide.md) · [Next episode](471-ask-for-a-print.md) · [Opening series](index.md)

-->
