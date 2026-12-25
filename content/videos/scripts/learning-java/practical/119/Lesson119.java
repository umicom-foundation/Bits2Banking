/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/119/Lesson119.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Read a tree one level at a time”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;

public class Lesson119 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var pending = new ArrayDeque<Integer>();
        pending.addLast(nodes.size() - 1);
        var order = new StringBuilder();
        while (!pending.isEmpty()) {
            var node = nodes.get(pending.removeFirst());
            if (order.length() > 0) order.append(' ');
            order.append(node.text());
            if (node.left() != -1) {
                pending.addLast(node.left());
                pending.addLast(node.right());
            }
        }
        System.out.println(order);
    }
}
