/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/126/Lesson126.java
 *
 * PURPOSE:
 *   Subtract the right value from the left.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson126 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("8 3 -");
        var root = nodes.get(nodes.size() - 1);
        int left = Integer.parseInt(nodes.get(root.left()).text());
        int right = Integer.parseInt(nodes.get(root.right()).text());
        System.out.println(left + " - " + right + " = " + (left - right));
    }
}
