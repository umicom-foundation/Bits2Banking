/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/014/MissingFieldTest.java
 *
 * PURPOSE:
 *   Check which required request parameter is missing.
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

import org.springframework.web.bind.MissingServletRequestParameterException;
import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertInstanceOf;

@SpringBootTest
@AutoConfigureMockMvc
class MissingFieldTest {
    @Autowired private MockMvc mvc;

    @Test
    void reportsTheOmittedParameter() throws Exception {
        var result = mvc.perform(get("/release-check-groups")
                .param("checks", "14"))
            .andExpect(status().isBadRequest())
            .andReturn();
        var problem = assertInstanceOf(MissingServletRequestParameterException.class,
                result.getResolvedException());
        assertEquals("groupSize", problem.getParameterName());
        System.out.println("Missing " + problem.getParameterName());
    }
}
