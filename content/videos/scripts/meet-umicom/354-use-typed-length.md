<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/354-use-typed-length.md

PURPOSE:
Stage the office conversation “Do I have to count the letters myself?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do I have to count the letters myself?

**Episode 354** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use strlen to choose the limit for strncmp.

## 0:00–0:39 · Two keystrokes

*Islam (@image3) sits beside Sammy (@image2). She taps E and A and takes her hands off the keyboard.*

**Islam.** Right. I’ve given you two letters. That’s all you’re getting from me today.

**Sammy.** That’ll do. Can you see where the computer’s going to stop reading what you typed?

**Islam.** Just after the A. There’s a little zero there.

**Sammy.** That’s the end of the text. Now if I asked it to compare four places, what would it find at the third one?

**Islam.** An S in east. And my word’s finished already.

## 0:39–1:11 · Count just the request

**Screen shot · Office display**

Load [find-use-typed-length-desk.png](../../../assets/illustrations/office-video/find-use-typed-length-desk.png) as @image1.

![Position 0 holds e. Position 1 holds a. SP marks a space.](../../../assets/illustrations/office-video/find-use-typed-length-desk.png)

*Show @image1 on the office monitor. Tap both highlighted letters as you count.*

*Sammy (@image2) points to each of the first two boxes. Islam (@image3) follows the numbers underneath.*

**Islam.** Hang on. I can see a zero and a one underneath them. Why have you put two over there?

**Sammy.** Those numbers underneath tell me where the letters are. How many boxes did I touch?

**Islam.** Two.

**Sammy.** Exactly. That’s the count I get when I ask for the length of what you typed.

## 1:11–1:47 · Two requests of equal length

**Screen shot · Full-screen insert**

Load [find-use-typed-length-result.png](../../../assets/illustrations/office-video/find-use-typed-length-result.png) as @image1.

![The two six-byte requests disagree at the last letter.](../../../assets/illustrations/office-video/find-use-typed-length-result.png)

*Cut to @image1 full screen. Point to the space before the last letter.*

*Islam (@image3) adds the rest of east, a space and the first letter of entry.*

**Islam.** I’ve typed five letters. Why does that say six?

**Sammy.** Take your finger back one place from the last E.

**Islam.** The space. I keep forgetting that one. What if I change the E to an L?

**Sammy.** The count stays at six. Read the name we’re comparing it with.

**Islam.** Entry. Right, so that last letter makes all the difference.

## 1:47–2:12 · A different length

*Sammy (@image2) points to the longer label on the desk.*

**Sammy.** Which one should I measure, the name we saved or the bit you just gave me?

**Islam.** Measure mine. Otherwise you’d expect me to remember the whole thing again.

**Sammy.** And tomorrow you can type as much or as little as you remember.

[Work through the example](../../../start/computer-to-c/partial-names/02-use-typed-length.md) · [Previous episode](353-remember-east.md) · [Next episode](355-shorter-label.md) · [Opening series](index.md)
