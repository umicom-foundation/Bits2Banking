<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/436-clock-writing.md

PURPOSE:
Demonstrate the lesson with check-dial.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is a colon in the right place enough to make a valid time?

**Episode 436** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Inspect each position

*Sara and Sammy look at `check-dial.c` on the office monitor.*

**Sara** “I'm checking for five characters with a colon in the middle. It accepts nine sixty. It looks like the right format. Why isn't that enough?”

**Sammy** “Write 09:60 above the indexes zero through four. Check the length and the position of the colon. Now underline the two digits after it. What's the largest minute we can have before the hour changes?”

## 0:25–1:15 · Check the two limits

*Show [Check the two limits](../../../assets/illustrations/c-workshop/score-series/minute-dial-04-trace.svg) on @image1. Put the minute field beside the permitted range.*

**Sara** “Fifty-nine. I can put two digits there and still have a number the clock never displays. I need to check the value after checking the characters.”

**Sammy** “The first check protects the later positions. Next, strspn counts consecutive decimal digits from the start of each field. Once we have two digits in each, we convert them and require an hour below 24 and a minute below 60.”

**Sara** “Why does the program turn down nine oh five when I leave the first zero off? We could read that time perfectly well.”

## 1:15–2:20 · Read all six decisions

*Show [Read all six decisions](../../../assets/illustrations/c-workshop/score-series/minute-dial-04-result.svg) on @image1. Compare the two rejected limits with the last accepted reading.*

**Sammy** “We could. This particular reader expects two digits on each side. If we accepted a single hour digit, where would we need to look for the colon?”

**Sara** “One position earlier. That would change where the minute starts too. So I need to decide which forms I'm going to accept before using fixed positions.”

**Sammy** “Replace the invalid minute with 59. Try a letter in the hour field as well. If the letter gets through, check the two digit counts before looking at the arithmetic.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/04-clock-writing.md) · [Previous episode](435-clock-face.md) · [Next episode](437-clock-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the camera really say 09:75?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the camera really say 09:75?

**Episode 436** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Tell a typing mistake from an hour or minute outside its range.

## 0:00–0:35 · A doubtful note

*Islam (@image3) puts a pile of printed labels on the desk. Sammy (@image2) passes one back to her.*

**Sammy.** Have a look at the time you’ve given me for the lift lobby.

**Islam.** Nine seventy five. That’s a very long morning.

**Adam.** I know how to fix that. Add an hour and leave fifteen minutes.

**Islam.** And if I actually meant nine fifty seven and I pressed the keys the wrong way round?

**Sammy.** Good question. Let’s leave the correction to whoever has the original.

## 0:35–1:22 · Check the writing

**Screen shot · Office display**

Load [clock-clock-writing-desk.png](../../../assets/illustrations/office-video/clock-clock-writing-desk.png) as @image1.

![Three labels show a missing zero, a letter O and an impossible minute.](../../../assets/illustrations/office-video/clock-clock-writing-desk.png)

*Show @image1 on the office monitor. Point to the first character of the second label.*

*Adam (@image4) puts five pencil marks underneath the label. Islam (@image3) reads across.*

**Adam.** Two figures, a colon and two more figures. That looks all right.

**Sammy.** What about this one?

**Islam.** That looks the same to me. Hold on, that first character is a capital O.

**Sammy.** Yes. We need to check all four figures before we do the arithmetic.

**Adam.** Where do I start counting?

**Sammy.** From zero. The first two characters sit at zero and one. Which one can you leave alone when you check for digits?

**Adam.** Number two. That’s where I’ve already checked for the colon.

## 1:22–1:48 · Check the values

**Screen shot · Full-screen insert**

Load [clock-clock-writing-result.png](../../../assets/illustrations/office-video/clock-clock-writing-result.png) as @image1.

![24 fails the hour check. 75 fails the minute check. 09:58 fits both limits.](../../../assets/illustrations/office-video/clock-clock-writing-result.png)

*Cut to @image1 full screen. Wait for Adam to pick the fourth slip.*

*Sammy (@image2) lines up the replies with the slips. Adam (@image4) takes the fourth slip.*

**Adam.** Check minute. That tells me exactly where to look.

**Sammy.** Now try the last minute before midnight.

**Islam.** Twenty three fifty nine. Ready.

**Adam.** And one minute later?

**Sammy.** Our labels start each day at zero hours and zero minutes.

## 1:48–2:12 · Go back to the source

*Islam (@image3) finds the original photograph. Sammy (@image2) waits with his hand over the keyboard.*

**Islam.** It was nine fifty eight. We were both wrong about what the mistake was.

**Sammy.** Do you see why I didn’t want the computer correcting it for us?

**Adam.** Yes. It would have given us a very convincing wrong answer.

[Work through the example](../../../start/computer-to-c/camera-clock/04-clock-writing.md) · [Previous episode](435-clock-face.md) · [Next episode](437-clock-desk.md) · [Opening series](index.md)

-->
