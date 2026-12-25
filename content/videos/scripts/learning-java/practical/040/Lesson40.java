/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/040/Lesson40.java
 *
 * PURPOSE:
 *   Check the four decisions with five cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson40 {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }

    record Case(Counts after, String expected) {}

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        Case[] cases = {
            new Case(new Counts(4, 3), "unchanged"),
            new Case(new Counts(4, 4), "advanced"),
            new Case(new Counts(4, 0), "reduced"),
            new Case(new Counts(6, 4), "replanned"),
            new Case(new Counts(3, 3), "replanned")
        };
        int number = 0;
        for (Case test : cases) {
            ++number;
            String actual = classify(before, test.after());
            if (!actual.equals(test.expected())) {
                System.err.println("Case " + number + " got " + actual);
                System.exit(1);
            }
        }
        System.out.println(number + " cases passed");
    }
}
