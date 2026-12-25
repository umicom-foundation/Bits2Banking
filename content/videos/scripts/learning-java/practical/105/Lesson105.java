/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/105/Lesson105.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Point to the operator that failed”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson105 {
    public static void main(String[] args) {
        var plan = Infix.convert("12/(3-3)");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else if (answer.token() > 0) {
            int column = plan.columns().get(answer.token() - 1);
            System.out.println("Token " + answer.token());
            System.out.println("Column " + column + " " + answer.problem());
        } else {
            System.out.println(answer.problem());
        }
    }
}
