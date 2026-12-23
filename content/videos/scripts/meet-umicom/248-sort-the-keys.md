<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/248-sort-the-keys.md

PURPOSE:
Show how to sort names using the comparison key with sort-keys.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did SCANF move below printf when I sorted the list?

**Episode 248** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Make the keys before sorting

*Adam and Sammy look at `sort-keys.c` on the office monitor.*

**Adam** “Sammy, I've sorted these three names, and SCANF used to come before printf. Now it's underneath it. Have I sorted them the wrong way round?”

**Sammy** “That depends on which column you asked the computer to sort. Let's cover the original spelling for a moment. What do you see on the right?”

## 0:25–1:15 · Pair the two spellings

*Show [Pair the two spellings](../../../assets/illustrations/c-workshop/score-series/lookup-05-trace.svg) on @image1. Keep each original next to its lowercase copy.*

**Adam** “Everything's in lowercase. I've got fgets, printf and scanf. That looks right. When I uncover the first column, there's that capital S again.”

**Sammy** “Now have a look at the comparison function. We're using the key. If we used the original spelling on this computer, the capital S would come before the small p.”

**Adam** “I see why the order changes. But if we're only comparing the keys, how does it know to move the spelling I typed as well?”

## 1:15–2:20 · Read both fields after sorting

*Show [Read both fields after sorting](../../../assets/illustrations/c-workshop/score-series/lookup-05-result.svg) on @image1. Compare the last two rows with the order of their original bytes.*

**Sammy** “Look at the size we pass to qsort. One element is the entire structure. What's inside each structure in this example?”

**Adam** “The original text has a pointer here, and there's an array for the lowercase version. So moving an entry keeps those two pieces together.”

**Sammy** “Exactly. Change just the comparison to use the original strings and try again. Watch where SCANF ends up. Then check that every original still has the right key beside it.”

[Follow the written steps](../../../start/computer-to-c/lookup/05-sort-the-keys.md) · [Previous episode](247-same-key.md) · [Next episode](249-desk-matches.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did you sort the same list twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did you sort the same list twice?

**Episode 248** · Target 2:21 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** See why changing letter case after sorting can separate matching keys.

## 0:00–0:35 · A slip in the wrong pile

*Adam (@image4) pushes a pile of alphabetised cards towards Sammy (@image2).*

**Adam.** I’ve already put those in order. Why are you sorting them all over again?

**Sammy.** I’ll show you. Would you pick up the last one and read it to me?

**Adam.** Lift. I thought we’d got a lift at the front as well.

**Sammy.** We have. Have a look at the first letter on each one.

**Adam.** One’s a capital and the other one’s small.

## 0:35–1:15 · Change the spelling

**Screen shot · Office display**

Load [desk-sort-the-keys-desk.png](../../../assets/illustrations/office-video/desk-sort-the-keys-desk.png) as @image1.

![The key west door is between two copies of lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-desk.png)

*Show @image1 on the office monitor. Show the right column without moving any cards.*

*Sammy (@image2) puts a transparent strip with lower-case words over the three cards. Adam (@image4) reads down the column.*

**Sammy.** When the computer compared these original letters, the capital W came before a small l. We’ve just made copies in small letters. What order have we got now?

**Adam.** Lift, west door, lift. That can’t be right. West door should be last.

**Sammy.** And if you started at the first lift and stopped when the word changed, how many would you find?

**Adam.** One. I’d completely miss the last card.

## 1:15–1:45 · Sort the copies

**Screen shot · Full-screen insert**

Load [desk-sort-the-keys-result.png](../../../assets/illustrations/office-video/desk-sort-the-keys-result.png) as @image1.

![Sorting the keys brings pages 1 and 3 together under lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-result.png)

*Cut to @image1 full screen. Follow the last card into the second position.*

*Adam (@image4) moves the last slip next to the first one. Sammy (@image2) points to the page numbers.*

**Sammy.** That’s why we put the copies in order after changing the letters. What’s underneath the first lift?

**Adam.** Page one. And the other one’s still page three. You haven’t moved anything in the book.

**Sammy.** Quite right. The only thing we rearranged was our set of slips.

## 1:45–2:21 · A different middle card

*Sammy (@image2) replaces West door with Lift lobby.*

**Sammy.** Now try it with that one in the middle. How many of these start with the word lift?

**Adam.** All three.

**Sammy.** And how many have just the one word?

**Adam.** Two. I think I can see another question coming.

**Adam.** If I give you a fourth name, you’ll put it on a copy before you sort anything.

**Sammy.** That’s the idea. The original has to stay readable.

[Work through the example](../../../start/computer-to-c/lookup/05-sort-the-keys.md) · [Previous episode](247-same-key.md) · [Next episode](249-desk-matches.md) · [Opening series](index.md)

-->
