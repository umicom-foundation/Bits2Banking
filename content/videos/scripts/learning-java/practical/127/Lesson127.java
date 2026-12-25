/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/127/Lesson127.java
 *
 * PURPOSE:
 *   Use the answer from a branch.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson127 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var root = nodes.get(nodes.size() - 1);
        var product = nodes.get(root.right());
        long a = Integer.parseInt(nodes.get(product.left()).text());
        long b = Integer.parseInt(nodes.get(product.right()).text());
        long branch = a * b;
        long first = Integer.parseInt(nodes.get(root.left()).text());
        System.out.println("Product " + branch);
        System.out.println("Sum " + (first + branch));
    }
}
