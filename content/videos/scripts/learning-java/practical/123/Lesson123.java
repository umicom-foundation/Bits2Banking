/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/123/Lesson123.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Put a limit on the size of a tree”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson123 {
    public static void main(String[] args) {
        int terms = 32;
        var text = new StringBuilder("1");
        for (int i = 1; i < terms; ++i) text.append(" 1 +");
        try {
            var nodes = ExpressionTree.build(text.toString());
            System.out.println("Nodes " + nodes.size());
        } catch (IllegalArgumentException error) {
            System.out.println(error.getMessage());
        }
    }
}
