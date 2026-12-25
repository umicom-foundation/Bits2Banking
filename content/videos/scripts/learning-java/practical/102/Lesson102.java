/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/102/Lesson102.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Separate a missing sign from a long number”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson102 {
    public static void main(String[] args) {
        var plan = Infix.convert("12 34+5");
        if (plan.ok()) {
            System.out.println(plan.postfix());
        } else if (plan.column() == 0) {
            System.out.println("End " + plan.problem());
        } else {
            System.out.println("Column " + plan.column() + " " + plan.problem());
        }
    }
}
