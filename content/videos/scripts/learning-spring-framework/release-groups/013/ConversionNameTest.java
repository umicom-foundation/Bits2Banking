/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/013/ConversionNameTest.java
 *
 * PURPOSE:
 *   Identify the parameter behind a bad request.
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

import org.springframework.web.method.annotation.MethodArgumentTypeMismatchException;
import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertInstanceOf;

@SpringBootTest
@AutoConfigureMockMvc
class ConversionNameTest {
    @Autowired private MockMvc mvc;

    @Test
    void identifiesTheParameter() throws Exception {
        var result = mvc.perform(get("/release-check-groups")
                .param("checks", "14").param("groupSize", "many"))
            .andExpect(status().isBadRequest())
            .andReturn();
        var problem = assertInstanceOf(MethodArgumentTypeMismatchException.class,
                result.getResolvedException());
        assertEquals("groupSize", problem.getName());
        System.out.println("Invalid parameter " + problem.getName());
    }
}
