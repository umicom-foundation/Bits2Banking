/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/137/Lesson137.java
 *
 * PURPOSE:
 *   Compare two ways to calculate an answer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson137 {
    public static void main(String[] args) {
        String text = "0 7 - 3 /";
        var stack = Postfix.evaluate(text);
        var nodes = ExpressionTree.build(text);
        var tree = Calculate.at(nodes, nodes.size() - 1);
        if (stack.ok() && tree.ok() && stack.value() == tree.value()) {
            System.out.println("Both " + tree.value());
        } else if (!stack.ok() && !tree.ok() && stack.problem().equals(tree.problem())
                   && stack.token() == tree.index() + 1) {
            System.out.println("Both " + tree.problem());
        } else {
            System.out.println("Mismatch");
            System.exit(1);
        }
    }
}
