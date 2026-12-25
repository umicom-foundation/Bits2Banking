/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/113/Lesson113.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Build a tree from postfix tokens”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson113 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var root = nodes.get(nodes.size() - 1);
        System.out.println("Nodes " + nodes.size());
        System.out.println("Root " + root.text());
        System.out.println("Children " + root.left() + " " + root.right());
    }
}
