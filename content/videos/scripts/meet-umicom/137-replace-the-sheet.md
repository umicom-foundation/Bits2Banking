<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/137-replace-the-sheet.md

PURPOSE:
Show how to validate the whole set before replacing it with proposed.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if only the last score fails?

**Episode 137** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Separate saved and proposed values

*Adam and Sammy look at `proposed.c` on the office monitor.*

**Adam** “Sammy, I can see why you checked the score before changing a record. Why do we need a second table as well?”

**Sammy** “Let me give you three changes together. I want to replace the first score, 72, with 100. Is that allowed?”

## 0:25–1:15 · Stop before the assignment

*Show [Stop before the assignment](../../../assets/illustrations/c-workshop/score-series/record-17-trace.svg) on @image1. Follow both tables until the last score is read.*

**Adam** “Yes. And the second one is 73. That’s fine too. It’s only the last one that’s over a hundred.”

**Sammy** “Right. Now suppose I’d already changed the first score in the saved table. You tell me the whole set was rejected. What will I see when I open that table again?”

**Adam** “A hundred. But if you told me nothing had been accepted, I’d expect to see 72. You’d have to put the old value back.”

## 1:15–2:20 · Check the first score afterwards

*Show [Check the first score afterwards](../../../assets/illustrations/c-workshop/score-series/record-17-result.svg) on @image1. Ask for the first score before showing each result.*

**Sammy** “Exactly. Instead, follow the changes in the other table. We’re free to fill that one as we go. Look at where the assignment to the saved table takes place.”

**Adam** “It’s after the loop. So we only reach it if every row worked. If the third one fails we come straight back and the first score is still 72.”

**Sammy** “Let’s check. There’s the first result. Now correct just that last score and try again. When you see 100 this time, you know the complete set has been accepted.”

[Follow the written steps](../../../start/computer-to-c/records/17-batch.md) · [Previous episode](136-last-empty-slot.md) · [Next episode](138-check-a-file.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should we replace the old sheet when one row fails?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should we replace the old sheet when one row fails?

**Episode 137** · Target 2:27 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check an entire list in temporary storage and keep the previous list on failure.

## 0:00–0:26 · Half a display

*@image3 holds up a print proof while @image2 is changing a pair of captions.*

**Islam.** Hold on a minute, Sammy. That left picture’s from this morning. The one on the right is from yesterday. Are we using both?

**Sammy.** No, those two should go up together. I got halfway through changing them and the second title was missing.

**Islam.** Well, I nearly sent that off for printing.

## 0:26–1:11 · Keep the old pair visible

**Screen shot · Office display**

Load [stage-candidate.png](../../../assets/illustrations/office-video/stage-candidate.png) as @image1.

![One of the two proposed pictures has no title.](../../../assets/illustrations/office-video/stage-candidate.png)

*Show @image1. @image2 points to the proposed pair while @image3 holds the original proof.*

**Sammy.** Do me a favour. Keep your copy where it is. I’m going to put the two new pictures here on my desk. Let’s read the first one.

**Islam.** Eight, East door. That one’s fine.

**Sammy.** And the second?

**Islam.** Twelve. There’s a space after the colon and that’s all.

**Sammy.** So I’ll stop there. What can you still see on your copy?

**Islam.** Five and seven. Good. If I come back in half an hour I’ll still know which two belong together.

## 1:11–1:56 · One decision for both

**Screen shot · Full-screen insert**

Load [stage-retain.png](../../../assets/illustrations/office-video/stage-retain.png) as @image1.

![The first attempt leaves both original IDs in place.](../../../assets/illustrations/office-video/stage-retain.png)

*Replace @image1 with the results table. @image3 hands @image2 the missing title.*

**Islam.** Here’s your missing title. South gate.

**Sammy.** Lovely. I’ll try the pair again. Both titles fit. I’ve got two different numbers. Now I can hand you the whole pair. In C we’ve made a structure with two pictures inside it. We fill a separate one first. When it’s ready we copy it across.

**Islam.** What if I’d accidentally given you eight for the second picture as well?

**Sammy.** Both lines would pass on their own, but we’d still have to refuse the pair. We need two different pictures.

## 1:56–2:27 · Check the old numbers

*@image3 places the two proofs side by side.*

**Islam.** I’ll try that before I send anything to print. Which numbers should I see after the first attempt?

**Sammy.** Five and seven. Check them both. Seeing seven on the right doesn’t tell you what happened on the left.

**Islam.** And when I supply the correct pair I should see eight and twelve.

**Sammy.** Exactly. Now I’m happy to print it.

[Work through the example](../../../start/computer-to-c/records/17-batch.md) · [Previous episode](136-last-empty-slot.md) · [Next episode](138-check-a-file.md) · [Opening series](index.md)

-->
