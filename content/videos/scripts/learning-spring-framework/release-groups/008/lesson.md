<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-spring-framework/release-groups/008/lesson.md

PURPOSE:
  Guide the learner through Spring Framework practice. Check both fields in a web response.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · Check both fields in a web response

[Video script](script.md) · [ExactGroupWebTest.java](ExactGroupWebTest.java) · [Spring Framework course](../../../../../lessons/04-web/learning-spring-framework/index.md)

**If I get an HTTP success code, do I know that the two numbers are correct?**

Use the project from lesson 5. **MockMvc** takes a test request through Spring MVC in the test process. The controller reads the parameters and asks the service to group the checks. We’ll examine the HTTP status and two named fields in the JSON reply.

## 1. Work it out first

1. **Request.** Read the two parameter names from the controller. Supply twelve checks and a group size of four as text. Work out the two numbers you expect before opening the response.
2. **Status.** Follow the request to the status expectation. A successful request gets us to the checks on the body. It doesn’t tell us how many groups were filled.
3. **JSON fields.** Find fullGroups and remaining in the two expressions. Each starts at the root of the response. We want three complete groups and a remainder of zero, with both values present.

![Request · 12 and 4. Status · HTTP 200. JSON fields · 3 and 0.](trace.svg)

**Would it matter if the order of the fields changed?**

We’re asking for each field by name. I can put remaining first on the screen and we’re still checking the same value. If the field is missing or has the wrong number, the expectation that names it will fail.

## 2. Prepare the Spring Framework example

Use the Maven project from [lesson 4](../../../../../lessons/04-web/learning-spring-framework/04-validate-a-release-check-request.md) and the test setup from [lesson 5](../../../../../lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md). Add the example under `src/test/java/org/umicom/learning/releasegroups`. Run Maven from the folder containing `pom.xml`. Save the example as `ExactGroupWebTest.java`.

```java
package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.status;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.jsonPath;

@SpringBootTest(webEnvironment = SpringBootTest.WebEnvironment.MOCK)
@AutoConfigureMockMvc
class ExactGroupWebTest {
    @Autowired
    private MockMvc mvc;

    @Test
    void returnsBothFields() throws Exception {
        var response = mvc.perform(get("/release-check-groups")
                .param("checks", "12")
                .param("groupSize", "4"))
            .andExpect(status().isOk())
            .andExpect(jsonPath("$.fullGroups").value(3))
            .andExpect(jsonPath("$.remaining").value(0))
            .andReturn().getResponse();
        System.out.println("HTTP " + response.getStatus());
        System.out.println("Both fields checked");
    }
}
```

**Why haven’t you started the server on port 8783?**

```java
.andExpect(jsonPath("$.remaining").value(0))
```

MockMvc supplies the request inside the test. Spring still has to match the route, convert the parameters and produce the reply. We can examine that behaviour without opening a real network port. A live connection is a separate check.

## 3. Run the test

Run this test class by itself. Look for the lines printed by the test among the Maven messages. Also check that the test ran and that there were no failures or errors.

**Windows PowerShell**

```powershell
mvn '-Dtest=ExactGroupWebTest' test
```

**Bash**

```bash
mvn '-Dtest=ExactGroupWebTest' test
```

![Editor and PowerShell mock-up for ExactGroupWebTest.java.](screen.svg)

### Selected test output

```text
HTTP 200
Both fields checked
```

The two console lines are a summary printed by the test. The number 200 comes from the response. The second line is reached after both JSON checks. Open the assertions to see the exact answers.

## 4. Try it yourself

**How can we tell whether the test reads the remainder?**

1. Change `"12"` to `"14"` in the request. In the assertion for `$.remaining` change `value(0)` to `value(2)`. Leave the expected three full groups alone.
2. Predict the result before you look at the next screen.
3. Save the test, then repeat the Maven command.

![Practice mock-up for ExactGroupWebTest.java after the change.](practice.svg)

```text
HTTP 200
Both fields checked
```

Try fourteen checks. Leave the expected remainder at zero for a moment on paper. You can see why that would fail. Correct the expectation to two. The number of groups and the status stay the same, but we’ve checked a different value.

**Check your understanding.** With 16 checks and a group size of 4 expect 4 and 0. Update both fields. The printed summary stays the same.

## If you get a different result

A 404 suggests the request path did not reach this controller. Compare the full route with lesson 4. A field mismatch calls for a different check. Read the expected and actual numbers in the failure.

[Previous lesson](../007/lesson.md) · [Lesson index](../index.md) · [Next lesson](../009/lesson.md)
