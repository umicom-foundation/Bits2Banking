<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/31-how-an-assembly-loop-stops.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does an Assembly loop know when to stop?

**Clip 31** · About 2:52 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Add, compare and repeat in Assembly](../../../start/computer-to-c/12-assembly-add-compare-loop.md)

## 0:00–0:35

*On screen.* In the office, tape cards 2, 3 and 4 beside a monitor. Put positions 0, 1 and 2 over them. Start the running total at zero.

**Adam:** The code keeps jumping back. What stops it from trying to read another card after the last one?

**Sammy:** Before it reads, it compares the current position to the number of entries. There are three. The first position is zero. Let's trace the last few passes and see exactly when the check changes.

**Sara:** I'll move the position marker as we go.

## 0:35–1:17

*On screen.* Animate the cursor at positions 0 then 1; update totals to 2 and then 5. Show cmp ecx, entry_count and jae .check from the lesson.

**Sammy:** Position zero is below three. Add two, and move the position to one. That's still below three, so add three. The total is five. The jump returns to the comparison, so every visit has to pass the same test.

**Adam:** Position two also passes. That's the last card, four.

## 1:17–2:11

*On screen.* Show the total become nine, then a position marker moving one step beyond the cards and stopping at the check.

**Sammy:** Add four. We have nine. Now the position becomes three. Three is the number of entries, so the branch leaves the loop without reading another value. That comparison goes before the read in the program.

**Adam:** The code counts positions starting at zero, so a list of three ends at position two.

**Islam:** Three is where the loop stops, even though three is also the number of entries.

## 2:11–2:52

*On screen.* Ask “With zero entries, how many reads happen?” Pause, then outline the guard and display 0 reads.

**Sammy:** Picture an empty list. Position zero is already at the number of entries. There are no reads. Check the position before opening the next entry, even when the list is empty. In the next clip we'll use the finished total to choose a message.

[Previous script](30-how-assembly-reads-input.md) · [Series contents](index.md) · [Next script](32-how-an-assembly-branch-chooses.md)
