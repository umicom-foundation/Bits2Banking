<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/359-lift-anywhere.md

PURPOSE:
Demonstrate the lesson with inside-name.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What do input and output have in common?

**Episode 359** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find three consecutive letters

*Islam and Sammy look at `inside-name.c` on the office monitor.*

**Islam** “I typed put and got no results. I can see those three letters in both names. Do I have to know how the name begins?”

**Sammy** “Start with input. Move your finger across the letters until you reach p. Check the next two letters. Now try output and prompt. Keep the letters in the same order and together.”

## 0:25–1:15 · Look beyond the first letter

*Show [Look beyond the first letter](../../../assets/illustrations/c-workshop/score-series/fragment-07-trace.svg) on @image1. Underline put at the ends of the first two names.*

**Islam** “In input I pass two letters and in output I pass three. In prompt I can find a p and a t, but there's no u.”

**Sammy** “A substring is a continuous part of a string. strstr returns a pointer to the start of the first occurrence. If the letters don't occur together, it returns NULL. Here we only need to know whether it found them.”

**Islam** “If the function returns a pointer, how does the program decide whether to print the name?”

## 1:15–2:20 · Only matching names appear

*Show [Only matching names appear](../../../assets/illustrations/c-workshop/score-series/fragment-07-result.svg) on @image1. Pause before revealing that prompt is absent.*

**Sammy** “Look at the condition. We compare the pointer with the null pointer. When we have a match, we print the original name. Read both answers back.”

**Islam** “Input and output. I was expecting to see just put, but we've asked it to print each complete name.”

**Sammy** “Try out and then pt. The first should find output. The second should find prompt because its last two letters are p and t. Which of these searches would work as a prefix?”

[Follow the written steps](../../../start/computer-to-c/partial-names/07-lift-anywhere.md) · [Previous episode](358-which-card.md) · [Next episode](360-where-it-starts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I remember the last word?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I remember the last word?

**Episode 359** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use strstr to find a sequence of letters away from the start of a name.

## 0:00–0:37 · Directions over the phone

*Islam (@image3) puts down the telephone. Sammy (@image2) turns his monitor towards her.*

**Islam.** Sammy, can you bring up the photographs of the lifts for me? The gentleman downstairs can see a window but he can’t see the sign we were talking about.

**Sammy.** I’ve typed lift. I’ve got the lobby. Does that help?

**Islam.** There’s another picture with daylight coming in from the left. I’m sure we put lift in the name.

**Sammy.** We did. I think I know why it’s missing.

## 0:37–1:07 · Move the paper window

**Screen shot · Office display**

Load [find-lift-anywhere-desk.png](../../../assets/illustrations/office-video/find-lift-anywhere-desk.png) as @image1.

![Lift appears at the end of north lift.](../../../assets/illustrations/office-video/find-lift-anywhere-desk.png)

*Show @image1 on the office monitor. Move the pointer past the space before showing the match.*

*Sammy (@image2) covers most of the label with two pieces of paper. Islam (@image3) slides them along.*

**Sammy.** Read the first four letters.

**Islam.** N, O, R, T. That’s the beginning of north.

**Sammy.** So if I only look at the start, I’ll put that one to one side. Now move along until you come to the space.

**Islam.** There it is. Lift. That’s the bit I remembered.

## 1:07–1:45 · Compare the replies

**Screen shot · Full-screen insert**

Load [find-lift-anywhere-result.png](../../../assets/illustrations/office-video/find-lift-anywhere-result.png) as @image1.

![A match at the start also counts as a match anywhere.](../../../assets/illustrations/office-video/find-lift-anywhere-result.png)

*Cut to @image1 full screen. Read both answers for north lift.*

*Islam (@image3) points to the two names containing lift. Sammy (@image2) follows the last row.*

**Islam.** I’d like both of those on the screen. I don’t mind where the word is.

**Sammy.** Then I’ll ask the computer to find those four letters anywhere in the name. What about side ramp?

**Islam.** We can leave that one out.

**Sammy.** And would you be happy if the letters were all over the place?

**Islam.** No. I want the four together, in that order.

## 1:45–2:10 · Shorten the word

*Sammy (@image2) covers the first letter of lift on both cards.*

**Sammy.** What about these three?

**Islam.** I, F, T. They’re still together in both names.

**Sammy.** Right. Let’s see how we can tell the person at the keyboard exactly where we found them.

**Islam.** That would have saved me a phone call this morning.

[Work through the example](../../../start/computer-to-c/partial-names/07-lift-anywhere.md) · [Previous episode](358-which-card.md) · [Next episode](360-where-it-starts.md) · [Opening series](index.md)

-->
