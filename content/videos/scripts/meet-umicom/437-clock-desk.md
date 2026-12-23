<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/437-clock-desk.md

PURPOSE:
Demonstrate the lesson with enter-reading.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to the saved time if I mistype the new one?

**Episode 437** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Keep the existing value

*Adam and Sammy look at `enter-reading.c` on the office monitor.*

**Adam** “I already have nine oh five saved. I want to type another time. If I make a mistake halfway through, do I have to enter the first one again?”

**Sammy** “Find saved in the program. Follow the first call to read_minute with 09:05. Write down what it stores. Leave that number on paper while you check the new entry from the keyboard.”

## 0:25–1:15 · Follow the two separate values

*Show [Follow the two separate values](../../../assets/illustrations/c-workshop/score-series/minute-dial-05-trace.svg) on @image1. Leave the saved value visible while checking the input.*

**Adam** “It stores five hundred and forty-five. The new text is in a different place. I can't see any reason to clear the old number just because I've started typing.”

**Sammy** “The input array holds five characters and a terminating zero. The line reader checks the length. The time reader then checks the spelling and both limits. It writes through out only after every check succeeds.”

**Adam** “If it only stores one number, why do I need six places for the text?”

## 1:15–2:20 · Read the replacement

*Show [Read the replacement](../../../assets/illustrations/c-workshop/score-series/minute-dial-05-result.svg) on @image1. Match the typed reading to the last line.*

**Sammy** “Count the characters in thirteen fifty-five. The colon takes a place as well. C also needs a zero byte at the end so the string functions know where to stop.”

**Adam** “That gives me six. Once I've checked the text I can keep just the minute count. I don't have to save the colon with it.”

**Sammy** “Run the program again and enter 09:60. Expect Check the time, the earlier reading 09:05 and status one. Start another run and try 09:05x. Find the check that rejects the extra character before it reaches the time reader.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/05-clock-desk.md) · [Previous episode](436-clock-writing.md) · [Next episode](438-same-minute.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did my last good time go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did my last good time go?

**Episode 437** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a confirmed time when the next line cannot be read.

## 0:00–0:32 · A second opinion

*Sara (@image5) has a fresh label. Sammy (@image2) sits down at the keyboard next to her.*

**Sara.** Can I try something before you print all of these? I want to see what happens if I make the same mistake as Islam.

**Sammy.** Certainly. We’ve got nine fifty eight for the lift lobby. Give me a time you know the clock can’t show.

**Sara.** Nine seventy five. Now where did my last good time go?

## 0:32–1:20 · Leave the old reading alone

**Screen shot · Office display**

Load [clock-clock-desk-desk.png](../../../assets/illustrations/office-video/clock-clock-desk-desk.png) as @image1.

![Photo 44 has a confirmed time of 09:58. The proposed minute is 75.](../../../assets/illustrations/office-video/clock-clock-desk-desk.png)

*Show @image1 on the office monitor. Show the two cards together.*

*Sammy (@image2) moves his hand away from the keyboard. Sara (@image5) reads the reply.*

**Sammy.** Read the whole line for me.

**Sara.** Check minute. Kept nine fifty eight. So I can still see what I had before.

**Sammy.** That’s the important part. If I’d rubbed out the original as soon as you started typing, what would we put back?

**Sara.** I’d have to go and find the photograph again.

**Sammy.** Take a look at the very last line inside the reader that writes a value. To get there, what do you have to pass?

**Sara.** All the checks. The hour and the minute as well.

## 1:20–1:51 · A practice correction

**Screen shot · Full-screen insert**

Load [clock-clock-desk-result.png](../../../assets/illustrations/office-video/clock-clock-desk-result.png) as @image1.

![After 09:57 is accepted, rejecting 24:00 keeps 09:57.](../../../assets/illustrations/office-video/clock-clock-desk-result.png)

*Cut to @image1 full screen. Leave both 09:57 readings visible.*

*Sara (@image5) takes a spare label. Sammy (@image2) points to the last two lines.*

**Sammy.** Let’s pretend this is your practice copy. Change the time to nine fifty seven.

**Sara.** Ready. Kept nine fifty seven. Now I’ll put twenty four for the hour. It’s kept nine fifty seven this time.

**Sammy.** Exactly. The last good reading might be different from the one you started with.

## 1:51–2:15 · Close the program

*Sara (@image5) presses Enter on an empty line and opens the program again.*

**Sara.** I thought you said it kept my change.

**Sammy.** Where did you ask it to save a file?

**Sara.** I didn’t. It’s only keeping the time while I’ve got it open.

**Sammy.** Right. That’s why I gave you a spare label.

[Work through the example](../../../start/computer-to-c/camera-clock/05-clock-desk.md) · [Previous episode](436-clock-writing.md) · [Next episode](438-same-minute.md) · [Opening series](index.md)

-->
