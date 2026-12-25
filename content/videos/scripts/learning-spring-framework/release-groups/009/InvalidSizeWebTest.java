/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/009/InvalidSizeWebTest.java
 *
 * PURPOSE:
 *   Explain two different bad requests.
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
