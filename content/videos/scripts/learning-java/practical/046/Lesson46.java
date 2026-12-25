/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/046/Lesson46.java
 *
 * PURPOSE:
 *   Keep a filename with a space together as one argument.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson46 {
    public static void main(String[] args) {
        if (args.length != 2) {
            System.err.println("Need mode and file");
            System.exit(2);
        }
        System.out.println("Mode " + args[0]);
        System.out.println("File " + args[1]);
    }
}
