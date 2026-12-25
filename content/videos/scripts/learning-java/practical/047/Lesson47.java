/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/047/Lesson47.java
 *
 * PURPOSE:
 *   Reject unrecognised display choices before using them.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson47 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Choose all or changes");
            System.exit(2);
        }
        String mode = args[0];
        if (!mode.equals("all") && !mode.equals("changes")) {
            System.err.println("Unknown mode");
            System.exit(2);
        }
        System.out.println("Selected " + mode);
    }
}
