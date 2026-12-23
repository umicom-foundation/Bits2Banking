<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/353-remember-east.md

PURPOSE:
Demonstrate the lesson with prefix-pair.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I find average just by typing av?

**Episode 353** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Cover the rest of the name

*Islam and Sammy look at `prefix-pair.c` on the office monitor.*

**Islam** “I saved the division on line ten as average. When I looked for av the program didn't find anything. Surely the first two letters are right?”

**Sammy** “They are. Look at the name average in the list from the last lesson. Cover everything after the letter v. What can you still see, and what have you hidden?”

## 0:25–1:15 · Two ways to compare

*Show [Two ways to compare](../../../assets/illustrations/c-workshop/score-series/fragment-01-trace.svg) on @image1. Point to the e and the end of the shorter string.*

**Islam** “I can see the a and the v. I've hidden five letters, so the two words aren't equal.”

**Sammy** “strcmp compares whole strings. When it reaches the end of av, the longer string still has an e. With strncmp we can ask a different question. Do the first two characters agree? The third argument sets that limit.”

**Islam** “Both lines in the code compare the answer with zero. Why do I see a one when the letters agree?”

## 1:15–2:20 · Read the two answers

*Show [Read the two answers](../../../assets/illustrations/c-workshop/score-series/fragment-01-result.svg) on @image1. Pause on the second answer before changing v to g.*

**Sammy** “Read the whole expression out loud. Is the value returned by the comparison equal to zero? The program prints one for yes and zero for no.”

**Islam** “So the first answer means I haven't entered the whole name. The second says I've got the beginning right.”

**Sammy** “Replace av with ag, save the file and compile it again. Both answers should now be zero. If the second answer is still one, check the second letter in the file you actually compiled.”

[Follow the written steps](../../../start/computer-to-c/partial-names/01-remember-east.md) · [Previous episode](352-third-copy.md) · [Next episode](354-use-typed-length.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sammy, what did I call that entrance?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sammy, what did I call that entrance?

**Episode 353** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a full name with the part someone remembers.

## 0:00–0:40 · Back from the visit

*Islam (@image3) puts the guide from yesterday beside Sammy (@image2)’s keyboard. She has a photo of a sign on her phone.*

**Islam.** Hey Sammy, you know that picture I took just outside the entrance? I wanted to show you what they’ve done with the sign.

**Sammy.** Did you find the right door in the end?

**Islam.** Yes. Finding the door was easy. It’s finding the photograph again that’s taking me all morning. I know I called it east something.

**Sammy.** All right. What happens when you type east?

**Islam.** It tells me it can’t find that name.

## 0:40–1:12 · Cover half the list

**Screen shot · Office display**

Load [find-remember-east-desk.png](../../../assets/illustrations/office-video/find-remember-east-desk.png) as @image1.

![Both names begin with east. Let the reader choose.](../../../assets/illustrations/office-video/find-remember-east-desk.png)

*Show @image1 on the office monitor. Cover the ends of both labels, then uncover them.*

*Sammy (@image2) slides a piece of paper over the ends of the two names. Islam (@image3) reads the part still showing.*

**Sammy.** Read the first one for me.

**Islam.** East.

**Sammy.** And the other one?

**Islam.** East. Oh, I see. I could be asking for either of them.

**Sammy.** Exactly. So would you want me to open the first one I came across?

**Islam.** Show me both. I’ll know it when I see the rest of the name.

## 1:12–1:41 · Two questions

**Screen shot · Full-screen insert**

Load [find-remember-east-result.png](../../../assets/illustrations/office-video/find-remember-east-result.png) as @image1.

![The fifth character is a space in one string. The other string ends there.](../../../assets/illustrations/office-video/find-remember-east-result.png)

*Cut to @image1 full screen. Hold both answers together.*

*Sammy (@image2) uncovers entry and points to the space in front of it.*

**Sammy.** When I ask whether the whole name is east, what’s the answer?

**Islam.** No. There’s another word after it.

**Sammy.** Now I’ll ask you a slightly different question. Are the first four letters the same?

**Islam.** Yes. And I’d give you the same answer for the lobby.

## 1:41–2:10 · A shorter request

*Islam (@image3) taps twice on the keyboard.*

**Islam.** What if I only remember the first two letters?

**Sammy.** Good question. Which number have I put in the program that would give you a problem?

**Islam.** Four. Can’t you get it to count the letters for me?

**Sammy.** Let’s do that.

**Islam.** Good. I’ll leave these two letters on the screen for you.

[Work through the example](../../../start/computer-to-c/partial-names/01-remember-east.md) · [Previous episode](352-third-copy.md) · [Next episode](354-use-typed-length.md) · [Opening series](index.md)

-->
