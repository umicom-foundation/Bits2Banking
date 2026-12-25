/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/090/Lesson90.java
 *
 * PURPOSE:
 *   Compare both operand orders and display the first counterexample.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson90 {
    public static void main(String[] args) {
        String op = "+";
        int checked = 0;
        for (int a = 0; a < 3; ++a) {
            for (int b = 0; b < 3; ++b) {
                var first = Postfix.evaluate(a + " " + b + " " + op);
                var second = Postfix.evaluate(b + " " + a + " " + op);
                if (!first.ok() || !second.ok()) {
                    System.err.println("Invalid calculation");
                    System.exit(1);
                }
                if (first.value() != second.value()) {
                    System.out.println("Pair " + a + " " + b);
                    System.out.println(first.value() + " vs " + second.value());
                    return;
                }
                ++checked;
            }
        }
        System.out.println(checked + " pairs agree");
    }
}
