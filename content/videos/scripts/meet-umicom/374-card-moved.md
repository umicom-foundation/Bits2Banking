<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/374-card-moved.md

PURPOSE:
Demonstrate the lesson with moved-label.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the rows move after I choose one?

**Episode 374** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep the result and change the table

*Islam and Sammy look at `moved-label.c` on the office monitor.*

**Islam** “I picked the second result, output. Now I've swapped the two rows in the original table. If I open my selection will I still get output?”

**Sammy** “Draw the table twice. Leave the copy on the left as it was when you searched for put. Swap the two entries on the right. Read the second entry in each copy.”

## 0:25–1:15 · Swap only the original table

*Show [Swap only the original table](../../../assets/illustrations/c-workshop/score-series/fragment-22-trace.svg) on @image1. Keep the menu still as the two table rows exchange places.*

**Islam** “Output is still second on the left, but input has moved to second on the right. The name I chose is now at the top of the original table.”

**Sammy** “search_labels copies each matching structure into a separate result array. The pointer returned by choice refers to that copy. The function still_listed searches the current table by name and checks the corresponding line number.”

**Islam** “What if I just saved the index of the second entry in the original table instead of copying the result?”

## 1:15–2:20 · Check the selected pair

*Show [Check the selected pair](../../../assets/illustrations/c-workshop/score-series/fragment-22-result.svg) on @image1. Connect the saved output to the new first row.*

**Sammy** “An index would take you straight to the position you marked. Read the name in that position now. Then look for the pair you actually chose.”

**Islam** “That position now contains input. Output and eleven are still together, so we can find my choice in its new position.”

**Sammy** “Change the selected row to one and repeat the swap. Expect the saved name to be input and the pair check to succeed. Keep the results alive while you use the pointer to the selected entry.”

[Follow the written steps](../../../start/computer-to-c/partial-names/22-card-moved.md) · [Previous episode](373-read-my-choice.md) · [Next episode](375-different-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did you move my bookmark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did you move my bookmark?

**Episode 374** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose the correct result after removing an earlier card.

## 0:00–0:35 · A change at the desk

*Sammy (@image2) steps away from the keyboard. Sara (@image5) picks up a card that belongs with another set of pictures.*

**Sara.** I’ve taken the north lift off the desk. Do you need me to put it back?

**Sammy.** No, just tell me if you’ve moved the lobby.

**Sara.** I’ve moved everything underneath the lift up one place so you didn’t have a gap. I haven’t changed any of the names.

**Sammy.** That’s interesting. Have a look at the two answers I left on the screen.

## 0:35–1:06 · The old position

**Screen shot · Office display**

Load [find-card-moved-desk.png](../../../assets/illustrations/office-video/find-card-moved-desk.png) as @image1.

![The old position still exists. It now holds the ramp.](../../../assets/illustrations/office-video/find-card-moved-desk.png)

*Show @image1 on the office monitor. Move from the highlighted name on the left to the same name on the right.*

*Sara (@image5) points to the lobby on the desk and then to the space it used to occupy.*

**Sammy.** I made a note that the lobby was in place two, counting from zero. What’s in that place now?

**Sara.** The ramp. That’s a perfectly good card. It’s just the wrong one.

**Sammy.** Exactly. I could check that the number was still in range and I’d end up showing you the ramp.

## 1:06–1:34 · Read the saved pair

**Screen shot · Full-screen insert**

Load [find-card-moved-result.png](../../../assets/illustrations/office-video/find-card-moved-result.png) as @image1.

![The name and photograph agree even after a move.](../../../assets/illustrations/office-video/find-card-moved-result.png)

*Cut to @image1 full screen. Compare the two pairs before returning to the desk.*

*Sammy (@image2) follows the second answer on screen. Sara (@image5) finds the same name on the desk.*

**Sammy.** Read the name I left next to number two.

**Sara.** East lobby. I can still find it, just one place earlier.

**Sammy.** And the photograph?

**Sara.** Forty four. So that part hasn’t changed either.

**Sammy.** That’s enough for us to keep the choice you made.

## 1:34–2:08 · Change a different card

*Sara (@image5) returns the lift and lifts the first card instead.*

**Sara.** What if I move this one? There’ll only be one east on the desk now.

**Sammy.** Have a look at the old menu first. Then ask me to do the search again.

**Sara.** Ah, the lobby will be number one on the new menu. Same photograph, different line.

**Sammy.** Exactly. Give me the new number when you’re looking at the new menu.

[Work through the example](../../../start/computer-to-c/partial-names/22-card-moved.md) · [Previous episode](373-read-my-choice.md) · [Next episode](375-different-pair.md) · [Opening series](index.md)

-->
