/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/049/Lesson49.java
 *
 * PURPOSE:
 *   Convert a recognised input word into an enumeration value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson49 {
    enum Mode { ALL, CHANGES }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Choose all or changes");
            System.exit(2);
        }
        Mode mode;
        switch (args[0]) {
            case "all" -> mode = Mode.ALL;
            case "changes" -> mode = Mode.CHANGES;
            default -> {
                System.err.println("Unknown mode");
                System.exit(2);
                return;
            }
        }
        if (mode == Mode.ALL) System.out.println("Every row");
        else System.out.println("Changed rows");
    }
}
