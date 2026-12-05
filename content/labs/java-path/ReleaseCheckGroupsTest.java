/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-path/ReleaseCheckGroupsTest.java
 *
 * PURPOSE:
 *   Test the exact and partial group cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class ReleaseCheckGroupsTest {
    public static void main(String[] args) {
        check(14, 4, 2);
        check(12, 4, 0);
        check(3, 4, 3);
        check(-14, 4, -2);
        System.out.println("PASS: 4 group cases");
    }

    private static void check(int checks, int groupSize, int expected) {
        int actual = ReleaseCheckGroups.remainderFor(checks, groupSize);
        if (actual != expected) {
            throw new AssertionError("Expected " + expected + ", got " + actual);
        }
    }
}
