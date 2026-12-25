/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/115/Lesson115.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Measure the height of a tree”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson115 {
    static int height(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return 0;
        var left = height(nodes, node.left());
        var right = height(nodes, node.right());
        return 1 + Math.max(left, right);
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println("Height " + height(nodes, root));
    }
}
