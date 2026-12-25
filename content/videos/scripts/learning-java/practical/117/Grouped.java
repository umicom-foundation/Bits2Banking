/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/117/Grouped.java
 *
 * PURPOSE:
 *   Print an explicit pair of parentheses around every binary operation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Grouped {
    // Keep each binary operation together when the text is read again.
    public static String format(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return node.text();
        String left = format(nodes, node.left());
        String right = format(nodes, node.right());
        return "(" + left + " " + node.text() + " " + right + ")";
    }
}
