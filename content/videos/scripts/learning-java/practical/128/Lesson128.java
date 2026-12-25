/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/128/Lesson128.java
 *
 * PURPOSE:
 *   Evaluate a tree with a recursive function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson128 {
    static long value(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return Integer.parseInt(node.text());
        long left = value(nodes, node.left());
        long right = value(nodes, node.right());
        if (node.text().equals("+")) return left + right;
        if (node.text().equals("*")) return left * right;
        throw new IllegalArgumentException("expected + or *");
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        System.out.println("Value " + value(nodes, nodes.size() - 1));
    }
}
