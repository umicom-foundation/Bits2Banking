/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/096/Lesson96.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Break a tie from left to right”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson96 {
    public static void main(String[] args) {
        int last = 2;
        int plain = 8 - 3 - last;
        int left = (8 - 3) - last;
        int right = 8 - (3 - last);
        System.out.println("Plain " + plain);
        System.out.println("Left " + left);
        System.out.println("Right " + right);
    }
}
