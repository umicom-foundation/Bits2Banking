/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/129/Lesson129.java
 *
 * PURPOSE:
 *   Divide a negative integer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson129 {
    public static void main(String[] args) {
        int left = 0 - 7;
        int right = 3;
        int quotient = left / right;
        int remainder = left - quotient * right;
        System.out.println("Quotient " + quotient);
        System.out.println("Remainder " + remainder);
    }
}
