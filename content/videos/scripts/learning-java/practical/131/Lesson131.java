/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/131/Lesson131.java
 *
 * PURPOSE:
 *   Check the divisor before dividing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson131 {
    public static void main(String[] args) {
        var divisor = Operation.apply("-", 3, 3);
        if (!divisor.ok()) {
            System.out.println(divisor.problem());
            return;
        }
        var answer = Operation.apply("/", 12, divisor.value());
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
