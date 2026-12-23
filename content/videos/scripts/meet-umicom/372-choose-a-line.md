<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/372-choose-a-line.md

PURPOSE:
Demonstrate the lesson with result-number.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check zero before subtracting one?

**Episode 372** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Test both ends of the menu

*Adam and Sammy look at `result-number.c` on the office monitor.*

**Adam** “If the second answer is stored at index one, I can just take one away from whatever the user types. What's wrong with doing that first?”

**Sammy** “Write down a menu with exactly two entries. Put a zero above the first row and a three below the last. Go through all four numbers. Which ones are safe to turn into indexes?”

## 0:25–1:15 · Check the boundaries

*Show [Check the boundaries](../../../assets/illustrations/c-workshop/score-series/fragment-20-trace.svg) on @image1. Mark the two usable positions and cross out the others.*

**Adam** “One and two. I thought zero minus one would just give me minus one, which would be easy to spot.”

**Sammy** “The parameter row has type size_t, an unsigned type. Subtracting one from zero would wrap to a large value. The choice function checks the lower and upper limits before forming an address in the array.”

**Adam** “So when a row is outside the menu, what can the function return instead of an address?”

## 1:15–2:20 · Try all four numbers

*Show [Try all four numbers](../../../assets/illustrations/c-workshop/score-series/fragment-20-result.svg) on @image1. Trace the first and last replies back to the guard.*

**Sammy** “It returns a null pointer. Look at the conditional expression in the print call. Only one of the two alternatives is evaluated. What happens when there's no selection?”

**Adam** “It prints invalid and leaves the name alone. It doesn't try to read an entry that isn't there.”

**Sammy** “Search for out instead of put. The menu now has just one row. Expect zero and two to be refused. Check that the program never reads a name through a null pointer.”

[Follow the written steps](../../../start/computer-to-c/partial-names/20-choose-a-line.md) · [Previous episode](371-ask-the-list.md) · [Next episode](373-read-my-choice.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I put two and a question mark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I put two and a question mark?

**Episode 372** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the spelling of a choice and then its position on the menu.

## 0:00–0:34 · A question in the box

*Adam (@image4) is typing a message to Sammy (@image2) in the little box under two results.*

**Adam.** Sammy, I’ve left you a question. Can you see it?

**Sammy.** I can see a two with a question mark after it. Did you want the second photograph or are you asking me if that’s the right one?

**Adam.** I was asking you. You haven’t opened it, have you?

**Sammy.** No. That’s why I like to read the whole thing you typed.

## 0:34–1:03 · Check the number first

**Screen shot · Office display**

Load [find-choose-a-line-desk.png](../../../assets/illustrations/office-video/find-choose-a-line-desk.png) as @image1.

![First check the number. Then check the menu.](../../../assets/illustrations/office-video/find-choose-a-line-desk.png)

*Show @image1 on the office monitor. Trace the question mark before moving to the three.*

*Adam (@image4) crosses out the question mark and writes a three. Sammy (@image2) keeps the two choices on screen.*

**Adam.** That’s a perfectly good number.

**Sammy.** It is. What would you like me to show you?

**Adam.** Oh, there isn’t a third picture. So there are two things to check. Did I type a number, and have you actually got that many answers?

**Sammy.** Exactly. They’re different questions.

## 1:03–1:39 · Find the place

**Screen shot · Full-screen insert**

Load [find-choose-a-line-result.png](../../../assets/illustrations/office-video/find-choose-a-line-result.png) as @image1.

![Subtract one only after checking the choice.](../../../assets/illustrations/office-video/find-choose-a-line-result.png)

*Cut to @image1 full screen. Hold choice two beside position one.*

*Sammy (@image2) points to a zero and a one underneath the two labels.*

**Adam.** Can I have number zero then? You’re always telling me you start counting at zero.

**Sammy.** Those are the places I use inside the program. What did I write next to the first name on your menu?

**Adam.** One. So when I type two you look in place one.

**Sammy.** Once we know there really is a second choice, yes.

## 1:39–2:09 · Take the menu away

*Sammy (@image2) covers both names. Adam (@image4) leaves the first button showing on his sketch.*

**Sammy.** Suppose the last search didn’t find anything. Can I let you choose one?

**Adam.** No. You’d have to tell me to search again. There’s no point showing me a button for a picture I can’t open.

**Sammy.** That’s a good point. We can show a short message there until we’ve actually found a name.

[Work through the example](../../../start/computer-to-c/partial-names/20-choose-a-line.md) · [Previous episode](371-ask-the-list.md) · [Next episode](373-read-my-choice.md) · [Opening series](index.md)

-->
