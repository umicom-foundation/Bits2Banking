<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/009/lesson.md

PURPOSE:
  Guide the learner through Spring Framework practice. Explain two different bad requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Explain two different bad requests

[Video script](script.md) · [InvalidSizeWebTest.java](InvalidSizeWebTest.java) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

**Why do minus one and the word many both give me the same error?**

HTTP 400 tells the caller to correct the request. It can arise at more than one stage. Check the parameter type in the controller and the permitted range in the service before running this test.

## 1. Work it out first

1. **Read the text.** Supply fourteen for the count and minus one for the size. The parameter starts as text. Spring can convert that text to a signed integer. That gets the request past conversion.
2. **Check the range.** Read the lower bound in the service. Minus one is less than one. The service rejects it. The controller in this example maps that failure to a bad request.
3. **Read the status.** The test expects four hundred. The number printed is the status from the simulated reply. Keep that number on screen while we try the second request.

![Read the text · groupSize = -1. Check the range · Size below 1. Read the status · HTTP 400.](trace.svg)

**What changes when we send many?**

Go back to the controller’s parameter list. It asks for an integer. Spring can’t supply one from the word many, so the controller method doesn’t receive the call with those arguments. This time we don’t get as far as the range check.

![Size 4 is allowed, minus one reaches the service and fails its range check, and many fails integer conversion before the controller runs.](../request-paths.svg)

## 2. Prepare the Spring Framework example

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `InvalidSizeWebTest.java`.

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
class InvalidSizeWebTest {
    @Autowired
    private MockMvc mvc;

    @Test
    void rejectsInvalidSize() throws Exception {
        var response = mvc.perform(get("/release-check-groups")
                .param("checks", "14")
                .param("groupSize", "-1"))
            .andExpect(status().isBadRequest())
            .andReturn().getResponse();
        System.out.println("HTTP " + response.getStatus());
    }
}
```

**Does a four hundred response mean the test itself failed?**

```java
.andExpect(status().isBadRequest())
```

Read the expectation. We asked the test to check that this input is rejected. When the response is four hundred, that expectation succeeds. Look at the test summary to see whether Maven reported a failure.

## 3. Run the test

Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors.

**Windows PowerShell**

```powershell
mvn '-Dtest=InvalidSizeWebTest' test
```

**Bash**

```bash
mvn '-Dtest=InvalidSizeWebTest' test
```

![Editor and PowerShell mock-up for InvalidSizeWebTest.java.](screen.svg)

### Selected test output

```text
HTTP 400
```

The two requests produce the same status under this project’s error handling. The assertion checks that status. To explain the two paths, read the parameter declaration and service checks together.

## 4. Try it yourself

**If the status stays the same, have we proved where each request stopped?**

1. Replace `"-1"` with `"many"` in the group size parameter. Keep the expectation of a bad request.
2. Predict the result before you look at the next screen.
3. Save the test, then repeat the Maven command.

![Practice mock-up for InvalidSizeWebTest.java after the change.](practice.svg)

```text
HTTP 400
```

No. A single status check can’t tell us that. It tells us how the caller sees the result. For the explanation we read the controller and the service. To observe the difference directly, we could pause inside the controller while running each test.

**Check your understanding.** Use `"0"` next and keep the 400 expectation. Zero converts to an integer but fails the range check. Compare this with the valid zero count in lesson 6.

## If you get a different result

If a valid case gives 400, check both parameter names. A missing required parameter can produce the same status as the two cases here.

[Previous lesson](../008/lesson.md) · [Lesson index](../index.md) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

[Next lesson · Find a missing request parameter](../010/lesson.md)
