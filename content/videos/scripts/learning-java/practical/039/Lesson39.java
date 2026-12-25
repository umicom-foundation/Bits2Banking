/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/039/Lesson39.java
 *
 * PURPOSE:
 *   Classify a pair of valid counts with a fixed rule order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson39 {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        System.out.println(classify(before, new Counts(4, 4)));
        System.out.println(classify(before, new Counts(4, 2)));
        System.out.println(classify(before, new Counts(4, 3)));
        System.out.println(classify(before, new Counts(6, 4)));
    }
}
