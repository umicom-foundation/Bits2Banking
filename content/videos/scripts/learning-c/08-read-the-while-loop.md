<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/08-read-the-while-loop.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when a while condition is false at the start?

**Clip 43** · About 2:53 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Repeating work with a loop](../../../lessons/learning-c/05-repeat-with-a-boundary.md)

## 0:00–0:35

*On screen.* Stay at the same office board. Put the for loop on the left and the written lesson's while loop on the right.

**The while loop:**

~~~c
int step = 1;
while (step <= 3) {
    printf("Step %d\n", step);
    step = step + 1;
}
~~~

**Islam:** I see the same test in the while loop. Will it print the same lines as the for loop?

**Sammy:** Yes, with step starting at one. In this version the start goes above while. The update goes inside the braces, after the print. That's enough to give us the same three passes.

## 0:35–1:18

*On screen.* Trace step 1 and step 2. Move a marker back to the while condition after each update.

**Sammy:** First, step is one. The test passes, so print and add one. Go back to the test with the new number. That's where the loop decides whether anything else can run.

**Islam:** And if step is four when it reaches that line, the condition is already false.

## 1:18–2:12

*On screen.* Replace the starting value with 4 on an example screen. Leave the output panel empty. Do not run an intentionally nonterminating variant.

**Sammy:** Right. Start at four and it leaves the loop straight away. You get no step lines. Now on paper, imagine leaving out the update and starting at one. In that version step would stay at one. The test would keep coming back true.

**Islam:** So I should look for the statement that moves it toward stopping.

## 2:12–2:53

*On screen.* Hold the original three parts apart on screen again and highlight the update inside the braces.

**Sammy:** For any while loop, check the value on the first visit and ask how it changes later. For this lesson, try four as the starting value and predict the empty step output before you run the working example.

[Previous script](07-read-the-for-loop.md) · [Series contents](index.md) · [Next script](09-follow-a-function-call.md)
