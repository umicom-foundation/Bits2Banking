/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/008/ExactGroupWebTest.java
 *
 * PURPOSE:
 *   Check both fields in a web response.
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
