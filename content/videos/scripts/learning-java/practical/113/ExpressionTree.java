/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/113/ExpressionTree.java
 *
 * PURPOSE:
 *   Build a bounded binary expression tree with child indices from validated postfix tokens.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

public class ExpressionTree {
    public record Node(String text, int left, int right) {}

    public static List<Node> build(String text) {
        if (text.isBlank()) throw new IllegalArgumentException("empty expression");
        var nodes = new ArrayList<Node>();
        var roots = new ArrayDeque<Integer>();
        for (String word : text.strip().split("\\s+")) {
            // Limit the depth of subsequent recursive walks.
            if (nodes.size() >= 63) throw new IllegalArgumentException("too many nodes");
            if (word.length() == 1 && "+-*/".contains(word)) {
                if (roots.size() < 2) {
                    throw new IllegalArgumentException("need two operands");
                }
                int right = roots.pop();
                int left = roots.pop();
                nodes.add(new Node(word, left, right));
            } else {
                if (!word.matches("[0-9]{1,4}")) {
                    throw new IllegalArgumentException("invalid token");
                }
                nodes.add(new Node(word, -1, -1));
            }
            // Only the newest root is needed to represent the whole subtree.
            roots.push(nodes.size() - 1);
        }
        if (roots.size() != 1) throw new IllegalArgumentException("extra operands");
        return List.copyOf(nodes);
    }
}
