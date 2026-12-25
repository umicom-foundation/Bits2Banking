/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/065/Lesson65.java
 *
 * PURPOSE:
 *   Distinguish inspecting the most recent opening from removing it.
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

public class Lesson65 {
    public static void main(String[] args) {
        Deque<Character> pending = new ArrayDeque<>();
        pending.push('(');
        pending.push('[');
        System.out.println("Top " + pending.peek());
        System.out.println("Size " + pending.size());
        pending.pop();
        System.out.println("Next " + pending.peek());
    }
}
