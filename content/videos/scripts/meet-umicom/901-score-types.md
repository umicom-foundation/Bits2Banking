<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/901-score-types.md

PURPOSE:
Demonstrate the lesson on screen. Read a declaration and recognise the standard type used by sizeof.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the name size_t come from?

**Episode 901** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a declaration and recognise the standard type used by sizeof.

## 0:00–0:36 · Read the header

*Islam opens mean.h from the previous project. Sammy points to the last parameter.*

**Islam.** Sammy, can I stop you there a minute? We’ve used that word in quite a few programs. I know what count is, but where did size underscore t come from? I don’t remember us creating it.

**Sammy.** Let’s read it the same way we read a declaration with int. If I write int score, which word is the name I’ve given the variable?

**Islam.** Score.

## 0:36–1:24 · Separate the type from the variable

*Show @image1. Point to stddef.h, then move from size_t to count. Read the two operands of the division.*

![The standard header provides size_t. The count comes from dividing two sizes.](../../../assets/illustrations/c-defined-types/score-types-step.svg)

**Sammy.** And what does int tell you?

**Islam.** The type of value I can put in it.

**Sammy.** Right. Now look at the two words on this line. Which one have I chosen for the variable?

**Islam.** Count. So the other one must be the type.

**Sammy.** Exactly. Look at the first header here. It gives us that name. It’s an unsigned integer type. That means it can hold zero and positive whole numbers, up to a limit.

**Islam.** Why have we used it for the count?

## 1:24–2:10 · Follow the two sizes

*Switch the screen to the second asset for @image1. Read the count before the average. Predict both lines for just the first two scores.*

![PowerShell shows a count of three and the mean 59.33.](../../../assets/illustrations/c-defined-types/score-types-result.svg)

**Sammy.** Look at the calculation. The first sizeof gives me the size of the whole array in bytes. The second gives me the size of just one score. Both answers have that type.

**Islam.** So if I divide one by the other, I get how many scores there are.

**Sammy.** Let’s run it.

**Islam.** Three. And there’s the average. What if I leave just the first two scores in the array? Do I need to change the loop?

**Sammy.** Leave it alone. Let’s see what happens.

## 2:10–2:40 · Try two scores

*Islam saves the shorter array, rebuilds and runs the program.*

**Islam.** Now the count’s two and the average is seventy-two and a half.

**Sammy.** Good. We used a type name that came from a header. Next I’ll show you how to give a type a name yourself.

[Work through the example](../../../start/visitor-revision-c/17-score-types.md) · [Previous episode](900-mean-shared.md) · [Next episode](902-score-alias.md) · [Series](index.md)
