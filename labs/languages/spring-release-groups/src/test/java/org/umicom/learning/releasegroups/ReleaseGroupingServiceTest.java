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
