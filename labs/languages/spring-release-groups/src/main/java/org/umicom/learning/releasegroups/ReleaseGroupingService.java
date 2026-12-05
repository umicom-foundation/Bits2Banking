/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupingService.java
 *
 * PURPOSE:
 * Check the two input ranges and calculate complete groups and remainder.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.stereotype.Service;

@Service
public class ReleaseGroupingService {
    public record GroupTotals(int fullGroups, int remaining) {}

    public GroupTotals group(int checks, int groupSize) {
        if (checks < 0 || checks > 1000) {
            throw new IllegalArgumentException("Checks must be between 0 and 1000.");
        }
        if (groupSize < 1 || groupSize > 1000) {
            throw new IllegalArgumentException("Group size must be between 1 and 1000.");
        }
        return new GroupTotals(checks / groupSize, checks % groupSize);
    }
}
