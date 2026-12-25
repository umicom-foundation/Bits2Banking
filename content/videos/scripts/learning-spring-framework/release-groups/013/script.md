<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/013/script.md

PURPOSE:
  Record the example for Identify the parameter behind a bad request · Spring Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 013 · Identify the parameter behind a bad request

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 013](lesson.md) · [ConversionNameTest.java](ConversionNameTest.java) · [Previous script](../012/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Send

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Two requests both returned 400. Can our test tell which input failed conversion?

**Sammy.** The earlier test showed the status a caller sees. This time we will inspect the exception Spring MVC resolved while handling the request. We can then check the actual parameter name.

## 0:28–1:13 · Inspect

![Send · groupSize = many. Inspect · type mismatch. Identify · groupSize](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep the count valid and supply a word where the controller expects a number.

**Sammy.** After checking the status, read the resolved exception and verify its type before using it.

**Sammy.** Read the name from that exception. Compare it with the field we deliberately changed.

**Adam.** Why check the status and the exception separately?

**Sammy.** The status checks the response. The exception tells us whether the response came from the conversion problem we intended to exercise.

## 1:13–2:02 · Identify

![Spring Framework example with the expected result](screen.svg)

*Cover the printed parameter and point to the two request values before running the assertion.*

**Adam.** Does the client receive this Java exception object?

**Sammy.** We inspect it inside the test. The client sees the HTTP response, whose contents depend on the application's error handling.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Invalid parameter groupSize
```

**Adam.** Can we prove the test is looking at the right field?

**Sammy.** Send `many` for checks and `6` for groupSize. Change the expected name in `assertEquals` to `checks`. Repeat the Maven command.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Invalid parameter checks
```

**Sammy.** The status stays the same. The failed conversion has moved to the other parameter, and the assertion now checks the second case precisely.

**Adam.** Would a negative number prove that text conversion failed?

**Sammy.** No. A signed integer can represent a negative value. A separate range rule can reject it after conversion.

**If the demonstration differs** · If the exception assertion fails, inspect the resolved type and check the controller signature. A missing parameter or a number outside the allowed range exercises a different path.

[Lesson 013](lesson.md) · [Previous script](../012/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 014 · Check which required request parameter is missing](../014/script.md)
