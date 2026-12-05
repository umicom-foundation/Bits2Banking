<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/07-read-the-for-loop.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you read the three parts of a for loop?

**Clip 42** · About 2:51 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Repeating work with a loop](../../../lessons/learning-c/05-repeat-with-a-boundary.md)

## 0:00–0:35

*On screen.* At the office, Sammy and Islam use a whiteboard with three boxes above the course's for loop: Start, Test, Update.

**The for loop:**

~~~c
for (int step = 1; step <= 3; step = step + 1) {
    printf("Step %d\n", step);
}
~~~

**Islam:** I see three bits of code inside these parentheses. Which one makes the loop repeat?

**Sammy:** The test tells us whether one more pass can run. Let's separate the three parts. The start sets step to one. The test asks whether step is at most three. The update adds one after the instructions inside the loop.

## 0:35–1:18

*On screen.* Highlight the loop body on the monitor and move a marker from step 1 to step 2 only after the first print.

**Sammy:** At step one, ask the test first. It says yes. Now print “Step one” and do the update. We have step two.

**Islam:** That goes back to the test. We don't set it to one again.

**Sammy:** Exactly. The start happens once. The test happens before each possible pass.

## 1:18–2:11

*On screen.* Trace the remaining passes with a four-column overlay: step, test, print, next. Leave the fourth row without print text.

**Sammy:** Two passes the test and prints. Three also passes and prints. Update to four and test again. Four is greater than three, so the loop ends before printing “Step four”.

**Islam:** The last test happens even though the last line doesn't print.

## 2:11–2:51

*On screen.* Change the first box to step = 2 and keep the other boxes. Pause before showing the expected output.

**Sammy:** What if we start at two? Use the test first, then print and update. You should see Step 2 and Step 3, then stop. Next we'll write the same idea with while and see where the start and update go.

[Previous script](06-check-before-you-subtract.md) · [Series contents](index.md) · [Next script](08-read-the-while-loop.md)
