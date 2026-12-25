/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/080/Lesson80.java
 *
 * PURPOSE:
 *   Read the right operand first and subtract it from the left operand.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson80 {
    public static void main(String[] args) {
        Deque<Integer> values = new ArrayDeque<>();
        values.push(3);
        values.push(4);
        int right = values.pop();
        int left = values.pop();
        System.out.println("Right " + right);
        System.out.println("Left " + left);
        System.out.println("Answer " + (left - right));
    }
}
