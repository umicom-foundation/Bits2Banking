/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/078/Lesson78.java
 *
 * PURPOSE:
 *   Classify every character of a numeric token and recognise four operators.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson78 {
    public static void main(String[] args) {
        String text = "12 + 2x";
        for (String token : text.split("\\s+")) {
            boolean digits = true;
            for (char ch : token.toCharArray()) {
                if (ch < '0' || ch > '9') digits = false;
            }
            boolean op = token.length() == 1 && "+-*/".contains(token);
            String kind = digits ? "number" : op ? "operator" : "invalid";
            System.out.println(token + " " + kind);
        }
    }
}
