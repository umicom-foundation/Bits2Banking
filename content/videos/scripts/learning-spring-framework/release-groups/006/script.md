<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/006/script.md

PURPOSE:
  Record the demonstration of Spring Framework practice. Test an empty set of checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 006 · Test an empty set of checks

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [EmptyBatchTest.java](EmptyBatchTest.java)

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `EmptyBatchTest.java`.

**Windows PowerShell**

```powershell
mvn '-Dtest=EmptyBatchTest' test
```

**Bash**

```bash
mvn '-Dtest=EmptyBatchTest' test
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, if there are no checks to run, should the service reject the request?

**Sammy.** The service in lesson 4 allows zero checks. A group size still has to be positive. We’ll use a **unit test** to call the Java method directly. The example needs no web request. An assertion compares an expected answer with the actual one.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Input · 0 checks. Full groups · 0. Remaining · 0.](trace.svg)

**Sammy.** Write zero under checks and four under group size. Look at the two conditions in the service. Zero is allowed for the first argument. Four is allowed for the second.

**Sammy.** Ask how many groups of four we can fill. Write zero. Read the first assertion from left to right. We give it the expected number first and the service result second.

**Sammy.** There’s nothing waiting for another group. Put zero in the remaining column. Multiply the number of complete groups by four and add the remainder. We should be back at zero.

**Islam.** Why test a case where every answer is zero?

**Sammy.** Read the first condition in the service. Imagine changing less than zero to less than or equal to zero. Fourteen checks would still work. This is the input that would tell us we’d accidentally stopped accepting an empty batch.

## 1:40–2:36 · Check the result

*Zoom in on this line in `EmptyBatchTest.java`.*

```java
assertEquals(0, totals.fullGroups());
```

**Islam.** Why are we creating the service ourselves if this is a Spring course?

**Sammy.** The calculation is an ordinary method with no other objects to supply. We can test it directly. Later we’ll ask Spring to handle the request. Keeping those checks separate will help us find where an unexpected result came from.

*Show @image1 full screen. Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors. Reveal the answer.*

![Editor and PowerShell mock-up for EmptyBatchTest.java.](screen.svg)

```text
Groups 0
Remaining 0
```

**Sammy.** The output lines follow the assertions. If a comparison fails, read the test failure before looking for these lines. A successful Maven run should also report zero failed tests.

## 2:36–3:40 · Try the second example

**Islam.** What happens just before we fill the first group?

*Set `checks` to `3`. Change the expected value in the `totals.remaining()` assertion to `3`. Leave the full group count at zero. Save the test, then repeat the Maven command. Pause before revealing the result.*

![Practice mock-up for EmptyBatchTest.java after the change.](practice.svg)

```text
Groups 0
Remaining 3
```

**Sammy.** Give the service three checks. I still can’t make a complete group of four. I can account for all three as the remainder. Notice which line of the expected answer we’ve changed and which one we’ve left alone.

**Sammy.** Try four checks. Set the expected answers to one complete group and zero remaining. Explain why both assertions change at this boundary.

## Reference for the recording

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import static org.junit.jupiter.api.Assertions.assertEquals;

class EmptyBatchTest {
    private final ReleaseGroupingService service = new ReleaseGroupingService();

    @Test
    void keepsPartialGroupSeparate() {
        int checks = 0;
        int size = 4;
        var totals = service.group(checks, size);
        assertEquals(0, totals.fullGroups());
        assertEquals(0, totals.remaining());
        assertEquals(checks, totals.fullGroups() * size + totals.remaining());
        System.out.println("Groups " + totals.fullGroups());
        System.out.println("Remaining " + totals.remaining());
    }
}
```

[Previous topic](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md) · [Lesson index](../index.md) · [Next script](../007/script.md)
