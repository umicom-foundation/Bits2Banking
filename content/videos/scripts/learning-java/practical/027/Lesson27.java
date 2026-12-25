/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/027/Lesson27.java
 *
 * PURPOSE:
 *   Storing each case in a record in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson27 {
    record Case(int done, int expected) {}

    static int remaining(int plan, int done) {
        if (plan < 0 || done < 0 || done > plan) {
            return -1;
        }
        return plan - done;
    }

    public static void main(String[] args) {
        Case[] cases = {
            new Case(0, 5), new Case(4, 1), new Case(5, 0),
            new Case(-1, -1), new Case(6, -1)
        };
        for (Case test : cases) {
            int actual = remaining(5, test.done());
            if (actual != test.expected()) {
                System.err.println("Input " + test.done()
                        + " expected " + test.expected() + " got " + actual);
                System.exit(1);
            }
        }
        System.out.println(cases.length + " checks passed");
    }
}
