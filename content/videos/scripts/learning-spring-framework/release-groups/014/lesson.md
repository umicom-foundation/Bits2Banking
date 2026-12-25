<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/014/lesson.md

PURPOSE:
  Explain the worked example in Check which required request parameter is missing · Spring Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 014 · Check which required request parameter is missing

[Video script](script.md) · [MissingFieldTest.java](MissingFieldTest.java) · [Previous lesson](../013/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**A request returns 400 again. Was the number invalid or was it never sent?**

Last time we sent a word where a number was expected. This time leave one required parameter out completely. The response status is the same, but Spring can tell the test which parameter was absent.

## 1. Before you run it

![Supply one field · checks = 14. Check the cause · missing parameter. Name the field · groupSize](trace.svg)

1. **Supply one field.** Build the request with a valid count. Leave the group size out of the request entirely.
2. **Check the cause.** Inspect the resolved exception after checking the status. Verify that the required parameter was missing.
3. **Name the field.** Read the missing name from the exception. Compare it with the field we deliberately left out.

**Would an empty value prove that the field was missing?**

An empty value can involve conversion or default rules. Leaving the parameter out gives us a clear test of the required field itself.

## 2. Try it on your computer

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

### Follow the example

1. Locate the two required parameter names in the earlier controller example.
2. Cross off the one supplied by `.param`. The remaining name is your prediction.
3. Follow the resolved exception to `getParameterName()` and check that the assertion uses the omitted name.

**Are we opening a port to inspect this request?**

No. MockMvc sends it through the application's MVC handling in the test process. We can inspect the resolved exception there.

![Spring Framework example with the expected result](screen.svg)

### Expected result

```text
Missing groupSize
```

## 3. Can the same test identify the other missing field?

Replace `.param("checks", "14")` with `.param("groupSize", "4")`. Change the expected name in `assertEquals` to `checks` and run the Maven command again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Missing checks
```

The supplied number is valid in both requests. The missing name changes because the second request supplies only the group size. The status alone cannot distinguish these cases.

### If your result differs

If the test reports a type mismatch, check that you omitted the other parameter completely. Sending `many` repeats the previous exercise.

## 4. Check your understanding

Why not leave both fields out?

**Worked answer.** That would let the order in which the controller resolves its arguments decide which missing field was reported first. One omission makes the expectation precise.

[Video script](script.md) · [Previous lesson](../013/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
