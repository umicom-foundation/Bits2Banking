/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/132/Lesson132.java
 *
 * PURPOSE:
 *   Check each intermediate result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson132 {
    public static void main(String[] args) {
        var product = Operation.apply("*", 100, 100);
        if (!product.ok()) {
            System.out.println(product.problem());
            return;
        }
        var answer = Operation.apply("-", product.value(), 1);
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
