<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/013/lesson.md

PURPOSE:
  Guide the learner through Identify the parameter behind a bad request · Spring Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 013 · Identify the parameter behind a bad request

[Video script](script.md) · [ConversionNameTest.java](ConversionNameTest.java) · [Previous lesson](../012/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Two requests both returned 400. Can our test tell which input failed conversion?**

The earlier test showed the status a caller sees. This time we will inspect the exception Spring MVC resolved while handling the request. We can then check the actual parameter name.

## 1. Before you run it

![Send · groupSize = many. Inspect · type mismatch. Identify · groupSize](trace.svg)

1. **Send.** Keep the count valid and supply a word where the controller expects a number.
2. **Inspect.** After checking the status, read the resolved exception and verify its type before using it.
3. **Identify.** Read the name from that exception. Compare it with the field we deliberately changed.

**Why check the status and the exception separately?**

The status checks the response. The exception tells us whether the response came from the conversion problem we intended to exercise.

## 2. Try it on your computer

Use the Maven project from the earlier Spring lessons. Save `ConversionNameTest.java` under `src/test/java/org/umicom/learning/releasegroups`. From the directory containing `pom.xml` enter `mvn '-Dtest=ConversionNameTest' test` in PowerShell or Bash. Check test discovery as well as the printed line. The output below is the line written by the test. The build also prints its own report.

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.*;

import org.springframework.web.method.annotation.MethodArgumentTypeMismatchException;
import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertInstanceOf;

@SpringBootTest
@AutoConfigureMockMvc
class ConversionNameTest {
    @Autowired private MockMvc mvc;

    @Test
    void identifiesTheParameter() throws Exception {
        var result = mvc.perform(get("/release-check-groups")
                .param("checks", "14").param("groupSize", "many"))
            .andExpect(status().isBadRequest())
            .andReturn();
        var problem = assertInstanceOf(MethodArgumentTypeMismatchException.class,
                result.getResolvedException());
        assertEquals("groupSize", problem.getName());
        System.out.println("Invalid parameter " + problem.getName());
    }
}
```

**Does the client receive this Java exception object?**

We inspect it inside the test. The client sees the HTTP response, whose contents depend on the application's error handling.

### Locate the failed conversion

1. Underline the literal `many` in the request and copy the parameter name immediately to its left.
2. Follow the result returned by `andReturn()` into `getResolvedException()`. The assertion checks the exception type and gives us a reference of that type.
3. Read `getName()` on that reference. Compare it with your underlined request field. A test expecting the wrong field should fail even when the status is 400.

![Spring Framework example with the expected result](screen.svg)

### Expected result

```text
Invalid parameter groupSize
```

## 3. Can we prove the test is looking at the right field?

Send `many` for checks and `6` for groupSize. Change the expected name in `assertEquals` to `checks`. Repeat the Maven command.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Invalid parameter checks
```

The status stays the same. The failed conversion has moved to the other parameter, and the assertion now checks the second case precisely.

### If your result differs

If the exception assertion fails, inspect the resolved type and check the controller signature. A missing parameter or a number outside the allowed range exercises a different path.

## 4. Check your understanding

Would a negative number prove that text conversion failed?

**Worked answer.** No. A signed integer can represent a negative value. A separate range rule can reject it after conversion.

[Video script](script.md) · [Previous lesson](../012/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 014 · Check which required request parameter is missing](../014/lesson.md)
