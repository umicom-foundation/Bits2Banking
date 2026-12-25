/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/006/EmptyBatchTest.java
 *
 * PURPOSE:
 *   Test an empty set of checks.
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

class EmptyBatchTest {
    private final ReleaseGroupingService service = new ReleaseGroupingService();

    @Test
    void keepsPartialGroupSeparate() {
        int checks = 0;
        int size = 4;
        var totals = service.group(checks, size);
        assertEquals(0, totals.fullGroups());
        assertEquals(0, totals.remaining());
        assertEquals(checks, totals.fullGroups() * size + totals.remaining());
        System.out.println("Groups " + totals.fullGroups());
        System.out.println("Remaining " + totals.remaining());
    }
}
