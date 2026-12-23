<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/906-initialise-members.md

PURPOSE:
Demonstrate the lesson on screen. Use a structure alias and designated initialisers, then examine an omitted member.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if I write the denominator first?

**Episode 906** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a structure alias and designated initialisers, then examine an omitted member.

## 0:00–0:36 · Compare two integers

*Sara opens the fraction declaration. Sammy points at the two members.*

**Sara.** Sammy, if I put the three first and the hundred and seventy-eight second, will the compiler tell me I’ve got them the wrong way round?

**Sammy.** What type did we give the numerator?

**Sara.** An integer.

**Sammy.** And the denominator?

**Sara.** That’s an integer as well. So either number would fit.

**Sammy.** Exactly. Let’s see how we can tell C which one goes where.

## 0:36–1:24 · Read the names beside the values

*Show @image1. Cover the last line until the two named values have been identified.*

![The complete fraction names both members. The partial initialiser names only the numerator.](../../../assets/illustrations/c-defined-types/initialise-members-step.svg)

**Sammy.** Look at that first line. Remember what we did with Score? Here I’ve given struct fraction a shorter name, Fraction with a capital F.

**Sara.** And the variable is called complete. Why have you started the next line with a dot?

**Sammy.** I’m naming the member I want to initialise. Which one is getting the three?

**Sara.** The denominator. Even though you wrote that member second when you defined the structure.

**Sammy.** Right. Now look at the other variable. I’ve only supplied the numerator. What do you think happens to the denominator?

## 1:24–2:10 · Find the omitted member

*Switch the screen to the second asset for @image1. Pause on the zero. Point out that the program printed the warning itself.*

![The complete fraction is 178/3. The missing denominator is zero and division is refused.](../../../assets/illustrations/c-defined-types/initialise-members-result.svg)

**Sara.** You’ve used the numerator from complete. Does it bring the denominator across as well?

**Sammy.** Let’s run it and find out.

**Sara.** Zero. And it says it can’t divide by zero. Did the compiler write that message?

**Sammy.** Have a look inside the if statement.

**Sara.** Oh, we printed it ourselves.

**Sammy.** Exactly. When we initialise a structure with braces like this, C supplies zero for an integer member we leave out. If we simply declare a local variable here without initialising it, we can’t rely on that.

## 2:10–2:40 · Complete the fraction

**Sara.** Let me add the denominator as well. I’ll give it the one from complete.

*Sara changes the label, saves the file and rebuilds.*

**Sammy.** What’s happened to the warning?

**Sara.** It’s gone. The denominator’s three now.

**Sammy.** Good. Next I’ll show you how to copy both members in one go.

[Work through the example](../../../start/visitor-revision-c/22-initialise-members.md) · [Previous episode](905-fraction.md) · [Next episode](907-copy-fraction.md) · [Series](index.md)
