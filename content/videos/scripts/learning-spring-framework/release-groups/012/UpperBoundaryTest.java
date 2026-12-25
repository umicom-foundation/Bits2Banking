/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/012/UpperBoundaryTest.java
 *
 * PURPOSE:
 *   Verify a successful response at the upper boundary.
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
