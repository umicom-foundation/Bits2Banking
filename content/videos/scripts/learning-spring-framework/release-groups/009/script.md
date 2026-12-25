<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/009/script.md

PURPOSE:
  Record the demonstration of Spring Framework practice. Explain two different bad requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Framework 009 · Explain two different bad requests

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [InvalidSizeWebTest.java](InvalidSizeWebTest.java)

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `InvalidSizeWebTest.java`.

**Windows PowerShell**

```powershell
mvn '-Dtest=InvalidSizeWebTest' test
```

**Bash**

```bash
mvn '-Dtest=InvalidSizeWebTest' test
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Why do minus one and the word many both give me the same error?

**Sammy.** HTTP 400 tells the caller to correct the request. It can arise at more than one stage. Check the parameter type in the controller and the permitted range in the service before running this test.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Read the text · groupSize = -1. Check the range · Size below 1. Read the status · HTTP 400.](trace.svg)

**Sammy.** Supply fourteen for the count and minus one for the size. The parameter starts as text. Spring can convert that text to a signed integer. That gets the request past conversion.

**Sammy.** Read the lower bound in the service. Minus one is less than one. The service rejects it. The controller in this example maps that failure to a bad request.

**Sammy.** The test expects four hundred. The number printed is the status from the simulated reply. Keep that number on screen while we try the second request.

**Islam.** What changes when we send many?

**Sammy.** Go back to the controller’s parameter list. It asks for an integer. Spring can’t supply one from the word many, so the controller method doesn’t receive the call with those arguments. This time we don’t get as far as the range check.

*Switch @image1 to the enlarged diagram. Give the viewer a moment to check the figures.*

![Size 4 is allowed, minus one reaches the service and fails its range check, and many fails integer conversion before the controller runs.](../request-paths.svg)

## 1:40–2:36 · Check the result

*Zoom in on this line in `InvalidSizeWebTest.java`.*

```java
.andExpect(status().isBadRequest())
```

**Islam.** Does a four hundred response mean the test itself failed?

**Sammy.** Read the expectation. We asked the test to check that this input is rejected. When the response is four hundred, that expectation succeeds. Look at the test summary to see whether Maven reported a failure.

*Show @image1 full screen. Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors. Reveal the answer.*

![Editor and PowerShell mock-up for InvalidSizeWebTest.java.](screen.svg)

```text
HTTP 400
```

**Sammy.** The two requests produce the same status under this project’s error handling. The assertion checks that status. To explain the two paths, read the parameter declaration and service checks together.

## 2:36–3:40 · Try the second example

**Islam.** If the status stays the same, have we proved where each request stopped?

*Replace `"-1"` with `"many"` in the group size parameter. Keep the expectation of a bad request. Save the test, then repeat the Maven command. Pause before revealing the result.*

![Practice mock-up for InvalidSizeWebTest.java after the change.](practice.svg)

```text
HTTP 400
```

**Sammy.** No. A single status check can’t tell us that. It tells us how the caller sees the result. For the explanation we read the controller and the service. To observe the difference directly, we could pause inside the controller while running each test.

**Sammy.** Use `"0"` next and keep the 400 expectation. Zero converts to an integer but fails the range check. Compare this with the valid zero count in lesson 6.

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

[Previous script](../008/script.md) · [Lesson index](../index.md) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

[Next script · Find a missing request parameter](../010/script.md)
