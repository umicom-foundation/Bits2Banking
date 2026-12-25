<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/010/script.md

PURPOSE:
  Record the demonstration of Spring Framework practice. Find a missing request parameter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 010 · Find a missing request parameter

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [MissingSizeTest.java](MissingSizeTest.java)

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `MissingSizeTest.java`.

**Windows PowerShell**

```powershell
mvn '-Dtest=MissingSizeTest' test
```

**Bash**

```bash
mvn '-Dtest=MissingSizeTest' test
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, the request has both numbers. Why can’t the controller find four?

**Sammy.** Spring MVC looks up a request parameter by its declared name. The controller from lesson 4 expects `checks` and `groupSize`. We’ll deliberately send the second number under a different key.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Request · size = 4. Controller · groupSize. Result · HTTP 400.](trace.svg)

**Sammy.** Write down the two names we send. Count fourteen is present. The number four is present too, but look closely at its label.

**Sammy.** Place the controller declaration beside the request. Cross off checks because it matches. There is no parameter called groupSize for Spring to bind.

**Sammy.** The required parameter is absent. In this example the request is rejected before the service performs any division. Our test should expect that rejection.

**Islam.** Is the number four itself out of range?

**Sammy.** Four is perfectly acceptable. But the service never gets a chance to use it. The name on the incoming request has to agree with the name in the controller.

## 1:40–2:36 · Check the result

*Zoom in on this line in `MissingSizeTest.java`.*

```java
String key = "size";
```

**Islam.** Why store the key separately from the number?

**Sammy.** That lets us change one part of the request without touching the value. When the same four succeeds under the correct name we’ve isolated the difference we meant to investigate.

*Show @image1 full screen. Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors. Reveal the answer.*

![Editor and PowerShell mock-up for MissingSizeTest.java.](screen.svg)

```text
HTTP 400
```

**Sammy.** A status of 400 satisfies the original test. Verify the test result separately from the response status.

## 2:36–3:40 · Try the second example

**Islam.** Can we fix it without changing the controller?

*Set `key` to `"groupSize"` and replace `isBadRequest()` with `isOk()` in the expectation. Save the test, then repeat the Maven command. Pause before revealing the result.*

![Practice mock-up for MissingSizeTest.java after the change.](practice.svg)

```text
HTTP 200
```

**Sammy.** Change the test request to use groupSize. Now change the expected status to success. If we only corrected the name, the test would still be expecting a failure.

**Sammy.** Repeat with `groupsize` and expect 400. Parameter spelling includes capital letters.

## Reference for the recording

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.status;

@SpringBootTest(webEnvironment = SpringBootTest.WebEnvironment.MOCK)
@AutoConfigureMockMvc
class MissingSizeTest {
    @Autowired
    private MockMvc mvc;

    @Test
    void checksTheParameterName() throws Exception {
        String key = "size";
        var response = mvc.perform(get("/release-check-groups")
                .param("checks", "14").param(key, "4"))
            .andExpect(status().isBadRequest())
            .andReturn().getResponse();
        System.out.println("HTTP " + response.getStatus());
    }
}
```

[Previous script](../009/script.md) · [Lesson index](../index.md) · [Next script](../011/script.md)
