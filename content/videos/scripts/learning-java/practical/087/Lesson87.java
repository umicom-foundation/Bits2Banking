/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/087/Lesson87.java
 *
 * PURPOSE:
 *   Distinguish an operator error from an error at the end of input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson87 {
    public static void main(String[] args) {
        var result = Postfix.evaluate("10 2 2 - /");
        if (result.ok()) {
            System.out.println("Answer " + result.value());
        } else if (result.token() == 0) {
            System.out.println("End: " + result.problem());
        } else {
            System.out.println("Token " + result.token()
                    + ": " + result.problem());
        }
    }
}
