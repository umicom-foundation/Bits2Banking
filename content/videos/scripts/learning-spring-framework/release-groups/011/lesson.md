<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/011/lesson.md

PURPOSE:
  Guide the learner through Spring Framework practice. Identify the rejected value in a service test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Identify the rejected value in a service test

[Video script](script.md) · [RangeExceptionTest.java](RangeExceptionTest.java) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

**Can we tell which check stopped a request without opening the browser?**

Use JUnit to call the grouping service directly. The service accepts zero to one thousand checks. We’ll capture its exception and check the message that identifies the rejected field.

## 1. Work it out first

1. **Input.** Set the size to four. Keep it valid. Now only the count is outside its permitted interval. This makes the result easier to interpret.
2. **Exception.** Read the method inside the arrow expression. The assertion calls it and waits for the expected exception type. A normal return would fail the test.
3. **Message.** Compare the text with the count message in the service. The test prints its short summary only after both assertions succeed.

![Input · 1001 checks. Exception · Wrong count. Message · 0 through 1000.](trace.svg)

**Could the same exception type come from the group size?**

Yes. That’s why we keep the other argument valid. Checking just the exception class could hide a mistake in the field we supplied. The message helps us identify which rule was applied.

## 2. Prepare the Spring Framework example

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `RangeExceptionTest.java`.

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

**Why use an arrow before the method call?**

```java
var error = assertThrows(IllegalArgumentException.class,
```

JUnit needs something it can call while it checks for an exception. The arrow gives it that operation. Calling the service beforehand would let the exception escape before the assertion could observe it.

## 3. Run the test

Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors.

**Windows PowerShell**

```powershell
mvn '-Dtest=RangeExceptionTest' test
```

**Bash**

```bash
mvn '-Dtest=RangeExceptionTest' test
```

![Editor and PowerShell mock-up for RangeExceptionTest.java.](screen.svg)

### Selected test output

```text
Rejected 1001
```

This example checks the exact wording used by the local class. If the wording changes intentionally, review the expectation too.

## 4. Try it yourself

**What if I try the opposite end of the range?**

1. Set `count` to `-1`. Keep the same exception type and message.
2. Predict the result before you look at the next screen.
3. Save the test, then repeat the Maven command.

![Practice mock-up for RangeExceptionTest.java after the change.](practice.svg)

```text
Rejected -1
```

Use minus one. We’ve crossed the lower boundary instead of the upper one. The same count check should reject it. The message describes both boundaries.

**Check your understanding.** Try 1000 on paper. It is valid, so an assertion expecting an exception would fail. Restore the original count.

## If you get a different result

If the test reports the group-size message, inspect the order of the two arguments.

[Previous lesson](../010/lesson.md) · [Lesson index](../index.md) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

[Next lesson · 012 · Verify a successful response at the upper boundary](../012/lesson.md)
