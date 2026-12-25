/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/158/Lesson158.java
 *
 * PURPOSE:
 *   Keep the start and end of a match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class Lesson158 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "col 3 expected value";
        int pos = 0;
        while (pos < line.length()) {
            while (pos < line.length() && !letter(line.charAt(pos))) ++pos;
            if (pos == line.length()) break;
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            System.out.println(word + " [" + start + "," + pos + ")");
        }
    }
}
