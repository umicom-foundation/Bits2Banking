<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/905-fraction.md

PURPOSE:
Demonstrate the lesson on screen. Declare a structure and select its two integer members with the dot operator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we keep the exact answer?

**Episode 905** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Declare a structure and select its two integer members with the dot operator.

## 0:00–0:36 · Work backwards

*Adam has the last average on the monitor. Sammy writes the original sum beside it.*

**Adam.** Hey Sammy, I’ve just multiplied fifty-nine point three three by three. I’m getting a hundred and seventy-seven point nine nine. We started with a hundred and seventy-eight. Where’s the rest gone?

**Sammy.** Which number did you use for the average?

**Adam.** The one we printed on the screen.

**Sammy.** And how many places after the decimal point did I ask the program to show you?

**Adam.** Two. Ah, I didn’t use the whole answer.

## 0:36–1:24 · Keep the two integers

*Show @image1. Follow the numerator into the top of the fraction and the denominator into the bottom.*

![The numerator 178 and denominator 3 belong to the same struct fraction object named mean.](../../../assets/illustrations/c-defined-types/fraction-step.svg)

**Sammy.** Exactly. So how could we write down the answer without rounding it?

**Adam.** We could leave it as a fraction. A hundred and seventy-eight over three.

**Sammy.** Good. The number above the line is the numerator. The one below is the denominator. Now watch what I’m going to do in C. I’ll use the keyword struct to describe a fraction with those two members.

**Adam.** Are they both integers?

**Sammy.** They are in this example. And I’ve called the variable that holds them mean.

## 1:24–2:10 · Read the dot

*Switch the screen to the second asset for @image1. Point at the slash in the first line, then the decimal point in the second.*

![The original fraction 178/3 appears above the rounded decimal 59.33.](../../../assets/illustrations/c-defined-types/fraction-result.svg)

**Adam.** So when you write mean dot numerator, you’re asking for the number on top?

**Sammy.** Exactly. And we can use the dot to put a value there as well. Watch the two print statements. What do you notice about the slash?

**Adam.** The first time it’s inside the quotation marks.

**Sammy.** Which means?

**Adam.** Just print it. On the next line you’re actually dividing.

**Sammy.** That’s right. We can choose how to show the answer and still keep the two original integers.

## 2:10–2:40 · Check the bottom number

**Adam.** What if the number on the bottom is zero?

**Sammy.** Look just above the first print statement.

**Adam.** You check it before you divide.

**Sammy.** Yes. The structure keeps the two numbers together. We still have to check whether they make a valid fraction.

[Work through the example](../../../start/visitor-revision-c/21-fraction.md) · [Previous episode](904-mean-status.md) · [Next episode](906-initialise-members.md) · [Series](index.md)
