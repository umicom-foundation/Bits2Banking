/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/085/Lesson85.java
 *
 * PURPOSE:
 *   Bound the inputs and verify the product before accepting it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson85 {
    public static void main(String[] args) {
        long left = 100;
        long right = 99;
        if (left < -9999 || left > 9999 ||
                right < -9999 || right > 9999) {
            System.out.println("Input out of range");
            return;
        }
        long product = left * right;
        if (product < -9999 || product > 9999) {
            System.out.println("Result out of range");
            return;
        }
        System.out.println("Product " + product);
    }
}
