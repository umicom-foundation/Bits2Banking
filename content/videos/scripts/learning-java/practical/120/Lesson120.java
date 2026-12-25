/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/120/Lesson120.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Replace recursive calls with a stack”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;

public class Lesson120 {
    record Visit(int index, boolean revisit) {}

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var pending = new ArrayDeque<Visit>();
        pending.push(new Visit(nodes.size() - 1, false));
        var order = new StringBuilder();
        while (!pending.isEmpty()) {
            var visit = pending.pop();
            var node = nodes.get(visit.index());
            if (visit.revisit() || node.left() == -1) {
                if (order.length() > 0) order.append(' ');
                order.append(node.text());
            } else {
                pending.push(new Visit(visit.index(), true));
                pending.push(new Visit(node.right(), false));
                pending.push(new Visit(node.left(), false));
            }
        }
        System.out.println(order);
    }
}
