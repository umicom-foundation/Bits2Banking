/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/162/Lesson162.java
 *
 * PURPOSE:
 *   Highlight an exact match in the original line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class Lesson162 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "value, expected value";
        var output = new StringBuilder();
        int pos = 0;
        while (pos < line.length()) {
            if (!letter(line.charAt(pos))) {
                output.append(line.charAt(pos));
                ++pos;
                continue;
            }
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            if (word.equals("value")) output.append('[').append(word).append(']');
            else output.append(word);
        }
        System.out.println(output);
    }
}
