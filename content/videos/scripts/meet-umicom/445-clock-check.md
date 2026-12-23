<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/445-clock-check.md

PURPOSE:
Demonstrate the lesson with offset-sign.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do we add four hours when the sign is minus?

**Episode 445** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the sign

*Islam and Sammy look at `offset-sign.c` on the office monitor.*

**Islam** “Sammy, I see eighteen fifty followed by minus four hours. I took four away and got fourteen fifty. The example says twenty-two fifty. Where did I go wrong?”

**Sammy** “Write eighteen fifty with an offset of minus four hours on paper. The last part tells us how far the local clock is behind Coordinated Universal Time, abbreviated UTC. If the local clock is four hours behind, which clock should show the later hour here?”

## 0:25–1:15 · Read the offset separately

*Show [Read the offset separately](../../../assets/illustrations/c-workshop/score-series/offsets-01-trace.svg) on @image1. Point at the sign only after reading the local time aloud.*

**Islam** “UTC should be later. I treated that minus sign as an instruction to move the hands of the clock.”

**Sammy** “The offset is local time minus UTC. To recover UTC, subtract that signed offset from local time. At minute precision, eighteen times sixty plus fifty gives 1,130. Subtracting negative 240 takes us forward to minute 1,370.”

**Islam** “Why do we go through minutes when we could just add four to eighteen?”

## 1:15–2:20 · Check the sign in the arithmetic

*Show [Check the sign in the arithmetic](../../../assets/illustrations/c-workshop/score-series/offsets-01-result.svg) on @image1. Write 1130 minus negative 240 alongside the result.*

**Sammy** “Here you certainly could. Look at the fifty minutes. We need to carry them through the calculation too. With a single count we can do one subtraction and then recover both fields. How would you check it?”

**Islam** “I'd divide by sixty to get twenty-two whole hours. The remainder is fifty minutes, the same as before.”

**Sammy** “Check the calculation backwards. Start at 22:50 and apply the original offset of minus four hours. You should get the local reading back. If you got fourteen fifty before, check which direction you converted.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/01-clock-check.md) · [Previous episode](444-night-shift.md) · [Next episode](446-second-camera.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why have we got three different times in one photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why have we got three different times in one photograph?

**Episode 445** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Calculate a signed correction for each camera from a shared reading.

## 0:00–0:33 · Back at reception

*Islam (@image3) has brought two cameras to the office. Sammy (@image2) puts them on the counter next to the visitor book.*

**Islam.** Hey Sammy, I did what you asked. I took a photograph of the clock with each camera at nine this morning.

**Sammy.** And?

**Islam.** Well, I’ve managed to get three different times out of one clock. Have a look at that.

**Adam.** Hang on. The clock in both photographs says nine o’clock. Where did you get the other two times?

## 0:33–1:16 · Read the labels

**Screen shot · Office display**

Load [shoot-clock-check-desk.png](../../../assets/illustrations/office-video/shoot-clock-check-desk.png) as @image1.

![One clock reads 09:00. Camera A reports 09:04 and camera B reports 08:57.](../../../assets/illustrations/office-video/shoot-clock-check-desk.png)

*Show @image1 on the office monitor. Read the clock in the picture before the labels.*

*Islam (@image3) turns the two practice prints over. Adam (@image4) points to the figures on the back.*

**Islam.** The cameras put those on for me. Nine oh four on this one and eight fifty seven on the other.

**Sammy.** We’ll use the reception clock as our reference. That’s the one we’ve agreed to work from. What would you have to add to the first reading to get nine?

**Adam.** I wouldn’t add anything. I’d take away four minutes.

**Sammy.** And how would you write that if the program was going to add it?

**Adam.** Minus four.

## 1:16–1:51 · Check the direction

**Screen shot · Full-screen insert**

Load [shoot-clock-check-result.png](../../../assets/illustrations/office-video/shoot-clock-check-result.png) as @image1.

![Subtract four minutes from A and add three to B to reach 09:00.](../../../assets/illustrations/office-video/shoot-clock-check-result.png)

*Cut to @image1 full screen. Pause before Adam checks both sums.*

*Sammy (@image2) writes a small plus sign in front of the second correction.*

**Islam.** My other camera is three minutes behind. That one needs plus three.

**Sammy.** Try both of them. Do you get the same number of minutes from midnight?

**Adam.** Five hundred and forty on each. Yes.

**Sammy.** And if one had come out at five hundred and forty eight?

**Adam.** I’d have added four when I should have taken it away.

## 1:51–2:17 · Leave the labels in place

*Adam (@image4) reaches for the first print. Islam (@image3) passes him a fresh sheet.*

**Adam.** Shall I rub these times out and put the right ones in?

**Islam.** Leave them there, please. I’d like to see exactly what the cameras recorded.

**Sammy.** Put your working next to the originals. We’ll need both when we go through the rest of the photographs.

[Work through the example](../../../start/computer-to-c/two-cameras/01-clock-check.md) · [Previous episode](444-night-shift.md) · [Next episode](446-second-camera.md) · [Opening series](index.md)

-->
