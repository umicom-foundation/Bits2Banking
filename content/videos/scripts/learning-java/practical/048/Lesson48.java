/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/048/Lesson48.java
 *
 * PURPOSE:
 *   Distinguish an explicit help request from an incomplete command.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson48 {
    public static void main(String[] args) {
        String help = "Use: all FILE or changes FILE";
        if (args.length == 1 && args[0].equals("--help")) {
            System.out.println(help);
            return;
        }
        if (args.length != 2) {
            System.err.println(help);
            System.exit(2);
        }
        String mode = args[0];
        if (!mode.equals("all") && !mode.equals("changes")) {
            System.err.println(help);
            System.exit(2);
        }
        System.out.println("Ready for " + args[1]);
    }
}
