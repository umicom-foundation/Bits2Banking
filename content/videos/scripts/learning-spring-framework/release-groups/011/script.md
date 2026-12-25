<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/011/script.md

PURPOSE:
  Record the demonstration of Spring Framework practice. Identify the rejected value in a service test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 011 · Identify the rejected value in a service test

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [RangeExceptionTest.java](RangeExceptionTest.java)

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `RangeExceptionTest.java`.

**Windows PowerShell**

```powershell
mvn '-Dtest=RangeExceptionTest' test
```

**Bash**

```bash
mvn '-Dtest=RangeExceptionTest' test
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** Can we tell which check stopped a request without opening the browser?

**Sammy.** Use JUnit to call the grouping service directly. The service accepts zero to one thousand checks. We’ll capture its exception and check the message that identifies the rejected field.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Input · 1001 checks. Exception · Wrong count. Message · 0 through 1000.](trace.svg)

**Sammy.** Set the size to four. Keep it valid. Now only the count is outside its permitted interval. This makes the result easier to interpret.

**Sammy.** Read the method inside the arrow expression. The assertion calls it and waits for the expected exception type. A normal return would fail the test.

**Sammy.** Compare the text with the count message in the service. The test prints its short summary only after both assertions succeed.

**Adam.** Could the same exception type come from the group size?

**Sammy.** Yes. That’s why we keep the other argument valid. Checking just the exception class could hide a mistake in the field we supplied. The message helps us identify which rule was applied.

## 1:40–2:36 · Check the result

*Zoom in on this line in `RangeExceptionTest.java`.*

```java
var error = assertThrows(IllegalArgumentException.class,
```

**Adam.** Why use an arrow before the method call?

**Sammy.** JUnit needs something it can call while it checks for an exception. The arrow gives it that operation. Calling the service beforehand would let the exception escape before the assertion could observe it.

*Show @image1 full screen. Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors. Reveal the answer.*

![Editor and PowerShell mock-up for RangeExceptionTest.java.](screen.svg)

```text
Rejected 1001
```

**Sammy.** This example checks the exact wording used by the local class. If the wording changes intentionally, review the expectation too.

## 2:36–3:40 · Try the second example

**Adam.** What if I try the opposite end of the range?

*Set `count` to `-1`. Keep the same exception type and message. Save the test, then repeat the Maven command. Pause before revealing the result.*

![Practice mock-up for RangeExceptionTest.java after the change.](practice.svg)

```text
Rejected -1
```

**Sammy.** Use minus one. We’ve crossed the lower boundary instead of the upper one. The same count check should reject it. The message describes both boundaries.

**Sammy.** Try 1000 on paper. It is valid, so an assertion expecting an exception would fail. Restore the original count.

## Reference for the recording

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import static org.junit.jupiter.api.Assertions.assertThrows;
import static org.junit.jupiter.api.Assertions.assertEquals;

class RangeExceptionTest {
    @Test
    void identifiesTheRejectedField() {
        var service = new ReleaseGroupingService();
        int count = 1001;
        var error = assertThrows(IllegalArgumentException.class,
                () -> service.group(count, 4));
        assertEquals("Checks must be between 0 and 1000.", error.getMessage());
        System.out.println("Rejected " + count);
    }
}
```

[Previous script](../010/script.md) · [Lesson index](../index.md) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

[Next script · 012 · Verify a successful response at the upper boundary](../012/script.md)
