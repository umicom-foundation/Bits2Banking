<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/349-compare-a-pair.md

PURPOSE:
Show how to compare two name and number pairs with pair-difference.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When do two entries actually disagree?

**Episode 349** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the names first

*Islam and Sammy look at `pair-difference.c` on the office monitor.*

**Islam** “Sammy, I've got average on both lists. Before I put them together, what do I have to compare?”

**Sammy** “Leave the first entry on the screen. It says average equals ten. I'll change just the entry we're comparing it with. Read the first pair for me.”

## 0:25–1:15 · Compare the fields

*Show [Compare the fields](../../../assets/illustrations/c-workshop/score-series/named-37-trace.svg) on @image1. Keep the first entry fixed and change one field on the right.*

**Islam** “Average equals ten on both sides. We can keep one copy. Now you've changed the ten to a nine on the right. That's a problem.”

**Sammy** “Why? We've got two valid line numbers and the word average is spelt correctly both times. What question can't we answer any more?”

**Islam** “If I ask you to open average, do you take me to nine or ten? I'd need to check which one I actually meant before combining them.”

## 1:15–2:20 · Compare two valid requests

*Show [Compare two valid requests](../../../assets/illustrations/c-workshop/score-series/named-37-result.svg) on @image1. Ask which number the shared name would open in the second example.*

**Sammy** “Exactly. Now put the ten back and call the second one division. Tell me whether we'd have the same problem.”

**Islam** “No. I'd know where to go with either name. We'd need two entries, but they'd both take us to the same statement. What does the program call the first case?”

**Sammy** “It says Same binding. A binding is the association between that name and its value. Try sum equals nine against sum equals zero nine. Remember that we're comparing the numbers after we've read them. What do you expect?”

[Follow the written steps](../../../start/computer-to-c/named-marks/37-compare-a-pair.md) · [Previous episode](348-named-viewer.md) · [Next episode](350-combine-two-lists.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we both save the same thing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we both save the same thing?

**Episode 349** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a new label, an identical pair and a name that points elsewhere.

## 0:00–0:35 · Two copies of the same note

*Islam (@image3) walks over to Sammy (@image2) with three small notes. He puts his hand over the photograph numbers.*

**Islam.** Sammy, I’ve just been through the pictures we want to show on Monday. I think you and I have both done the same job.

**Sammy.** Possibly. What did you call the one where you meet somebody at the door?

**Islam.** Arrival.

**Sammy.** So did I. Would you be happy if I put your copy to one side?

**Islam.** Show me the number you wrote down first.

## 0:35–1:07 · Compare the first pair

**Screen shot · Office display**

Load [names-compare-a-pair-desk.png](../../../assets/illustrations/office-video/names-compare-a-pair-desk.png) as @image1.

![Read the name first. Then check the number beside it.](../../../assets/illustrations/office-video/names-compare-a-pair-desk.png)

*Show @image1 on the office monitor. Reveal the numbers after both speakers have read the names.*

*Sammy (@image2) lifts his hand. Islam (@image3) puts the first note underneath his.*

**Islam.** Twelve and twelve. Yes, you can put mine to one side.

**Sammy.** What about this one? Same number.

**Islam.** That says pickup. If somebody asks me where to collect a visitor, that’s what I’ll type. Leave that one in.

**Sammy.** So checking the number on its own would have cost us a useful name.

## 1:07–1:37 · Read the last note

**Screen shot · Full-screen insert**

Load [names-compare-a-pair-result.png](../../../assets/illustrations/office-video/names-compare-a-pair-result.png) as @image1.

![These are three separate questions. The desk still holds one card.](../../../assets/illustrations/office-video/names-compare-a-pair-result.png)

*Cut to @image1 full screen. Hold on the last pair until Islam identifies the ramp.*

*Islam (@image3) taps the third line. Sammy (@image2) looks back at the first.*

**Sammy.** You’ve given me arrival again. This time you’ve got twenty one.

**Islam.** That’s the ramp. This one came from the afternoon team. They meet people at the side entrance.

**Sammy.** Shall I change yours or mine?

**Islam.** Neither, until we’ve spoken to them. We might need both places.

## 1:37–2:09 · Count the desk cards

*Sammy (@image2) holds up his original note.*

**Sammy.** How many have I actually got on my list at this point?

**Islam.** Just the one you started with. We’ve only been deciding what to do with the others.

**Sammy.** Good. Now we can try putting two lists together.

**Islam.** I’ll bring the list we agreed on this morning. You can tell me which names we still need.

[Work through the example](../../../start/computer-to-c/named-marks/37-compare-a-pair.md) · [Previous episode](348-named-viewer.md) · [Next episode](350-combine-two-lists.md) · [Opening series](index.md)

-->
