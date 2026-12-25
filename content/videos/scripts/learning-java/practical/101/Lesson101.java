/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/101/Lesson101.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Convert an infix expression to postfix”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson101 {
    public static void main(String[] args) {
        var plan = Infix.convert("2+3*5+4");
        if (plan.ok()) {
            System.out.println(plan.postfix());
        } else {
            System.out.println(plan.problem());
        }
    }
}
