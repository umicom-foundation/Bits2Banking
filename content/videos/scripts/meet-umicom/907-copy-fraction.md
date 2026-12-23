<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/907-copy-fraction.md

PURPOSE:
Demonstrate the lesson on screen. Trace structure assignment and update the second fraction independently.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will the first fraction change as well?

**Episode 907** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace structure assignment and update the second fraction independently.

## 0:00–0:36 · Save the earlier result

*Sammy has the first two scores in view. Islam points to the third.*

**Islam.** Sammy, before you add the thirty-three, could you keep the result we’ve got so far? I’d like to see the two answers together.

**Sammy.** Certainly. Let’s work out what we should see. We’ve got seventy-two and seventy-three.

**Islam.** A hundred and forty-five altogether. So the fraction is a hundred and forty-five over two.

**Sammy.** Right. I’m going to put that in the variable called first two.

## 0:36–1:24 · Copy the value

*Show @image1. Read the two columns at the assignment. Follow the sum and count in the right column.*

![Both fractions begin at 145/2. The first stays at 145/2 and the copy changes to 178/3.](../../../assets/illustrations/c-defined-types/copy-fraction-step.svg)

**Sammy.** Now read the assignment at the top of the screen. Which side receives the value?

**Islam.** The left. So all three gets what’s in first two.

**Sammy.** Exactly. At that point how many scores have we actually included in the second fraction?

**Islam.** Still only two. The name says all three, but we haven’t added anything yet.

**Sammy.** Good observation. We’ve got two separate variables. Each contains the same numerator and the same denominator. Now watch the two lines that follow.

**Islam.** You’ve added thirty-three to the second numerator.

## 1:24–2:10 · Check both members

*Switch the screen to the second asset for @image1. Read each pair of integers. Ask which statement changed the count.*

![The first fraction stays at 145/2 while the second becomes 178/3.](../../../assets/illustrations/c-defined-types/copy-fraction-result.svg)

**Sammy.** If I stop there, what fraction would I have?

**Islam.** A hundred and seventy-eight over two. That’s wrong. You’ve got the sum of three scores and you’re still dividing by two.

**Sammy.** Which line puts that right?

**Islam.** The one with the two plus signs. That increases the denominator by one.

**Sammy.** Exactly. Let’s run the program and compare the two lines.

**Islam.** There’s my first result. It hasn’t changed. And the second one is a hundred and seventy-eight over three.

## 2:10–2:40 · Reverse the assignment

**Sammy.** Now suppose I copy the second value back into the first variable just before we print them.

**Islam.** Then I’d lose the first result.

**Sammy.** Why?

**Islam.** Because this time I’ve actually written to the first variable.

**Sammy.** Precisely. Look at the left side of the assignment whenever you want to know which variable you’re changing.

[Work through the example](../../../start/visitor-revision-c/23-copy-fraction.md) · [Previous episode](906-initialise-members.md) · [Next episode](908-return-mean.md) · [Series](index.md)
