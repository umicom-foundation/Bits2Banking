/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/133/Lesson133.java
 *
 * PURPOSE:
 *   Calculate a complete expression tree.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson133 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var result = Calculate.at(nodes, nodes.size() - 1);
        if (result.ok()) {
            System.out.println("Value " + result.value());
        } else {
            System.out.println("Node " + result.index() + " " + result.problem());
        }
    }
}
