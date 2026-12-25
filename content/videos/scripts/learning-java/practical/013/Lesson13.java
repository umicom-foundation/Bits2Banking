/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/013/Lesson13.java
 *
 * PURPOSE:
 *   Early return from a static method in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson13 {
    static int remaining(int plan, int done) {
        if (plan < 0 || done < 0 || done > plan) {
            return -1;
        }
        return plan - done;
    }

    public static void main(String[] args) {
        for (int done : new int[]{3, 4, 5}) {
            System.out.println(remaining(4, done));
        }
    }
}
