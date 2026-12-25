/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/139/Report.java
 *
 * PURPOSE:
 *   Map syntax and arithmetic results to a report for one line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Report {
    public record Row(boolean ok, String text) {}

    public static Row report(String text) {
        var plan = Infix.convert(text);
        if (!plan.ok()) {
            String place = plan.column() == 0 ? "end" : "col " + plan.column();
            return new Row(false, place + " " + plan.problem());
        }
        try {
            var nodes = ExpressionTree.build(plan.postfix());
            var result = Calculate.at(nodes, nodes.size() - 1);
            if (result.ok()) return new Row(true, "= " + result.value());
            // The builder appends one node per token, in the same order.
            int column = plan.columns().get(result.index());
            return new Row(false, "col " + column + " " + result.problem());
        } catch (IllegalArgumentException error) {
            return new Row(false, error.getMessage());
        }
    }
}
