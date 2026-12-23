<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/350-combine-two-lists.md

PURPOSE:
Show how to combine two lists with a shared entry with combine-labels.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do two lists of two names give three entries?

**Episode 350** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count only additions

*Adam and Sammy look at `combine-labels.c` on the office monitor.*

**Adam** “Sammy, I started with two names in each file. I've put them together and now I've got three. Where's the fourth one?”

**Sammy** “Let's see whether we can account for every entry. Start with the first two. Read the names and the numbers and I'll write them down.”

## 0:25–1:15 · Read the two lists

*Show [Read the two lists](../../../assets/illustrations/c-workshop/score-series/named-38-trace.svg) on @image1. Underline the matching pair in each list.*

**Adam** “Sum on nine and average on ten. The second file starts with average on ten. Ah, you've already written that one down.”

**Sammy** “Exactly. There's no new information in that pair. Now read the last entry in the second file. Can you see that name anywhere on the first list?”

**Adam** “Output on eleven. No, we need to keep that one. So we should get sum, average and output in that order. What happens if there isn't room?”

## 1:15–2:20 · Check the combined order

*Show [Check the combined order](../../../assets/illustrations/c-workshop/score-series/named-38-result.svg) on @image1. Count the three lines before showing the separate capacity example.*

**Sammy** “Let's try the other file. This time we're giving the program three more names, all different from the first two. We've only got four places altogether. Watch the second reply.”

**Adam** “No room. It hasn't printed the first four and left me thinking I'd got the whole list. What if the table's full and the next name is a repeat?”

**Sammy** “Good question. Look at which check comes first. If the name and number already agree, we don't need another place. Try following that branch with your finger before you change the input.”

[Follow the written steps](../../../start/computer-to-c/named-marks/38-combine-two-lists.md) · [Previous episode](349-compare-a-pair.md) · [Next episode](351-stop-at-a-clash.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can two more names fit in one space?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two more names fit in one space?

**Episode 350** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Skip an exact match before checking whether another card fits.

## 0:00–0:34 · A quick count

*Adam (@image4) is sorting the cards for a visit. Sammy (@image2) has marked four places on a sheet.*

**Adam.** We need a bigger sheet, Sammy. You’ve already got three on there and I’ve got another two.

**Sammy.** You’re probably right. Before we go looking for one, can I see what you’re carrying?

**Adam.** Arrival and east. The east entrance is where they’re putting up the new sign.

**Sammy.** What number have you got for arrival?

**Adam.** Twelve. Oh, you’ve already got that one.

## 0:34–1:09 · Leave a place free

**Screen shot · Office display**

Load [names-combine-two-lists-desk.png](../../../assets/illustrations/office-video/names-combine-two-lists-desk.png) as @image1.

![The two copies of arrival agree. Only east needs space.](../../../assets/illustrations/office-video/names-combine-two-lists-desk.png)

*Show @image1 on the office monitor. Hold the matching names level.*

*Sammy (@image2) slides the two copies of arrival together. Adam (@image4) picks up the other card.*

**Sammy.** Do I need to use my last place for another copy of the same thing?

**Adam.** No. I’ll put east in there. That brings you up to four.

**Sammy.** Good. Now let’s say you go for lunch, come back and forget you’ve already given me your list.

**Adam.** That sounds about right. What if I give it to you again?

## 1:09–1:41 · Ask twice

**Screen shot · Full-screen insert**

Load [names-combine-two-lists-result.png](../../../assets/illustrations/office-video/names-combine-two-lists-result.png) as @image1.

![All four names still fit after the second pass.](../../../assets/illustrations/office-video/names-combine-two-lists-result.png)

*Cut to @image1 full screen. Read the additions before counting the cards.*

*Adam (@image4) watches the number added on each pass. Sammy (@image2) unfolds the original lists.*

**Adam.** Already set. I thought we’d get an error because there’s no room left.

**Sammy.** At what point would I actually need an empty place?

**Adam.** When you’ve found a new name. This time they’re both there.

**Sammy.** Exactly. We’ve still got the four we wanted, in the order we wrote them down.

## 1:41–2:09 · Change the order

*Adam (@image4) swaps the order of the cards in his hand.*

**Adam.** If I’d given you east first, that would have filled the sheet straight away.

**Sammy.** Try it. See if we still recognise arrival when there’s nowhere left to put another card.

**Adam.** There it is. We’ve got the same four names. I can leave the bigger sheet where it is.

[Work through the example](../../../start/computer-to-c/named-marks/38-combine-two-lists.md) · [Previous episode](349-compare-a-pair.md) · [Next episode](351-stop-at-a-clash.md) · [Opening series](index.md)

-->
