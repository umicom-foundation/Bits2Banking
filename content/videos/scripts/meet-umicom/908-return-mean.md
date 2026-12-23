<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/908-return-mean.md

PURPOSE:
Demonstrate the lesson on screen. Return a structure by value and inspect the status before using the calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can a function give me two pieces of information?

**Episode 908** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return a structure by value and inspect the status before using the calculation.

## 0:00–0:36 · Decide what the caller needs

*Sara has the earlier mean function open. Sammy points to the return type.*

**Sara.** Sammy, I’d like the function to tell me whether we had any scores and give me the average if we did. Can I put two returns in the function?

**Sammy.** You can write more than one return statement. But as soon as the function executes one, it’s finished. It won’t carry on looking for the next one.

**Sara.** So how do I get both answers back?

## 0:36–1:24 · Read the return type

*Show @image1. Point at status first and value second. Follow the closing brace to the alias.*

![MeanResult groups an enumeration member called status and a double member called value.](../../../assets/illustrations/c-defined-types/return-mean-step.svg)

**Sammy.** Have a look at the header. What have we put inside the structure this time?

**Sara.** A status and a value. They’re different types.

**Sammy.** Yes. The status tells us whether we have an answer. The double holds the answer when it’s ready. Now look at the name just after the closing brace.

**Sara.** MeanResult. And you’ve put that in front of the function name as well.

**Sammy.** Exactly. I’m returning one structure. The caller can read both members of that structure.

## 1:24–2:10 · Follow the two calls

*Switch the screen to the second asset for @image1. Read the messages in order. Change the second count to two in the editor and rebuild.*

![The first call supplies a count of zero. The second supplies three and returns the mean 59.33.](../../../assets/illustrations/c-defined-types/return-mean-result.svg)

**Sammy.** Let’s pass in the array but ask the function to use zero scores. Where does it return?

**Sara.** Right at the beginning. It doesn’t get to the loop.

**Sammy.** And what does the display function look at first?

**Sara.** The status. That’s why it prints no scores, even though there’s a zero in the value member.

**Sammy.** Now we’ll ask for all three.

**Sara.** This time it works out the mean, sets the status to ready and returns. There’s the answer.

## 2:10–2:40 · Predict the shorter calculation

**Sammy.** Before we finish, change the second count to two. Which scores will it use?

**Sara.** Seventy-two and seventy-three. That should give us seventy-two and a half.

*Sara saves report.c, compiles both files and runs the program.*

**Sara.** Seventy-two point five zero. The first message hasn’t changed.

**Sammy.** Good. You’ve checked both paths through the same function.

[Work through the example](../../../start/visitor-revision-c/24-return-mean.md) · [Previous episode](907-copy-fraction.md) · [Series](index.md)
