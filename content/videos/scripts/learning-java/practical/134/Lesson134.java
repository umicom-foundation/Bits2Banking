/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/134/Lesson134.java
 *
 * PURPOSE:
 *   Keep the first error in a branch.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson134 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("8 0 / 100 100 * +");
        System.out.println("Root " + (nodes.size() - 1));
        var result = Calculate.at(nodes, nodes.size() - 1);
        if (result.ok()) {
            System.out.println("Value " + result.value());
        } else {
            System.out.println("Node " + result.index() + " " + result.problem());
        }
    }
}
