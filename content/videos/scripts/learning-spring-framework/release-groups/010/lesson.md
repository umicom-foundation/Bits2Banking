<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/010/lesson.md

PURPOSE:
  Guide the learner through Spring Framework practice. Find a missing request parameter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · Find a missing request parameter

[Video script](script.md) · [MissingSizeTest.java](MissingSizeTest.java) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

**The request has both numbers. Why can’t the controller find four?**

Spring MVC looks up a request parameter by its declared name. The controller from lesson 4 expects `checks` and `groupSize`. We’ll deliberately send the second number under a different key.

## 1. Work it out first

1. **Request.** Write down the two names we send. Count fourteen is present. The number four is present too, but look closely at its label.
2. **Controller.** Place the controller declaration beside the request. Cross off checks because it matches. There is no parameter called groupSize for Spring to bind.
3. **Result.** The required parameter is absent. In this example the request is rejected before the service performs any division. Our test should expect that rejection.

![Request · size = 4. Controller · groupSize. Result · HTTP 400.](trace.svg)

**Is the number four itself out of range?**

Four is perfectly acceptable. But the service never gets a chance to use it. The name on the incoming request has to agree with the name in the controller.

## 2. Prepare the Spring Framework example

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `MissingSizeTest.java`.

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

**Why store the key separately from the number?**

```java
String key = "size";
```

That lets us change one part of the request without touching the value. When the same four succeeds under the correct name we’ve isolated the difference we meant to investigate.

## 3. Run the test

Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors.

**Windows PowerShell**

```powershell
mvn '-Dtest=MissingSizeTest' test
```

**Bash**

```bash
mvn '-Dtest=MissingSizeTest' test
```

![Editor and PowerShell mock-up for MissingSizeTest.java.](screen.svg)

### Selected test output

```text
HTTP 400
```

A status of 400 satisfies the original test. Verify the test result separately from the response status.

## 4. Try it yourself

**Can we fix it without changing the controller?**

1. Set `key` to `"groupSize"` and replace `isBadRequest()` with `isOk()` in the expectation.
2. Predict the result before you look at the next screen.
3. Save the test, then repeat the Maven command.

![Practice mock-up for MissingSizeTest.java after the change.](practice.svg)

```text
HTTP 200
```

Change the test request to use groupSize. Now change the expected status to success. If we only corrected the name, the test would still be expecting a failure.

**Check your understanding.** Repeat with `groupsize` and expect 400. Parameter spelling includes capital letters.

## If you get a different result

A 404 suggests the route is wrong. Compare `/release-check-groups` with lesson 4 before reviewing the parameter names.

[Previous lesson](../009/lesson.md) · [Lesson index](../index.md) · [Next lesson](../011/lesson.md)
