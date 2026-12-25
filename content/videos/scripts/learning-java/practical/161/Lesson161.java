/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/161/Lesson161.java
 *
 * PURPOSE:
 *   Count overlapping pairs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class Lesson161 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "value value value";
        int pos = 0;
        int matches = 0;
        boolean previous = false;
        int first = 0;
        while (pos < line.length()) {
            while (pos < line.length() && !letter(line.charAt(pos))) ++pos;
            if (pos == line.length()) break;
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            if (previous && word.equals("value")) {
                System.out.println("Column " + (first + 1));
                ++matches;
            }
            // Only the most recent word can begin the next pair.
            previous = word.equals("value");
            first = start;
        }
        System.out.println("Matches " + matches);
    }
}
