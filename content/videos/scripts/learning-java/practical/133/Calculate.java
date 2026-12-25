/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/133/Calculate.java
 *
 * PURPOSE:
 *   Evaluate child nodes in order and retain the first failing node.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Calculate {
    public record Result(long value, int index, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    // Only combine two good inputs. Preserve the node that failed.
    public static Result at(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1)
            return new Result(Integer.parseInt(node.text()), index, "");
        var left = at(nodes, node.left());
        if (!left.ok()) return left;
        var right = at(nodes, node.right());
        if (!right.ok()) return right;
        var answer = Operation.apply(node.text(), left.value(), right.value());
        return new Result(answer.value(), index, answer.problem());
    }
}
