<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-spring-framework/05-test-valid-and-invalid-spring-requests.md

PURPOSE:
Teach test valid and invalid spring requests through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test valid and invalid Spring requests

Keep the Maven project from [Validate a release-check request](04-validate-a-release-check-request.md). This time you will use tests to check the arithmetic and the way Spring handles a request. You can stop the practice server before starting these tests.

## 1. Identify the checks you need

The service should give `3` full groups and a remainder of `2` for `14` and `4`. The controller should return those two fields in a `200` response. A unit test checks the service without Spring. The other tests use **MockMvc**, which sends a test request through Spring MVC in the same process without opening a port.

| Test input | Expected result |
| --- | --- |
| `checks=14`, `groupSize=4` | HTTP `200`, with `fullGroups` equal to `3` and `remaining` equal to `2`. |
| `checks=14`, `groupSize=0` | HTTP `400`. A group size cannot be zero. |
| `checks=1001`, `groupSize=4` | HTTP `400`. The count exceeds the example's limit. |
| `checks=many`, `groupSize=4` | HTTP `400`. Spring cannot convert the text to an integer. |
| `checks=14`, no group size | HTTP `400`. The required parameter is missing. |

## 2. Add the service tests

In the project from the previous lesson, create `src/test/java/org/umicom/learning/releasegroups`. Save the following as `ReleaseGroupingServiceTest.java` inside it. `assertEquals` compares the expected values with the result. `assertThrows` checks that the service rejects the request in the way the caller expects.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/test/java/org/umicom/learning/releasegroups/ReleaseGroupingServiceTest.java
 *
 * PURPOSE:
 * Test the grouping arithmetic and rejected input ranges directly.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertThrows;

class ReleaseGroupingServiceTest {
    private final ReleaseGroupingService grouping = new ReleaseGroupingService();

    @Test
    void returnsFullGroupsAndRemainder() {
        assertEquals(new ReleaseGroupingService.GroupTotals(3, 2), grouping.group(14, 4));
    }

    @Test
    void acceptsAnEmptyReport() {
        assertEquals(new ReleaseGroupingService.GroupTotals(0, 0), grouping.group(0, 4));
    }

    @Test
    void rejectsCountsOutsideTheAllowedRange() {
        assertThrows(IllegalArgumentException.class, () -> grouping.group(-1, 4));
        assertThrows(IllegalArgumentException.class, () -> grouping.group(1001, 4));
    }

    @Test
    void rejectsInvalidGroupSizesBeforeDividing() {
        assertThrows(IllegalArgumentException.class, () -> grouping.group(14, 0));
        assertThrows(IllegalArgumentException.class, () -> grouping.group(14, 1001));
    }
}
```

## 3. Add the request tests

Save `ReleaseGroupingWebTest.java` next to the other test. `@SpringBootTest` loads the application configuration in a mock web environment. `@AutoConfigureMockMvc` provides its test client. The test uses `param` to supply query values and checks the response status. In the successful case it also checks the content type and the named JSON fields.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/test/java/org/umicom/learning/releasegroups/ReleaseGroupingWebTest.java
 *
 * PURPOSE:
 * Check Spring request mapping, the JSON response and invalid query values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;
import org.springframework.boot.webmvc.test.autoconfigure.AutoConfigureMockMvc;
import org.springframework.http.MediaType;
import org.springframework.test.web.servlet.MockMvc;
import static org.springframework.test.web.servlet.request.MockMvcRequestBuilders.get;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.content;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.jsonPath;
import static org.springframework.test.web.servlet.result.MockMvcResultMatchers.status;

@SpringBootTest(webEnvironment = SpringBootTest.WebEnvironment.MOCK)
@AutoConfigureMockMvc
class ReleaseGroupingWebTest {
    private static final String ROUTE = "/release-check-groups";

    @Autowired
    private MockMvc mvc;

    @Test
    void returnsGroupNumbersAsJson() throws Exception {
        mvc.perform(get(ROUTE).param("checks", "14").param("groupSize", "4"))
            .andExpect(status().isOk())
            .andExpect(content().contentTypeCompatibleWith(MediaType.APPLICATION_JSON))
            .andExpect(jsonPath("$.fullGroups").value(3))
            .andExpect(jsonPath("$.remaining").value(2));
    }

    @Test
    void rejectsZeroGroupSize() throws Exception {
        mvc.perform(get(ROUTE).param("checks", "14").param("groupSize", "0"))
            .andExpect(status().isBadRequest());
    }

    @Test
    void rejectsAnOutOfRangeCount() throws Exception {
        mvc.perform(get(ROUTE).param("checks", "1001").param("groupSize", "4"))
            .andExpect(status().isBadRequest());
    }

    @Test
    void rejectsTextInsteadOfAnInteger() throws Exception {
        mvc.perform(get(ROUTE).param("checks", "many").param("groupSize", "4"))
            .andExpect(status().isBadRequest());
    }

    @Test
    void rejectsAMissingGroupSize() throws Exception {
        mvc.perform(get(ROUTE).param("checks", "14"))
            .andExpect(status().isBadRequest());
    }
}
```

## 4. Run one group of tests, then run them together

From the folder containing `pom.xml`, check `mvn -v`, then run these commands one at a time in PowerShell or Bash. Maven uses the classes whose names follow `-Dtest`.

```text
mvn '-Dtest=ReleaseGroupingServiceTest' test
mvn '-Dtest=ReleaseGroupingWebTest' test
mvn test
```

Look for four service tests, five request tests, and a final total of nine tests with no failures or errors. Maven should report `BUILD SUCCESS`. If it reports no tests, check that both files are under `src/test/java` and that both names end in `Test.java`.

![Terminal mock-up showing four service tests, five request tests and nine passing tests](../../../assets/illustrations/release-checks/spring-group-test-results.png)

## Exercise and explanation

Change the first request test to expect `remaining` equal to `1`. Run only the request tests. The test should fail because the service still returns `2`. Restore the expectation to `2` and rerun. The MockMvc test checks the Spring mapping and response. Keep the actual local request from the preceding lesson as a separate check that the application starts and listens on the expected address and port.

[Previous · Validate a release-check request](04-validate-a-release-check-request.md) · [Course contents](index.md)

[Continue at lesson 6 · Test an empty set of checks](../../../videos/scripts/learning-spring-framework/release-groups/006/lesson.md) · [Video script 6](../../../videos/scripts/learning-spring-framework/release-groups/006/script.md)
