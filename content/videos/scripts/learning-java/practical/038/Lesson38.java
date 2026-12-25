/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/038/Lesson38.java
 *
 * PURPOSE:
 *   Check the plan before interpreting a change in workload.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson38 {
    record Counts(int plan, int done) {}

    public static void main(String[] args) {
        var before = new Counts(4, 3);
        var after = new Counts(6, 4);
        System.out.println("Left before " + (before.plan() - before.done()));
        System.out.println("Left after " + (after.plan() - after.done()));
        if (after.plan() != before.plan()) {
            System.out.println("Plan changed");
        } else {
            System.out.println("Same plan");
        }
    }
}
