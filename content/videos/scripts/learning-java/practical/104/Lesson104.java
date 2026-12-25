/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/104/Lesson104.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Change the order of division”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson104 {
    static void show(String text) {
        var plan = Infix.convert(text);
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println(plan.postfix() + " = " + answer.value());
        } else {
            System.out.println(answer.problem());
        }
    }

    public static void main(String[] args) {
        String plain = "8/4/2";
        String grouped = "8/(4/2)";
        show(plain);
        show(grouped);
    }
}
