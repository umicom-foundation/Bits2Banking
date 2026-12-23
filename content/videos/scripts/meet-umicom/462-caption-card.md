<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/462-caption-card.md

PURPOSE:
Demonstrate the lesson with topic-pair.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I pass the number and the title together?

**Episode 462** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Name the members

*Sara and Sammy look at `topic-pair.c` on the office monitor.*

**Sara** “I changed the number to forty-two and forgot to change the title. Can we put both values into a single variable so I can work with the whole entry?”

**Sammy** “Write 42. The for Loop and draw a line between the number and the title. Give each part a name. The number will be an integer. What do we need to store the words and the spaces between them?”

## 0:25–1:15 · Identify the members

*Show [Identify the members](../../../assets/illustrations/c-workshop/score-series/outline-key-02-trace.svg) on @image1. Follow the two initial values into their members.*

**Sara** “An array of characters. The spaces count as well, and we need the zero byte at the end. Is the full stop part of the title too?”

**Sammy** “The structure defines two members. One is an integer and the other is an array of characters. The variable item contains both. The dot selects one member at a time when we need to print them.”

**Sara** “Where did the full stop come from when the program printed it?”

## 1:15–2:20 · Compare with the outline

*Show [Compare with the outline](../../../assets/illustrations/c-workshop/score-series/outline-key-02-result.svg) on @image1. Trace the full stop and space back to the format string.*

**Sammy** “Find the format string and read the characters between the two percent signs. The punctuation belongs to the layout. Would changing it there affect the number stored in the structure?”

**Sara** “No, it would just change how we show the entry. I can print the members separately and still keep them together in the program.”

**Sammy** “Replace the whole initialiser with the entry for lesson 43, Nested loops. Compile and check the number and title together. Try printing just the title with a call to puts. Which member did that call leave out?”

[Follow the written steps](../../../start/computer-to-c/match-photos/02-caption-card.md) · [Previous episode](461-number-on-the-back.md) · [Next episode](463-four-caption-cards.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I keep the number and the words together?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I keep the number and the words together?

**Episode 462** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two members of a C structure and copy the complete card.

## 0:00–0:37 · Two loose labels

*Adam (@image4) puts two small slips of paper on Sammy (@image2)’s desk. Islam (@image3) has the original photograph in her hand.*

**Adam.** I’ve done what you asked. I’ve written the number on one slip and the description on the other.

**Sammy.** Thank you. Would you mind opening the window for me?

**Islam.** Before he does that, could we do something about those two pieces of paper?

**Adam.** I know exactly what’s going to happen. I’ll put them both on one card.

**Sammy.** Good idea. Let’s do the same thing in the program.

## 0:37–1:12 · A card with two spaces

**Screen shot · Office display**

Load [match-caption-card-desk.png](../../../assets/illustrations/office-video/match-caption-card-desk.png) as @image1.

![The number is an integer. The caption is an array of twelve characters.](../../../assets/illustrations/office-video/match-caption-card-desk.png)

*Show @image1 on the office monitor. Point across from caption to the words on the lobby card.*

*Sammy (@image2) opens the editor. Islam (@image3) lays a blank card beside the keyboard.*

**Sammy.** What do you want to call the first space?

**Adam.** Number. That’s where I’m going to put forty four.

**Islam.** And underneath it I’d like the caption. Lift lobby.

**Sammy.** See that word struct? I’m describing the layout of a card. Have I put forty four anywhere in that description?

**Adam.** No. You’ve just said what you’d like to keep on it.

## 1:12–1:49 · Choose another picture

**Screen shot · Full-screen insert**

Load [match-caption-card-result.png](../../../assets/illustrations/office-video/match-caption-card-result.png) as @image1.

![Both fields change together when the lobby card replaces the entrance card.](../../../assets/illustrations/office-video/match-caption-card-result.png)

*Cut to @image1 full screen. Swap both fields together when Islam changes her mind.*

*Adam (@image4) points to the two completed cards. Sammy (@image2) changes the selection.*

**Adam.** There’s the eight, there’s forty four. What’s that little dot doing after selected?

**Sammy.** Put your finger on the card we’ve chosen. Now point to the particular bit you want to read.

**Adam.** The caption. So I’d say selected dot caption.

**Islam.** And if I change my mind and want the other picture?

**Sammy.** I can copy the whole card in one go.

## 1:49–2:12 · A spare copy

*Islam (@image3) writes a small letter on the spare card. Adam (@image4) checks the original.*

**Islam.** If I change something on this copy, what happens to the one I gave you?

**Adam.** Nothing. I’ve still got the original here.

**Sammy.** Try it in the program. Change just the first letter and print both captions.

[Work through the example](../../../start/computer-to-c/match-photos/02-caption-card.md) · [Previous episode](461-number-on-the-back.md) · [Next episode](463-four-caption-cards.md) · [Opening series](index.md)

-->
