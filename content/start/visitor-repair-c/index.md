<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Diagnose a search that skips the last element

Reproduce a failing search and correct the loop boundary without reading outside the array.

Place a mark above index 6. The last element is 50. Consider what happens if the loop stops just before it reaches that mark.

[Prepare the program](00-practice.md) · [Download last_item.c](../../labs/native/c-workshop/last_item.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/last_item/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How can we predict three results before running?](01-five-refused.md) · [Episode 797](../../videos/scripts/meet-umicom/797-five-refused.md)
2. [Can a passing first case hide a bug?](02-five-neighbours.md) · [Episode 798](../../videos/scripts/meet-umicom/798-five-neighbours.md)
3. [Which iteration is missing?](03-trace-five.md) · [Episode 799](../../videos/scripts/meet-umicom/799-trace-five.md)
4. [How do we see the search path?](04-five-included.md) · [Episode 800](../../videos/scripts/meet-umicom/800-five-included.md)
5. [What makes an early exit correct?](05-limits-again.md) · [Episode 801](../../videos/scripts/meet-umicom/801-limits-again.md)
6. [When is it safe to say the key is absent?](06-limits-pairs.md) · [Episode 802](../../videos/scripts/meet-umicom/802-limits-pairs.md)
7. [What is the smallest useful boundary case?](07-limits-named.md) · [Episode 803](../../videos/scripts/meet-umicom/803-limits-named.md)
8. [Why negate the last flag?](08-limits-sweep.md) · [Episode 804](../../videos/scripts/meet-umicom/804-limits-sweep.md)

## Review

The first and absent cases cannot reveal that particular skipped match. The last case can. If an edit appears to do nothing, check for a compile error before running the executable again.

<!-- The original description is retained with the earlier lesson below.

Find out why a request for five badges fails, repair one comparison and check both ends of the range.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find and fix a failing C test

Sam is waiting for five visitor badges. The notice at the desk says “One to five”. You enter five and the program refuses the order.

Let's find out why. We'll use a small practice program so that you can repeat the problem, follow the calculation on paper and try the correction yourself. Later you'll see a check that fails even though the program is right.

![Start with a refusal, compare nearby quantities, trace the condition, fix the upper limit, repeat the checks and review the predictions.](../../assets/illustrations/visitor-repair/repair-route.png)

[Prepare a folder](00-practice.md) · [Review the previous CTest exercise](../visitor-verify-c/repeat-checks.md)

## Follow the request for five

- [1. Why did the test fail at five?](01-five-refused.md) · [Episode 797](../../videos/scripts/meet-umicom/797-five-refused.md)
- [2. Try the numbers on either side](02-five-neighbours.md) · [Episode 798](../../videos/scripts/meet-umicom/798-five-neighbours.md)
- [3. Which comparison refused the request?](03-trace-five.md) · [Episode 799](../../videos/scripts/meet-umicom/799-trace-five.md)
- [4. Correct the rule and repeat the same test](04-five-included.md) · [Episode 800](../../videos/scripts/meet-umicom/800-five-included.md)

### Keep the correction working

- [5. Did fixing five change anything else?](05-limits-again.md) · [Episode 801](../../videos/scripts/meet-umicom/801-limits-again.md)
- [6. Keep each input beside its expected answer](06-limits-pairs.md) · [Episode 802](../../videos/scripts/meet-umicom/802-limits-pairs.md)
- [7. Which check needs attention?](07-limits-named.md) · [Episode 803](../../videos/scripts/meet-umicom/803-limits-named.md)
- [8. Check every permitted quantity](08-limits-sweep.md) · [Episode 804](../../videos/scripts/meet-umicom/804-limits-sweep.md)

## Where did the number change?

[Follow a C program in GDB](../visitor-debug-c/index.md). Pause inside a function and look at the numbers it received.

-->
