/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/136/Lesson136.java
 *
 * PURPOSE:
 *   Calculate the nodes in list order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;

public class Lesson136 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var values = new ArrayList<Long>();
        for (var node : nodes) {
            if (node.left() == -1) {
                values.add(Long.parseLong(node.text()));
            } else {
                var answer = Operation.apply(node.text(), values.get(node.left()),
                                             values.get(node.right()));
                if (!answer.ok()) {
                    System.out.println(answer.problem());
                    return;
                }
                values.add(answer.value());
            }
            int i = values.size() - 1;
            System.out.println(i + " -> " + values.get(i));
        }
    }
}
