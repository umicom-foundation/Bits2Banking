/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/084/Lesson84.java
 *
 * PURPOSE:
 *   Truncate a quotient towards zero and reject a zero divisor.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson84 {
    public static void main(String[] args) {
        int left = 3 - 10;
        int right = 3;
        if (right == 0) {
            System.out.println("Division by zero");
            return;
        }
        System.out.println("Quotient " + left / right);
    }
}
