/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/135/Lesson135.java
 *
 * PURPOSE:
 *   Point to the sign that caused the error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson135 {
    public static void main(String[] args) {
        var plan = Infix.convert("12/(3-3)");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var nodes = ExpressionTree.build(plan.postfix());
        var result = Calculate.at(nodes, nodes.size() - 1);
        if (result.ok()) System.out.println("Value " + result.value());
        else {
            int column = plan.columns().get(result.index());
            System.out.println("Column " + column);
            System.out.println(result.problem());
        }
    }
}
