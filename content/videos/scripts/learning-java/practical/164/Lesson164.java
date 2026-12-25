/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/164/Lesson164.java
 *
 * PURPOSE:
 *   Keep one line of context in Java.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class Lesson164 {
    static boolean letter(char c) {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }

    static boolean containsValue(String line) {
        int i = 0;
        while (i < line.length()) {
            if (!letter(line.charAt(i))) { ++i; continue; }
            int start = i;
            while (i < line.length() && letter(line.charAt(i))) ++i;
            if (line.substring(start, i).equals("value")) return true;
        }
        return false;
    }

    public static void main(String[] args) {
        String[] lines = {
            "value", "expected value", "values", "status", "value"
        };
        boolean previous = false;
        for (int n = 0; n < lines.length; ++n) {
            boolean hit = containsValue(lines[n]);
            boolean show = hit || previous;
            if (show) System.out.println((n + 1) + " " + lines[n]);
            previous = hit;
        }
    }
}
