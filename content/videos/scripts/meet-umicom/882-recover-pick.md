<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/882-recover-pick.md

PURPOSE:
Demonstrate the C example on screen. Match three input conversions to three float addresses and check the number of successful assignments.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does scanf need an ampersand?

**Episode 882** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match three input conversions to three float addresses and check the number of successful assignments.

## 0:00–0:32 · The difference

*Islam (@image3) asks Sammy (@image2) to enlarge the input line in the editor.*

**Islam.** Sammy, can you go back a line? When you print the average, you use the name on its own. When you read the numbers, there’s an ampersand before each name. Why?

**Sammy.** Let’s start with the first number you’re going to type. Where are we going to keep it?

**Islam.** In A.

## 0:32–1:16 · Three destinations

*Show @image1. Match the first conversion to the first address before moving across.*

![The first conversion writes to a, the second to b and the third to c.](../../../assets/illustrations/c-average/average-scanf-before.png)

**Sammy.** Exactly. Now scanf needs to know where A is in memory so it can put the number there. Read that ampersand as “the address of”.

**Islam.** So the first percentage f goes with the address of A. The second goes with B and the last goes with C.

**Sammy.** That’s right. What happens if you only type two numbers and press Enter?

## 1:16–1:55 · Wait for the third

*Switch @image1 to the assignment check. Give the viewer time to read the two outcomes.*

![Three assignments allow the calculation. An incomplete result stops it.](../../../assets/illustrations/c-average/average-scanf-after.png)

*Stop after the second successful conversion. Follow the failure branch without touching the sum.*

**Islam.** I thought Enter meant I’d finished.

**Sammy.** It finishes that line. Here, scanf can carry on waiting for the third number. You can enter it on the next line.

**Islam.** And what does the three outside the brackets mean?

**Sammy.** Once scanf returns, we check how many values it managed to put into those variables.

## 1:55–2:15 · Before the addition

*Islam points to the first statement below the closing brace.*

**Islam.** If it hasn’t managed all three, we can’t do the addition.

**Sammy.** Exactly. If the read stops after two numbers, we leave main before the addition. We can’t assume the third variable contains zero.

[Work through the example](../../../start/visitor-recovery-c/06-recover-pick.md) · [Previous episode](881-recover-count.md) · [Next episode](883-recover-copy.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which one would you put back on the desk?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which one would you put back on the desk?

**Episode 882** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare several candidates and report every complete match without silently choosing the first readable file.

## 0:00–0:30 · A choice between copies

*Adam (@image4) points to three filenames at the Umicom office. Sammy (@image2) holds the three paper slips.*

**Adam.** I’m going to choose the one that says checked.

**Sammy.** All right. Suppose I change the names of all three files. What will you choose then?

**Adam.** You do make things difficult sometimes.

**Sammy.** I want you to be able to explain your choice to whoever takes over tomorrow.

## 0:30–1:12 · Remove the guesses

*Show @image1. Adam explains each panel without reading the filenames aloud.*

![The interrupted file cannot load, the earlier file lacks 38 and the checked copy agrees.](../../../assets/illustrations/visitor-recovery/recover-pick-start.png)

**Adam.** The first one stops before the last quantity, so I’ll put that to one side.

**Sammy.** Good. What about the next one?

**Adam.** It’s a complete book, but it’s missing thirty-eight. I know that because I’ve got Adam’s slip here.

**Sammy.** And the third?

**Adam.** All three numbers, all three names and every quantity agrees. I’d choose that one whatever you called it.

## 1:12–1:47 · Look for every match

*Switch @image1 to the full report. Keep the final count visible.*

![The program finds one matching argument, checked.txt.](../../../assets/illustrations/visitor-recovery/recover-pick-result.png)

**Sammy.** Why do you think I let the program carry on counting after it found a match?

**Adam.** There might be another one. What if I typed the same name twice?

**Sammy.** Then it would count both times you supplied it. You’d need to look at your command again.

## 1:47–2:08 · Explain the choice

*Adam slides one file label towards Sammy.*

**Adam.** I’ll keep this one because it agrees with the three paper slips.

**Sammy.** Now I can hand over the desk and tell the next person exactly what we checked.

[Work through the example](../../../start/visitor-recovery-c/06-recover-pick.md) · [Previous episode](881-recover-count.md) · [Next episode](883-recover-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Precisely. We leave the program before that statement. Otherwise we’d be using a number we hadn’t read.
-->
