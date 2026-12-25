<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/012/script.md

PURPOSE:
  Record the example for Verify a successful response at the upper boundary · Spring Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 012 · Verify a successful response at the upper boundary

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 012](lesson.md) · [UpperBoundaryTest.java](UpperBoundaryTest.java) · [Previous script](../011/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Use the Maven project from the earlier Spring lessons. Save `UpperBoundaryTest.java` under `src/test/java/org/umicom/learning/releasegroups`. From the directory containing `pom.xml` enter `mvn '-Dtest=UpperBoundaryTest' test` in PowerShell or Bash. Check test discovery as well as the printed line.

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.*;

@SpringBootTest
@AutoConfigureMockMvc
class UpperBoundaryTest {
    @Autowired private MockMvc mvc;

    @Test
    void acceptsTheLastAllowedCount() throws Exception {
        var result = mvc.perform(get("/release-check-groups")
                .param("checks", "1000").param("groupSize", "6"))
            .andExpect(status().isOk())
            .andExpect(jsonPath("$.fullGroups").value(166))
            .andExpect(jsonPath("$.remaining").value(4))
            .andReturn();
        System.out.println("HTTP " + result.getResponse().getStatus());
    }
}
```

## 0:00–0:28 · Send both parameters

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If the service rejects 1001 checks, how do we prove it accepts exactly 1000?

**Sammy.** The previous service test checked a rejection. Now use the Spring web test to check both the HTTP response and the actual grouping calculation at the largest allowed count.

## 0:28–1:13 · Check the groups

![Send both parameters · 1000 ÷ 6. Check the groups · 166 × 6 = 996. Check the remainder · 1000 − 996 = 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the parameter names checks and groupSize. Pass strings as the HTTP request would. The controller converts the text to numbers.

**Sammy.** A complete group needs six checks. One hundred and sixty-six groups use nine hundred and ninety-six. Record this before inspecting the response.

**Sammy.** Read the two JSON fields separately. A successful HTTP status alone would not reveal a mistake in either number.

**Sara.** Why bother with both fields?

**Sammy.** We can reconstruct the original count by multiplying full groups by the group size and adding the remainder. The remainder must also be smaller than the group size.

## 1:13–1:53 · Check the remainder

![Spring Framework example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the assertion values before doing the division.*

**Sara.** How could I check the result without another division?

**Sammy.** Multiply the number of full groups by six and add the remainder. You should recover one thousand, and there should be fewer than six checks left over.

```text
HTTP 200
```

**Sara.** Would a different group size change the status?

**Sammy.** Change the group size to 8. Change the two expected numbers to 125 and 0. Repeat the Maven command.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
HTTP 200
```

**Sammy.** Eight divides the count exactly. Both assertions now check the revised calculation. The printed status stays the same, which is why we need the field checks.

**Sara.** Could a count of 1001 use this same success assertion?

**Sammy.** No. The earlier service rule rejects that count. Keep its rejection test alongside this success test.

**If the demonstration differs** · If the status is 400, check both parameter names. For a field mismatch, compare the expected number with the product and remainder before changing an assertion.

[Lesson 012](lesson.md) · [Previous script](../011/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 013 · Identify the parameter behind a bad request](../013/script.md)
