/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/111/Lesson111.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Take the right operand first”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;
import java.util.List;

public class Lesson111 {
    record Node(String text, int left, int right) {}

    public static void main(String[] args) {
        var nodes = List.of(new Node("8", -1, -1), new Node("3", -1, -1));
        var waiting = new ArrayDeque<Integer>();
        waiting.push(0);
        waiting.push(1);
        int right = waiting.pop();
        int left = waiting.pop();
        var root = new Node("-", left, right);
        System.out.println(nodes.get(root.left()).text() + " " + root.text()
                + " " + nodes.get(root.right()).text());
    }
}
