/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/138/Lesson138.java
 *
 * PURPOSE:
 *   Test values and errors together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson138 {
    record Case(String input, long value, String problem, int index) {}

    public static void main(String[] args) {
        Case[] cases = {
            new Case("8 8 -", 0, "", 2),
            new Case("0 7 - 3 /", -2, "", 4),
            new Case("8 0 / 2 +", 0, "division by zero", 2),
            new Case("100 100 *", 0, "out of range", 2)
        };
        int checked = 0;
        for (var test : cases) {
            var nodes = ExpressionTree.build(test.input());
            var got = Calculate.at(nodes, nodes.size() - 1);
            if (!got.problem().equals(test.problem()) || got.index() != test.index()
                || (got.ok() && got.value() != test.value())) {
                System.out.println("Failed case " + (checked + 1));
                System.exit(1);
            }
            ++checked;
        }
        System.out.println(checked + " cases passed");
    }
}
