<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/014/script.md

PURPOSE:
  Record the example for Check which required request parameter is missing · Spring Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 014 · Check which required request parameter is missing

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 014](lesson.md) · [MissingFieldTest.java](MissingFieldTest.java) · [Previous script](../013/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Use the Maven project from the earlier Spring lessons. Save `MissingFieldTest.java` under `src/test/java/org/umicom/learning/releasegroups`. From the directory containing `pom.xml` enter `mvn '-Dtest=MissingFieldTest' test` in PowerShell or Bash. Check test discovery as well as the printed line. The output below is the line written by the test. The build also prints its own report.

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.*;

import org.springframework.web.bind.MissingServletRequestParameterException;
import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertInstanceOf;

@SpringBootTest
@AutoConfigureMockMvc
class MissingFieldTest {
    @Autowired private MockMvc mvc;

    @Test
    void reportsTheOmittedParameter() throws Exception {
        var result = mvc.perform(get("/release-check-groups")
                .param("checks", "14"))
            .andExpect(status().isBadRequest())
            .andReturn();
        var problem = assertInstanceOf(MissingServletRequestParameterException.class,
                result.getResolvedException());
        assertEquals("groupSize", problem.getParameterName());
        System.out.println("Missing " + problem.getParameterName());
    }
}
```

**Demonstration notes**

1. Locate the two required parameter names in the earlier controller example.
2. Cross off the one supplied by `.param`. The remaining name is your prediction.
3. Follow the resolved exception to `getParameterName()` and check that the assertion uses the omitted name.

## 0:00–0:28 · Supply one field

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** A request returns 400 again. Was the number invalid or was it never sent?

**Sammy.** Last time we sent a word where a number was expected. This time leave one required parameter out completely. The response status is the same, but Spring can tell the test which parameter was absent.

## 0:28–1:13 · Check the cause

![Supply one field · checks = 14. Check the cause · missing parameter. Name the field · groupSize](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Build the request with a valid count. Leave the group size out of the request entirely.

**Sammy.** Inspect the resolved exception after checking the status. Verify that the required parameter was missing.

**Sammy.** Read the missing name from the exception. Compare it with the field we deliberately left out.

**Islam.** Would an empty value prove that the field was missing?

**Sammy.** An empty value can involve conversion or default rules. Leaving the parameter out gives us a clear test of the required field itself.

## 1:13–2:02 · Name the field

![Spring Framework example with the expected result](screen.svg)

*Cover the assertion, then point to the only parameter sent in each request.*

**Islam.** Are we opening a port to inspect this request?

**Sammy.** No. MockMvc sends it through the application's MVC handling in the test process. We can inspect the resolved exception there.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Missing groupSize
```

**Islam.** Can the same test identify the other missing field?

**Sammy.** Replace `.param("checks", "14")` with `.param("groupSize", "4")`. Change the expected name in `assertEquals` to `checks` and run the Maven command again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Missing checks
```

**Sammy.** The supplied number is valid in both requests. The missing name changes because the second request supplies only the group size. The status alone cannot distinguish these cases.

**Islam.** Why not leave both fields out?

**Sammy.** That would let the order in which the controller resolves its arguments decide which missing field was reported first. One omission makes the expectation precise.

**If the demonstration differs** · If the test reports a type mismatch, check that you omitted the other parameter completely. Sending `many` repeats the previous exercise.

[Lesson 014](lesson.md) · [Previous script](../013/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
