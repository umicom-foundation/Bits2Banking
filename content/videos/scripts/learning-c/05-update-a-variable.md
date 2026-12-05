<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/05-update-a-variable.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why didn't changing one variable update the total?

**Clip 40** · About 2:52 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Variables and simple calculations](../../../lessons/learning-c/03-values-and-calculations.md)

## 0:00–0:35

*On screen.* Use a three-column table by the terminal: total, completed, remaining. Enter 5, 2, and a blank.

**Adam:** Five lessons altogether, two finished. If I change the completed count, does the remaining variable follow it?

**Sammy:** Let's trace the statements. In the source, each name on the board is an integer variable. We set total to five and completed to two. Then we calculate remaining by subtracting.

## 0:35–1:18

*On screen.* Show the three declarations from the written lesson. Add 3 to the remaining column when the third line is highlighted.

**The three declarations:**

~~~c
int total = 5;
int completed = 2;
int remaining = total - completed;
~~~

**Sara:** Five minus two makes three. I'll write that under remaining.

**Sammy:** Now change completed to three with another assignment. Change only the middle column. Does the program ever go back to the old subtraction on its own?

**Adam:** No. The remaining column still has the three we put there earlier.

## 1:18–2:11

*On screen.* Show completed = 3; followed by remaining = total - completed;. Match each assignment with the one cell it changes.

**Update and recalculate:**

~~~c
completed = 3;
remaining = total - completed;
~~~

**Sammy:** Right. A variable holds its current value. Run the subtraction again and assign the result to remaining. We leave out int this time because the variable already exists.

**Islam:** Now remaining is two. We performed a new calculation with the updated numbers.

## 2:11–2:52

*On screen.* Put 8 total and 3 completed in a fresh table. Change completed to 4 after showing the first result.

**Sammy:** Try eight and three. Calculate five, then change only completed to four and stop. Remaining is still five. After another subtraction it becomes four. Write those two states down in order if you want to check your understanding.

[Previous script](04-separate-configure-build-and-run.md) · [Series contents](index.md) · [Next script](06-check-before-you-subtract.md)
