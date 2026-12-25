/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/079/Lesson79.java
 *
 * PURPOSE:
 *   Convert a short decimal token and trace its running value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson79 {
    public static void main(String[] args) {
        String token = "104";
        if (token.isEmpty() || token.length() > 4) {
            System.out.println("Use 1 to 4 digits");
            return;
        }
        int value = 0;
        for (char ch : token.toCharArray()) {
            if (ch < '0' || ch > '9') {
                System.out.println("Invalid digit");
                return;
            }
            value = value * 10 + (ch - '0');
            System.out.println(ch + " -> " + value);
        }
    }
}
