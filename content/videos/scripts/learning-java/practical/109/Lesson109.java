/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/109/Lesson109.java
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Give a number a place in a tree”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson109 {
    record Node(String text, int left, int right) {}

    public static void main(String[] args) {
        Node leaf = new Node("12", -1, -1);
        System.out.println("Text " + leaf.text());
        System.out.println("Left " + leaf.left());
        System.out.println("Right " + leaf.right());
    }
}
