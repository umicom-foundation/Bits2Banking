/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/099/Lesson99.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Spot two operators in a row”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson99 {
    public static void main(String[] args) {
        String text = "2+*3";
        boolean needDigit = true;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            boolean digit = ch >= '0' && ch <= '9';
            boolean op = "+-*/".indexOf(ch) >= 0;
            if (needDigit ? !digit : !op) {
                System.out.println("Column " + (i + 1)
                        + (needDigit ? " expected digit" : " expected sign"));
                return;
            }
            needDigit = !needDigit;
        }
        System.out.println(needDigit ? "Missing digit" : "Ready");
    }
}
