/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-path/ReleaseCheckGroups.java
 *
 * PURPOSE:
 *   Use integer arithmetic and test three known cases in Java.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class ReleaseCheckGroups {
    static int remainderFor(int checks, int groupSize) {
        return checks % groupSize;
    }

    public static void main(String[] args) {
        final int checks = 14;
        final int groupSize = 4;
        int fullGroups = checks / groupSize;
        int remaining = remainderFor(checks, groupSize);

        System.out.println("Full groups: " + fullGroups);
        System.out.println("Remaining: " + remaining);
        System.out.println(remaining == 0 ? "No partial group" : "Partial group");
    }
}
