/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupingController.java
 *
 * PURPOSE:
 * Map the release grouping request to a service result or HTTP 400.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.http.HttpStatus;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestParam;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.server.ResponseStatusException;

@RestController
public class ReleaseGroupingController {
    private final ReleaseGroupingService grouping;

    public ReleaseGroupingController(ReleaseGroupingService grouping) {
        this.grouping = grouping;
    }

    @GetMapping("/release-check-groups")
    public ReleaseGroupingService.GroupTotals group(
            @RequestParam("checks") int checks, @RequestParam("groupSize") int groupSize) {
        try {
            return grouping.group(checks, groupSize);
        } catch (IllegalArgumentException problem) {
            throw new ResponseStatusException(HttpStatus.BAD_REQUEST, problem.getMessage(), problem);
        }
    }
}
