<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/320-add-a-card.md

PURPOSE:
Show how to put a new name in the first free position with append-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the next name go?

**Episode 320** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Use the count before increasing it

*Adam and Sammy look at `append-label.c` on the office monitor.*

**Adam** “Sammy, I know the first entry goes at zero. When I add the next one, do I increase the count first or put the name in first?”

**Sammy** “Let's stop just before the second call. We've already stored sum. Point to the count on the screen. What's in the array at that index?”

## 0:25–1:15 · Find the next free position

*Show [Find the next free position](../../../assets/illustrations/c-workshop/score-series/named-08-trace.svg) on @image1. Mark the free index before writing the new name.*

**Adam** “The count is one. At index one I haven't put anything yet. That's the first empty place. If I increased the count now I'd skip it.”

**Sammy** “Right. Keep that index so we can look at it afterwards. We're going to ask for average on line ten. What should the program check before writing anything?”

**Adam** “That the name fits, we haven't used it already and there's room in the table. And we ought to check there's actually a line ten.”

## 1:15–2:20 · Read the inserted record

*Show [Read the inserted record](../../../assets/illustrations/c-workshop/score-series/named-08-result.svg) on @image1. Check the line and the two counts independently.*

**Sammy** “Good. Those checks are in the function that adds the entry. Now compare the index we kept with the count after the call. Which one tells you where to read the new name?”

**Adam** “The old count, one. It says average, line ten. The new count is two, which is where the next name could go.”

**Sammy** “Provided there's room. Try a request for line fourteen instead. Watch the first line of output and check the exit code. Can you see where the program stopped?”

[Follow the written steps](../../../start/computer-to-c/named-marks/08-add-a-card.md) · [Previous episode](319-name-rules.md) · [Next episode](321-same-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I reuse the same box for the next name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I reuse the same box for the next name?

**Episode 320** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the count as the position for the next card and increase it after copying.

## 0:00–0:33 · One box on the screen

*Sammy (@image2) invites Adam (@image4) to enter two names. Adam (@image4) looks for another input box.*

**Adam.** Where do you want me to put the second name?

**Sammy.** In the same place you put the first one.

**Adam.** We tried that before. You ended up with two windows and no door.

**Sammy.** You’ve got a good memory. I’d like you to check that we’ve sorted that out. Shall we follow the first name before we do anything else?

## 0:33–1:18 · An empty shelf

**Screen shot · Office display**

Load [names-add-a-card-desk.png](../../../assets/illustrations/office-video/names-add-a-card-desk.png) as @image1.

![The second accepted name uses position 1.](../../../assets/illustrations/office-video/names-add-a-card-desk.png)

*Show @image1 on the office monitor. Place the window label beside arrival.*

*Adam (@image4) points at the first space. Sammy (@image2) puts the arrival card there.*

**Sammy.** At the moment we’ve got no cards. What number have you written under the first place?

**Adam.** Zero. So arrival goes in there. Now there’s one card on the shelf.

**Sammy.** Can you use that number to tell me where to put window?

**Adam.** Yes. Place one. Is that why you didn’t need to keep another number for the empty place?

**Sammy.** It is. As long as we keep them together at this end, the count tells us where to write next.

## 1:18–1:43 · Two separate copies

**Screen shot · Full-screen insert**

Load [names-add-a-card-result.png](../../../assets/illustrations/office-video/names-add-a-card-result.png) as @image1.

![A successful addition increases the count once.](../../../assets/illustrations/office-video/names-add-a-card-result.png)

*Cut to @image1 full screen. Compare the first and second replies.*

*Sammy (@image2) points to both replies. Adam (@image4) follows the two names.*

**Adam.** Arrival is still twelve and window is seventeen. So I can type over what was in the box.

**Sammy.** Yes. We’ve made a separate copy on the shelf before asking you for the next one.

## 1:43–2:15 · A mistake on the first card

*Adam (@image4) covers the first place.*

**Adam.** What happens if I give you a name you can’t use?

**Sammy.** We’ll leave that space free. Try a capital A on your first attempt and watch the count.

**Adam.** Then window should go straight into the first place.

**Sammy.** That’s the one. Where will the next card go?

**Adam.** Position one, as long as you accept the name.

[Work through the example](../../../start/computer-to-c/named-marks/08-add-a-card.md) · [Previous episode](319-name-rules.md) · [Next episode](321-same-name.md) · [Opening series](index.md)

-->
