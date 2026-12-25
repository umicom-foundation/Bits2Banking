/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/007/Lesson07.java
 *
 * PURPOSE:
 *   Demonstrate Follow a while loop to its last pass in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson07 {
    public static void main(String[] args) {
        int pending = 3;
        while (pending > 0) {
            System.out.println(pending);
            pending--;
        }
        System.out.println("Complete");
    }
}
