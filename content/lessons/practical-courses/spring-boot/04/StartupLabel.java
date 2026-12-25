/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/spring-boot/04/StartupLabel.java
 *
 * PURPOSE:
 *   Read a Spring Boot setting in Java.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package org.umicom.learning;

import org.springframework.beans.factory.annotation.Value;
import org.springframework.boot.CommandLineRunner;
import org.springframework.stereotype.Component;

@Component
public class StartupLabel implements CommandLineRunner {
    private final String label;

    public StartupLabel(@Value("${demo.label:local}") String label) {
        this.label = label;
    }

    @Override
    public void run(String... args) {
        System.out.println("Label " + label);
    }
}
