/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/050/Lesson50.java
 *
 * PURPOSE:
 *   Separate the final status from a name containing spaces.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson50 {
    public static void main(String[] args) {
        String line = "Write report advanced";
        int split = line.lastIndexOf(' ');
        if (split <= 0 || split + 1 == line.length()) {
            System.err.println("Missing field");
            System.exit(1);
        }
        System.out.println("Name " + line.substring(0, split));
        System.out.println("Status " + line.substring(split + 1));
    }
}
