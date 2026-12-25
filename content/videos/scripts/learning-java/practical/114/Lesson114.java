/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/114/Lesson114.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Count the leaves recursively”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson114 {
    static int leaves(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return 1;
        var left = leaves(nodes, node.left());
        var right = leaves(nodes, node.right());
        return left + right;
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println("Leaves " + leaves(nodes, root));
    }
}
