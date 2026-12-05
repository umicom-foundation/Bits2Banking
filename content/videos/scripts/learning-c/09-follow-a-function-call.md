<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/09-follow-a-function-call.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a function's return value go?

**Clip 44** · About 2:54 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Writing and calling a function](../../../lessons/learning-c/06-functions-with-a-contract.md)

## 0:00–0:36

*On screen.* Use a diagram at the office terminal. Show the call RemainingLessons(5, 2) on the left and the function definition on the right.

**The call:**

~~~c
int remaining = RemainingLessons(5, 2);
~~~

**Adam:** The function has a return line. After it returns three, where does three go?

**Sammy:** Back to the piece of code that called it. Start with the arguments first. Five goes into the parameter called total. Two goes into the one called completed. The function gets those values and does its work.

## 0:36–1:18

*On screen.* Animate the arguments moving into the two labelled slots. Point to the branch that returns -1 before tracing the valid call.

**Sara:** The sizes fit the rule this time. It can subtract and give back three.

**Sammy:** Yes. Look at the call again. The statement says to store the answer in remaining. Read it from the call back across to that name.

**Islam:** I'll mark remaining with a three in the caller. That's a different place from either input inside the function.

## 1:18–2:12

*On screen.* Change the call to RemainingLessons(5, 6). Show the return arrow carrying -1 and the caller selecting a message.

**Sammy:** Try calling it with five and six. Six completed is too many, so this example returns minus one. The caller can check for a negative result and choose a useful message.

**Adam:** Returning minus one doesn't print that message by itself.

**Sammy:** Exactly. The function returns a result. Here its caller decides what the person sees.

## 2:12–2:54

*On screen.* Ask where the value goes after RemainingLessons(5, 5). Pause, then trace 0 to remaining.

**Sammy:** Now try five and five. The function returns zero and the caller stores zero in remaining. That's a valid count. Check both cases on the written diagram and follow the same return arrow each time.

[Previous script](08-read-the-while-loop.md) · [Series contents](index.md) · [Next script](10-write-a-test-expectation.md)
