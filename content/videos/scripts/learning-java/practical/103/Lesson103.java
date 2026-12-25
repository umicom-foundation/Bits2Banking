/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/103/Lesson103.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Calculate the converted expression”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson103 {
    public static void main(String[] args) {
        var plan = Infix.convert("(3-4)*5");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        System.out.println(plan.postfix());
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else {
            System.out.println(answer.problem());
        }
    }
}
