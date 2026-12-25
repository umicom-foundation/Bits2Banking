/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/031/Lesson31.java
 *
 * PURPOSE:
 *   Reject invalid counts during construction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson31 {
    record Counts(int plan, int done) {
        Counts {
            if (plan < 0 || done < 0 || done > plan) {
                throw new IllegalArgumentException("Invalid counts");
            }
        }
    }

    public static void main(String[] args) {
        for (int value : new int[]{4, 5}) {
            try {
                var row = new Counts(4, value);
                System.out.println("Accepted " + row.done());
            } catch (IllegalArgumentException error) {
                System.out.println(error.getMessage());
            }
        }
    }
}
