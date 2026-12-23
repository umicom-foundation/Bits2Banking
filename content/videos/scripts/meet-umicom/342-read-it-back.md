<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/342-read-it-back.md

PURPOSE:
Show how to reopen the list and compare every entry with reopen-names.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does getting two names back mean we saved the right two?

**Episode 342** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare the fields in order

*Sara and Sammy look at `reopen-names.c` on the office monitor.*

**Sara** “Sammy, I've saved two names. I've opened the file again and I've got two names back. What else do you want me to check?”

**Sammy** “Suppose I changed the number beside sum from nine to ten. How many names would you get back then?”

## 0:25–1:15 · Compare corresponding entries

*Show [Compare corresponding entries](../../../assets/illustrations/c-workshop/score-series/named-30-trace.svg) on @image1. Compare the first fields before moving across to the second pair.*

**Sara** “Still two. And the names themselves would look right. I'd have to go along the row and check the number as well.”

**Sammy** “Exactly. Let's put the original list above the one we just read back. Start with the first entry. Tell me the two things you're comparing.”

**Sara** “Sum against sum, nine against nine. Then average against average, ten against ten. Are we checking that they come back in the same order as well?”

## 1:15–2:20 · Read the comparison

*Show [Read the comparison](../../../assets/illustrations/c-workshop/score-series/named-30-result.svg) on @image1. Describe which comparison would fail if only the first number changed.*

**Sammy** “Yes. In this example we want to keep the order you saved. Look at the index on both sides of the comparison. It selects the same position in each table.”

**Sara** “I see why you've got a one in the reply now. All those comparisons agreed. Can we deliberately change one number to make sure it notices?”

**Sammy** “Try it just after the second table has been read. Keep the spelling and the count as they are. When you run the example again in a fresh folder, predict the reply before you reveal it.”

[Follow the written steps](../../../start/computer-to-c/named-marks/30-read-it-back.md) · [Previous episode](341-write-a-list.md) · [Next episode](343-blank-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know both names came back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know both names came back?

**Episode 342** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the contents of a reopened list with what you intended to save.

## 0:00–0:30 · Two ticks

*Sara (@image5) is ticking off a list. Sammy (@image2) reaches over and holds the paper upside down.*

**Sammy.** Finished already, Sara? What have you checked?

**Sara.** There were two names before I closed it and when I opened it again I got two names back.

**Sammy.** I could give you two names right now. Would you put your initials on the bottom of this sheet?

**Sara.** Show me what you’ve got first.

## 0:30–1:04 · Follow the pairs

**Screen shot · Office display**

Load [names-read-it-back-desk.png](../../../assets/illustrations/office-video/names-read-it-back-desk.png) as @image1.

![The number of names is the same on both sides.](../../../assets/illustrations/office-video/names-read-it-back-desk.png)

*Show @image1 on the office monitor. Reveal the numbers after Sara reads the names.*

*Sammy (@image2) puts two lists side by side and hides the numbers.*

**Sammy.** Are you happy with the names?

**Sara.** Window. West door. Yes. Now let me see where they take me.

**Sammy.** There you are.

**Sara.** You’ve swapped them! I’d send somebody to the west door to look at a lift.

**Sammy.** So what should our program compare?

**Sara.** The name and the number on the same line. Then do the next one.

## 1:04–1:35 · Read it twice

**Screen shot · Full-screen insert**

Load [names-read-it-back-result.png](../../../assets/illustrations/office-video/names-read-it-back-result.png) as @image1.

![The file still contains window=17.](../../../assets/illustrations/office-video/names-read-it-back-result.png)

*Cut to @image1 full screen. Point to the new expectation before showing the second result.*

*Sara (@image5) points to the first reply. Sammy (@image2) changes one number in the expected list.*

**Sara.** That first one matches. Now you’ve changed window to twelve. Do I have to save it again?

**Sammy.** No, leave the file alone. I want to find out if the comparison can spot the mistake we’ve just made.

**Sara.** There it is. Different. Both lists still have two names.

## 1:35–2:09 · Consider the order

*Sammy (@image2) puts the two correct cards down in reverse order.*

**Sammy.** Last question. Would you accept them like this?

**Sara.** If you just wanted me to find the photographs, yes. But I wanted them in the order I was going to show them.

**Sammy.** In that case we’ll keep checking each position as well.

**Sara.** I’ll start with the first one then. Does window still take me to the north lift on page three?

[Work through the example](../../../start/computer-to-c/named-marks/30-read-it-back.md) · [Previous episode](341-write-a-list.md) · [Next episode](343-blank-list.md) · [Opening series](index.md)

-->
