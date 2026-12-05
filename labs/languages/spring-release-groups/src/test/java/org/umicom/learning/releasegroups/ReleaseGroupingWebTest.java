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
