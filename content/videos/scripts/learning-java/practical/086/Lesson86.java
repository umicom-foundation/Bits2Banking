/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/086/Lesson86.java
 *
 * PURPOSE:
 *   Call a shared evaluator and interpret its result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson86 {
    public static void main(String[] args) {
        var result = Postfix.evaluate("5 1 2 + 4 * + 3 -");
        if (result.ok()) {
            System.out.println("Answer " + result.value());
        } else {
            System.out.println(result.problem());
        }
    }
}
