/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/094/Lesson94.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Read a number with several digits”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson94 {
    public static void main(String[] args) {
        String text = "12+3*5";
        int i = 0;
        while (i < text.length()) {
            int start = i;
            if (text.charAt(i) >= '0' && text.charAt(i) <= '9') {
                do {
                    ++i;
                } while (i < text.length() && text.charAt(i) >= '0'
                        && text.charAt(i) <= '9');
            } else {
                ++i;
            }
            System.out.println((start + 1) + " " + text.substring(start, i));
        }
    }
}
