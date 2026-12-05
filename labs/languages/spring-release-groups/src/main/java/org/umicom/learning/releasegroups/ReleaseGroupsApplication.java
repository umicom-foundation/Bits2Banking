/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/spring-release-groups/src/main/java/org/umicom/learning/releasegroups/ReleaseGroupsApplication.java
 *
 * PURPOSE:
 * Start the local Spring release-grouping application.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning.releasegroups;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;

@SpringBootApplication
public class ReleaseGroupsApplication {
    public static void main(String[] args) {
        SpringApplication.run(ReleaseGroupsApplication.class, args);
    }
}
