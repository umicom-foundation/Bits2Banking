/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/081/Lesson81.java
 *
 * PURPOSE:
 *   Use the result of subtraction as an operand of multiplication.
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

public class Lesson81 {
    public static void main(String[] args) {
        Deque<Long> values = new ArrayDeque<>();
        values.push(3L);
        values.push(4L);
        long right = values.pop();
        long left = values.pop();
        values.push(left - right);
        System.out.println("Subtotal " + values.peek());
        values.push(5L);
        right = values.pop();
        left = values.pop();
        values.push(left * right);
        System.out.println("Answer " + values.peek());
    }
}
