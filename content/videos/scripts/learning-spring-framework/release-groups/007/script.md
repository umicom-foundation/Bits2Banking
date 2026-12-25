<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/007/script.md

PURPOSE:
  Record the demonstration of Spring Framework practice. Check the largest permitted input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 007 · Check the largest permitted input

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [GroupingLimitTest.java](GroupingLimitTest.java)

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `GroupingLimitTest.java`.

**Windows PowerShell**

```powershell
mvn '-Dtest=GroupingLimitTest' test
```

**Bash**

```bash
mvn '-Dtest=GroupingLimitTest' test
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** Can a test pass for fourteen checks and still miss a mistake at the upper limit?

**Sammy.** The example service accepts up to 1,000 checks and a group size from 1 to 1,000. Use the largest allowed count. We’ll also check a relationship that must hold every time the service returns a result.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Checks · 1000. Returned pair · 1 and 1. Rebuild total · 1 × 999 + 1.](trace.svg)

**Sammy.** Write one thousand as the total. Under it write nine hundred and ninety-nine for one full group. Mark the one check which still needs a place.

**Sammy.** The two fields happen to contain the same number. Label them carefully. One counts complete groups. The other counts individual checks that were left over.

**Sammy.** Multiply full groups by group size. Add the remaining checks. Compare that number with the input before you look at the result of the last assertion.

**Adam.** If we can rebuild the total, why check the two fields separately?

**Sammy.** I could hand you zero groups and one thousand remaining checks. That would add up to the same total. But there’s room for a complete group. The separate checks make sure we actually filled it. The remainder must be smaller than the group size.

## 1:40–2:36 · Check the result

*Zoom in on this line in `GroupingLimitTest.java`.*

```java
assertEquals(checks, totals.fullGroups() * size + totals.remaining());
```

**Adam.** Why write an extra assertion when we know the two answers?

**Sammy.** The last assertion states a rule that applies to every valid input here. If you replace the numbers with another case, you can leave that rule in place. It’s also a useful way of checking your own arithmetic.

*Show @image1 full screen. Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors. Reveal the answer.*

![Editor and PowerShell mock-up for GroupingLimitTest.java.](screen.svg)

```text
Groups 1
Remaining 1
```

**Sammy.** The upper limit itself should work. The earlier tests cover a count above the limit. Together the two cases distinguish a valid boundary from the first invalid value.

## 2:36–3:40 · Try the second example

**Adam.** Could both inputs be at the limit together?

*Change `size` from `999` to `1000`. Change the expected remainder to `0`. Keep the complete group count at one. Save the test, then repeat the Maven command. Pause before revealing the result.*

![Practice mock-up for GroupingLimitTest.java after the change.](practice.svg)

```text
Groups 1
Remaining 0
```

**Sammy.** Let’s change the size to one thousand. We can still make one complete group. There’s nothing left now. The reconstructed total remains one thousand even though we changed how it’s split.

**Sammy.** Keep the count at 1000 and use size 1. Expect 1000 complete groups and zero remaining. Update the two expectations before running.

## Reference for the recording

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import static org.junit.jupiter.api.Assertions.assertEquals;

class GroupingLimitTest {
    private final ReleaseGroupingService service = new ReleaseGroupingService();

    @Test
    void checksLargestAllowedCount() {
        int checks = 1000;
        int size = 999;
        var totals = service.group(checks, size);
        assertEquals(1, totals.fullGroups());
        assertEquals(1, totals.remaining());
        assertEquals(checks, totals.fullGroups() * size + totals.remaining());
        System.out.println("Groups " + totals.fullGroups());
        System.out.println("Remaining " + totals.remaining());
    }
}
```

[Previous script](../006/script.md) · [Lesson index](../index.md) · [Next script](../008/script.md)
