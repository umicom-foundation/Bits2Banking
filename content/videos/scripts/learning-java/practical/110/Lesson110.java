/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/110/Lesson110.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Link an operation to its operands”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson110 {
    record Node(String text, int left, int right) {}

    public static void main(String[] args) {
        var nodes = List.of(
                new Node("1", -1, -1), new Node("2", -1, -1),
                new Node("3", -1, -1), new Node("*", 1, 2),
                new Node("+", 0, 3));
        var root = nodes.get(4);
        var branch = nodes.get(root.right());
        System.out.println("Root " + root.text());
        System.out.println("Right " + branch.text());
        System.out.println("Inputs " + nodes.get(branch.left()).text()
                + " " + nodes.get(branch.right()).text());
    }
}
