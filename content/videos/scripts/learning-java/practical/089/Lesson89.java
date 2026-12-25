/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/089/Lesson89.java
 *
 * PURPOSE:
 *   Find a token in the original text without losing spaces.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson89 {
    public static void main(String[] args) {
        String text = "10   0 /";
        var result = Postfix.evaluate(text);
        System.out.println(text);
        if (result.ok()) {
            System.out.println("Answer " + result.value());
        } else if (result.token() == 0) {
            System.out.println("End: " + result.problem());
        } else {
            int start = 0;
            int seen = 0;
            while (start < text.length()) {
                if (text.charAt(start) != ' '
                        && (start == 0 || text.charAt(start - 1) == ' ')) {
                    if (++seen == result.token()) break;
                }
                ++start;
            }
            System.out.println(" ".repeat(start) + "^ " + result.problem());
        }
    }
}
