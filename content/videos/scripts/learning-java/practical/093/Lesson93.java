/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/093/Lesson93.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Why multiplication comes first”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson93 {
    public static void main(String[] args) {
        int factor = 5;
        int first = 2 + 3 * factor;
        int grouped = (2 + 3) * factor;
        System.out.println("Plain " + first);
        System.out.println("Grouped " + grouped);
    }
}
