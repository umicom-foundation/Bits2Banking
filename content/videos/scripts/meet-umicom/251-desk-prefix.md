<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/251-desk-prefix.md

PURPOSE:
Show how to find names that begin with the same letters with starts-with.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much of a name do I have to type to find snprintf?

**Episode 251** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the requested length

*Adam and Sammy look at `starts-with.c` on the office monitor.*

**Adam** “Sammy, I remember this function starts with an s, and there's an n in it. Can I find it without typing the whole thing?”

**Sammy** “Let's start with just the s. Have a look at the nine names we've taken from the header. How many begin with that letter?”

## 0:25–1:15 · Narrow the prefix

*Show [Narrow the prefix](../../../assets/illustrations/c-workshop/score-series/lookup-08-trace.svg) on @image1. Cover everything after the first two letters of each candidate.*

**Adam** “I can see scanf, snprintf, sprintf and sscanf. Four. If I type the n straight after the s, that leaves me with snprintf.”

**Sammy** “Right. Look where the program works out how many letters to compare. For your first request the length was one. What is it now?”

**Adam** “Two. So it only compares the first two characters. If those are right it doesn't matter how long the rest of the name is.”

## 1:15–2:20 · Check two letters

*Show [Check two letters](../../../assets/illustrations/c-workshop/score-series/lookup-08-result.svg) on @image1. Explain why these two commands use different keys.*

**Sammy** “Exactly. That's a prefix search. What would happen if I let you give it an empty string and asked it to compare zero characters?”

**Adam** “There'd be nothing to disagree about. It would look as if everything matched. I can see why you check for that before the loop.”

**Sammy** “Now try the same two letters in capitals. This little program passes the spelling straight through. Compare that with the earlier one where we made a lowercase key. Which line would you need to bring across?”

[Follow the written steps](../../../start/computer-to-c/lookup/08-desk-prefix.md) · [Previous episode](250-desk-repeats.md) · [Next episode](252-part-of-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should Lift lobby be on the list too?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should Lift lobby be on the list too?

**Episode 251** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Start at the lower bound and include every consecutive title with a matching prefix.

## 0:00–0:36 · A caller remembers one word

*Sara (@image5) turns away from the telephone and looks across at Sammy (@image2).*

**Sara.** The lady on the phone remembers part of the sign. She says it started with Lift, and she thinks there was something after it.

**Sammy.** What did the list give you?

**Sara.** Three photographs. They all say Lift and nothing else.

**Sammy.** I think we’ve asked the computer the wrong question. Show me the photograph on page seven.

**Sara.** Lift lobby. That sounds much more like it.

## 0:36–1:12 · Cover the ends

**Screen shot · Office display**

Load [desk-desk-prefix-desk.png](../../../assets/illustrations/office-video/desk-desk-prefix-desk.png) as @image1.

![Lift and Lift lobby begin with Lift. Bay lift starts with Bay.](../../../assets/illustrations/office-video/desk-desk-prefix-desk.png)

*Show @image1 on the office monitor. Use paper to cover the ends of the captions.*

*Sammy (@image2) uses a sheet of paper to cover the ends of three captions. Sara (@image5) reads what is left.*

**Sammy.** Read the first four letters under the first picture.

**Sara.** Lift.

**Sammy.** And the second one?

**Sara.** Lift again. You’ve covered up the word lobby.

**Sammy.** What about the last one?

**Sara.** That starts with Bay. It’s got lift in it, but it doesn’t start with it.

**Sammy.** Good. What you can see at the beginning of those first two names is called a prefix.

## 1:12–1:49 · A shorter question

**Screen shot · Full-screen insert**

Load [desk-desk-prefix-result.png](../../../assets/illustrations/office-video/desk-desk-prefix-result.png) as @image1.

![The prefix Lift l leaves only page seven.](../../../assets/illustrations/office-video/desk-desk-prefix-result.png)

*Cut to @image1 full screen. Keep the space and the quotation marks visible.*

*Sara (@image5) types the first few letters of the second word. Sammy (@image2) points to the last result.*

**Sara.** Can I include the space and just the first letter of lobby?

**Sammy.** Of course. Put the whole question in quotes so the terminal keeps the space. Now how many pictures do you get?

**Sara.** One. Page seven.

**Sammy.** And did you have to know how the rest of the word was spelt?

**Sara.** No. That’s handy when you’re asking somebody over the phone.

## 1:49–2:09 · Another clue

*Sara (@image5) lifts the receiver again and pauses.*

**Sara.** She’s just said it might have been the last word on the sign.

**Sammy.** Then we’ll need to look in more than one place. Keep that picture of the bay handy.

[Work through the example](../../../start/computer-to-c/lookup/08-desk-prefix.md) · [Previous episode](250-desk-repeats.md) · [Next episode](252-part-of-caption.md) · [Opening series](index.md)

-->
