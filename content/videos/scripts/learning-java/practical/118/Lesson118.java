/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/118/Lesson118.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Visit both children before the operator”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson118 {
    static String postfix(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return node.text();
        var left = postfix(nodes, node.left());
        var right = postfix(nodes, node.right());
        return left + " " + right + " " + node.text();
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println(postfix(nodes, root));
    }
}
