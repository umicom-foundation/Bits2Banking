<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/442-camera-slip.md

PURPOSE:
Demonstrate the lesson with read-time-pair.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the second reading start?

**Episode 442** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count the characters

*Sara and Sammy look at `read-time-pair.c` on the office monitor.*

**Sara** “I have nine thirty and ten fifteen on the same line. I tried passing the whole line to our time reader and it refused it. Which part should I send?”

**Sammy** “Write 09:30 10:15 with exactly one space in the middle. Number the characters starting at zero. Put a mark below the space. Count the five characters to its left and the five to its right.”

## 0:25–1:15 · Locate the separator

*Show [Locate the separator](../../../assets/illustrations/c-workshop/score-series/minute-dial-10-trace.svg) on @image1. Move the pointer from the space to the next digit.*

**Sara** “The space is at five, so the first digit of the second hour is at six. Our reader wants five characters and I gave it eleven.”

**Sammy** “The row has eleven characters. After checking its length and separator, we copy the first five into an array and add a terminating zero. The second time begins at position six and already ends at the original string terminator.”

**Sara** “Why do we need to copy the first five? Couldn't I just give the function the address of the first character?”

## 1:15–2:20 · Read the original and the two counts

*Show [Read the original and the two counts](../../../assets/illustrations/c-workshop/score-series/minute-dial-10-result.svg) on @image1. Compare the first line with the unchanged input.*

**Sammy** “Try following that address until you reach a zero byte. When you get to the space, will a string function stop or will it continue into the second time?”

**Sara** “It would continue past the space. That's why the first part needs its own ending. The second part can use the one that's already there.”

**Sammy** “Change just the space to a comma. The program should return one without printing a result. Restore the space, then replace the times with 23:30 00:30. Check that the elapsed time becomes sixty minutes.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/10-camera-slip.md) · [Previous episode](441-midnight-print.md) · [Next episode](443-confirmed-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will a date and a time fit on one line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will a date and a time fit on one line?

**Episode 442** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Split a checked sixteen-character line into two terminated strings.

## 0:00–0:35 · Two loose slips

*Sara (@image5) puts two paper strips beside the keyboard. Sammy (@image2) picks one up.*

**Sara.** Before you put that down, can you tell me which date it belongs to?

**Sammy.** I was just about to ask you the same question.

**Sara.** That’s the third time today. Can I write the date and time together on one line?

**Sammy.** Certainly. Leave me one space between them and I’ll show you how we can use the two readers we’ve already got.

## 0:35–1:17 · Find the space

**Screen shot · Office display**

Load [clock-camera-slip-desk.png](../../../assets/illustrations/office-video/clock-camera-slip-desk.png) as @image1.

![The date occupies positions 0 to 9. A space at 10 separates it from the time at 11 to 15.](../../../assets/illustrations/office-video/clock-camera-slip-desk.png)

*Show @image1 on the office monitor. Count from zero through the separator.*

*Sammy (@image2) draws a short line under the date. Sara (@image5) counts along the strip.*

**Sara.** Ten characters for the date, a space and five for the clock. Sixteen places.

**Sammy.** How many places did the computer set aside for that line?

**Sara.** I’m going to say seventeen. You’re going to ask me where the string ends.

**Sammy.** I was. Now tell me where the hour starts.

**Sara.** Position eleven, because we started counting at zero.

**Sammy.** Where does the space go?

**Sara.** Position ten. The last figure of the date is at nine.

## 1:17–1:48 · Two starting places

**Screen shot · Full-screen insert**

Load [clock-camera-slip-result.png](../../../assets/illustrations/office-video/clock-camera-slip-result.png) as @image1.

![Starting at line prints only the date. Starting at line plus 11 prints the time.](../../../assets/illustrations/office-video/clock-camera-slip-result.png)

*Cut to @image1 full screen. Trace the second string from position 11.*

*Sara (@image5) keeps her finger on the hour. Sammy (@image2) covers the space with the end mark.*

**Sammy.** Keep your finger there. If I ask the computer to print from the beginning, where will it stop?

**Sara.** As soon as it gets past the day.

**Sammy.** Now start from your finger.

**Sara.** I get the time. The rest of the line is still there. You’ve only changed the space.

## 1:48–2:11 · Keep the original

*Sammy (@image2) hands back the strip without cutting it. Sara (@image5) puts it behind the photograph.*

**Sara.** I want to keep the whole label as well, though.

**Sammy.** Then do what we’ve been doing with the photographs. Make a working copy and change that one.

**Sara.** Good. We’ve finally got rid of the loose slips.

[Work through the example](../../../start/computer-to-c/camera-clock/10-camera-slip.md) · [Previous episode](441-midnight-print.md) · [Next episode](443-confirmed-slip.md) · [Opening series](index.md)

-->
