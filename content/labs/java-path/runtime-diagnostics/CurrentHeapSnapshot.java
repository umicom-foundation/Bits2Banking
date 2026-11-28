/*
 * Umicom Bits2Banking
 * File: content/labs/java-path/runtime-diagnostics/CurrentHeapSnapshot.java
 *
 * PURPOSE:
 *   Print the current process's heap usage as one Java Management snapshot.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 */
import java.lang.management.ManagementFactory;
import java.lang.management.MemoryUsage;

public class CurrentHeapSnapshot {
    public static void main(String[] args) {
        if (args.length != 0) {
            System.err.println("Run CurrentHeapSnapshot without arguments.");
            System.exit(2);
            return;
        }

        if (ModuleLayer.boot().findModule("java.management").isEmpty()) {
            System.err.println("Heap metrics require java.management.");
            System.exit(3);
            return;
        }

        HeapReport.print();
    }

    private static class HeapReport {
        static void print() {
            // Read once so all reported values describe the same measurement.
            MemoryUsage heap = ManagementFactory.getMemoryMXBean().getHeapMemoryUsage();
            long used = heap.getUsed();
            long committed = heap.getCommitted();
            long maximum = heap.getMax();

            System.out.println("Used heap bytes " + used);
            System.out.println("Committed heap bytes " + committed);
            System.out.println("Maximum heap bytes " + (maximum == -1 ? "undefined" : maximum));
            System.out.println("Unused within committed heap bytes " + (committed - used));
        }
    }
}
