/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/011/RangeExceptionTest.java
 *
 * PURPOSE:
 *   Identify the rejected value in a service test.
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
import static org.junit.jupiter.api.Assertions.assertThrows;
import static org.junit.jupiter.api.Assertions.assertEquals;

class RangeExceptionTest {
    @Test
    void identifiesTheRejectedField() {
        var service = new ReleaseGroupingService();
        int count = 1001;
        var error = assertThrows(IllegalArgumentException.class,
                () -> service.group(count, 4));
        assertEquals("Checks must be between 0 and 1000.", error.getMessage());
        System.out.println("Rejected " + count);
    }
}
