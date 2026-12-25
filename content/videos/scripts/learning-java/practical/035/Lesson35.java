/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/035/Lesson35.java
 *
 * PURPOSE:
 *   Measure a signed change between two counts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson35 {
    static int change(int before, int after) {
        return after - before;
    }

    public static void main(String[] args) {
        System.out.println(change(3, 4));
        System.out.println(change(4, 4));
        System.out.println(change(4, 2));
    }
}
