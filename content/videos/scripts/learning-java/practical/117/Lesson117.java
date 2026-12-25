/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/117/Lesson117.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Show every group with parentheses”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson117 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println(Grouped.format(nodes, root));
    }
}
