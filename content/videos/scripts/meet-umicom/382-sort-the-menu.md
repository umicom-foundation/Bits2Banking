<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/382-sort-the-menu.md

PURPOSE:
Demonstrate the lesson with ordered-menu.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I put printf before prompt?

**Episode 382** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Predict the sorted order

*Sara and Sammy look at `ordered-menu.c` on the office monitor.*

**Sara** “The file lists prompt first. I'd like to see the results in alphabetical order, but I don't want to rearrange the data on disk.”

**Sammy** “Compare the names one letter at a time. Both start with pr. On the systems used here i comes before o. Write down the name that should appear first and keep its line number beside it.”

## 0:25–1:15 · Sort a copy

*Show [Sort a copy](../../../assets/illustrations/c-workshop/score-series/fragment-30-trace.svg) on @image1. Keep the line number beside each name during the swap.*

**Sara** “Printf should come first with eleven beside it. If I only move the letters, I'll end up with the right order and the wrong numbers.”

**Sammy** “qsort receives the result array, the count, the size of one element and a comparison function. The function by_name reads two labels and returns the result of strcmp. The sort moves complete structures so each number travels with its name.”

**Sara** “I can see the name of the comparison function in the call. Why haven't we written parentheses after it?”

## 1:15–2:20 · Check the original order

*Show [Check the original order](../../../assets/illustrations/c-workshop/score-series/fragment-30-result.svg) on @image1. Read the last line after the two sorted results.*

**Sammy** “We're giving the sorting function a way to compare two entries when it needs to. It chooses the pairs. Which array did we give it permission to rearrange?”

**Sara** “The items in the search results. The original table still starts with prompt and the file hasn't been opened for writing.”

**Sammy** “Reverse the starting order in the table. The sorted menu should stay the same and the last message should change. This comparison uses byte order. Sorting words in different languages may require other rules.”

[Follow the written steps](../../../start/computer-to-c/partial-names/30-sort-the-menu.md) · [Previous episode](381-finish-the-start.md) · [Next episode](383-exact-on-top.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we put the names in alphabetical order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we put the names in alphabetical order?

**Episode 382** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Move a complete result row so its highlight stays beside the correct photo.

## 0:00–0:39 · A request at the counter

*Islam (@image3) is looking down a sheet in the order she took the photographs. Sammy (@image2) has the same names on the screen.*

**Islam.** Sammy, can you put these in alphabetical order for me? If somebody asks me for the bay lift I’d like to start at the top.

**Sammy.** I can. You know that sheet you made yesterday for the photographer? She wanted them in the order she took them.

**Islam.** She’ll be back for it in a minute. Leave that one alone, please.

**Sammy.** Good. We’ll work with the names we’ve found on the screen.

## 0:39–1:08 · Find the gap

**Screen shot · Office display**

Load [find-sort-the-menu-desk.png](../../../assets/illustrations/office-video/find-sort-the-menu-desk.png) as @image1.

![Move north lift right to make space in the ordered part.](../../../assets/illustrations/office-video/find-sort-the-menu-desk.png)

*Show @image1 on the office monitor. Slip the new card between the first two.*

*Sammy (@image2) places lift and north lift on the desk. Islam (@image3) holds the other two cards.*

**Sammy.** Where would you put lift lobby?

**Islam.** Between those two. I’ll move north lift across a bit and slip this one in.

**Sammy.** And now you’ve got bay lift in your hand.

**Islam.** That goes right at the beginning. I’ll have to move all three across this time.

## 1:08–1:42 · Check the photograph

**Screen shot · Full-screen insert**

Load [find-sort-the-menu-result.png](../../../assets/illustrations/office-video/find-sort-the-menu-result.png) as @image1.

![Bay lift moves from fourth to first with photo 9.](../../../assets/illustrations/office-video/find-sort-the-menu-result.png)

*Cut to @image1 full screen. Follow the nine as the card moves.*

*Sammy (@image2) points to the number beside bay lift. Islam (@image3) compares it with her original sheet.*

**Sammy.** When you moved that card, what went with it?

**Islam.** The photograph number. Nine. And I’ve still got the brackets around lift.

**Sammy.** Imagine I’d just changed the names on the screen. Which number would you have beside bay lift?

**Islam.** Thirty. That was beside the first name before we started. I’d open the wrong picture.

## 1:42–2:09 · Keep both orders

*Islam (@image3) takes the sheet from the desk and reads the first line.*

**Islam.** And the photographer’s list still starts with lift.

**Sammy.** Exactly. You’ve got the order you wanted and she can still follow the route she took.

**Islam.** I’ll tell her when she comes back. And I’ll keep this copy at the counter for anyone who asks for a name.

[Work through the example](../../../start/computer-to-c/partial-names/30-sort-the-menu.md) · [Previous episode](381-finish-the-start.md) · [Next episode](383-exact-on-top.md) · [Opening series](index.md)

-->
