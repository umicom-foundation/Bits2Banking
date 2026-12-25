/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/009/Lesson09.java
 *
 * PURPOSE:
 *   Demonstrate Visit each time in an array in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson09 {
    public static void main(String[] args) {
        int[] times = {12, 18, 15};
        int total = 0;
        for (int ms : times) {
            total += ms;
        }
        System.out.println("Total ms: " + total);
    }
}
