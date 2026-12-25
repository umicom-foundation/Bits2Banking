/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-spring-framework/release-groups/007/GroupingLimitTest.java
 *
 * PURPOSE:
 *   Check the largest permitted input.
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

class GroupingLimitTest {
    private final ReleaseGroupingService service = new ReleaseGroupingService();

    @Test
    void checksLargestAllowedCount() {
        int checks = 1000;
        int size = 999;
        var totals = service.group(checks, size);
        assertEquals(1, totals.fullGroups());
        assertEquals(1, totals.remaining());
        assertEquals(checks, totals.fullGroups() * size + totals.remaining());
        System.out.println("Groups " + totals.fullGroups());
        System.out.println("Remaining " + totals.remaining());
    }
}
