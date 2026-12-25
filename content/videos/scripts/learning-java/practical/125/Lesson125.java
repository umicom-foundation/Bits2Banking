/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/125/Lesson125.java
 *
 * PURPOSE:
 *   Read a number from a leaf.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson125 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("007");
        var leaf = nodes.get(0);
        int value = Integer.parseInt(leaf.text());
        System.out.println("Text " + leaf.text());
        System.out.println("Value " + value);
    }
}
