/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/121/Lesson121.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Find the root in the original expression”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson121 {
    public static void main(String[] args) {
        var plan = Infix.convert("1+2*3");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var nodes = ExpressionTree.build(plan.postfix());
        int root = nodes.size() - 1;
        System.out.println("Root " + nodes.get(root).text());
        System.out.println("Column " + plan.columns().get(root));
    }
}
