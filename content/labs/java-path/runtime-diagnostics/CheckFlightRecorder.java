/*
 * Umicom Bits2Banking
 * File: content/labs/java-path/runtime-diagnostics/CheckFlightRecorder.java
 *
 * PURPOSE:
 *   Check whether Flight Recorder is visible and available in this Java process.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 */
import jdk.jfr.FlightRecorder;

public class CheckFlightRecorder {
    public static void main(String[] args) {
        if (args.length != 0) {
            System.err.println("Run CheckFlightRecorder without arguments.");
            System.exit(2);
            return;
        }

        if (ModuleLayer.boot().findModule("jdk.jfr").isEmpty()) {
            System.out.println("Flight Recorder module unavailable.");
            return;
        }

        if (RecorderProbe.isAvailable()) {
            System.out.println("Flight Recorder available.");
        } else {
            System.out.println("Flight Recorder unavailable in this JVM.");
        }
    }

    // Keep the optional API call out of main so it can report a missing module.
    private static class RecorderProbe {
        static boolean isAvailable() {
            return FlightRecorder.isAvailable();
        }
    }
}
