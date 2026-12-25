/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/045/Lesson45.java
 *
 * PURPOSE:
 *   Inspect the words passed to a running program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson45 {
    public static void main(String[] args) {
        for (int i = 0; i < args.length; ++i) {
            System.out.println((i + 1) + " " + args[i]);
        }
    }
}
